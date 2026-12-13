#!/usr/bin/env python3
"""Normalize compiler-synthesized rodata symbols in an m8 object.

MWCC emits per-object local constants named "@N" for things like the
int->float magic double.  The original game compiled whole translation units,
so those constants are named (lbl_11_rodata_XXXX / jumptable_11_data_XXXX) and
may either be defined in the split unit that owns them or referenced from a
shared rodata unit.  objdiff compares relocation target symbols, so a local
"@N" never matches.

This script aligns the relocations of the compiled object with the original
extracted object, renames each local "@N" to the name the original uses, and -
when the original only *references* that constant - makes our symbol undefined
and drops the section that held it.

Usage: m8_fix_symbols.py <compiled.o> <original.o> <objcopy>
"""
import struct
import subprocess
import sys


SHN_UNDEF = 0


def parse_elf(path):
    d = bytearray(open(path, "rb").read())
    if d[:4] != b"\x7fELF" or d[4] != 1:
        raise SystemExit(f"{path}: not an ELF32 object")
    e_shoff = struct.unpack_from(">I", d, 0x20)[0]
    e_shentsize = struct.unpack_from(">H", d, 0x2E)[0]
    e_shnum = struct.unpack_from(">H", d, 0x30)[0]
    e_shstrndx = struct.unpack_from(">H", d, 0x32)[0]

    def sh(i):
        o = e_shoff + i * e_shentsize
        return {
            "off": o,
            "name": struct.unpack_from(">I", d, o)[0],
            "type": struct.unpack_from(">I", d, o + 4)[0],
            "flags": struct.unpack_from(">I", d, o + 8)[0],
            "addr": struct.unpack_from(">I", d, o + 12)[0],
            "offset": struct.unpack_from(">I", d, o + 16)[0],
            "size": struct.unpack_from(">I", d, o + 20)[0],
            "link": struct.unpack_from(">I", d, o + 24)[0],
            "info": struct.unpack_from(">I", d, o + 28)[0],
            "addralign": struct.unpack_from(">I", d, o + 32)[0],
            "entsize": struct.unpack_from(">I", d, o + 36)[0],
        }

    sections = [sh(i) for i in range(e_shnum)]
    strtab = sections[e_shstrndx]

    def getstr(sec, off):
        base = sec["offset"] + off
        end = d.index(b"\x00", base)
        return d[base:end].decode()

    names = [getstr(strtab, s["name"]) for s in sections]

    def syms_of(sec):
        out = []
        strsec = sections[sec["link"]]
        for i in range(sec["size"] // 16):
            o = sec["offset"] + i * 16
            st_name = struct.unpack_from(">I", d, o)[0]
            out.append(
                {
                    "idx": i,
                    "entry": o,
                    "name": getstr(strsec, st_name),
                    "value": struct.unpack_from(">I", d, o + 4)[0],
                    "size": struct.unpack_from(">I", d, o + 8)[0],
                    "info": d[o + 12],
                    "shndx": struct.unpack_from(">H", d, o + 14)[0],
                }
            )
        return out

    symtabs = [syms_of(s) for s in sections if s["type"] == 2]  # SHT_SYMTAB
    syms = symtabs[0] if symtabs else []

    def rela_of(i):
        sec = sections[i]
        out = []
        for k in range(sec["size"] // 12):
            o = sec["offset"] + k * 12
            info = struct.unpack_from(">I", d, o + 4)[0]
            out.append((struct.unpack_from(">I", d, o)[0], info >> 8, info & 0xFF))
        return out

    rels = {}
    for i, n in enumerate(names):
        if n.startswith(".rela"):
            rels[n[len(".rela"):]] = rela_of(i)

    return d, sections, names, syms, rels


def reloc_key_map(rels, syms):
    """(section, offset) -> symbol name for relocations."""
    out = {}
    for sec, entries in rels.items():
        for off, symidx, typ in entries:
            if 0 < symidx < len(syms):
                out[(sec, off)] = (syms[symidx]["name"], typ, syms[symidx]["shndx"])
    return out


def main():
    if len(sys.argv) != 4:
        raise SystemExit(__doc__)
    obj, target, objcopy = sys.argv[1:4]

    bd, bsections, bnames, bsyms, brels = parse_elf(obj)
    td, tsections, tnames, tsyms, trels = parse_elf(target)
    bmap = reloc_key_map(brels, bsyms)
    tmap = reloc_key_map(trels, tsyms)

    # base symbol index -> (new name, target is defined)
    plan = {}
    for key, (bname, btyp, bshndx) in bmap.items():
        if key not in tmap:
            continue
        tname, ttyp, tshndx = tmap[key]
        if ttyp != btyp:
            continue
        if not bname.startswith("@"):
            continue
        if bname == tname:
            continue
        defined = tshndx != SHN_UNDEF
        prev = plan.get(bname)
        if prev is not None and prev != (tname, defined):
            print(f"warning: {bname} maps to both {prev[0]} and {tname}; skipping")
            plan.pop(bname, None)
            continue
        plan[bname] = (tname, defined)

    if not plan:
        return 0

    for old, (new, defined) in sorted(plan.items()):
        subprocess.check_call([objcopy, f"--redefine-sym={old}={new}", obj])
        if defined:
            subprocess.check_call([objcopy, f"--globalize-symbol={new}", obj])

    # Re-read and drop locally defined constants that the original references
    # externally.
    d, sections, names, syms, rels = parse_elf(obj)
    byname = {}
    for s in syms:
        byname.setdefault(s["name"], []).append(s)

    to_zero = set()
    for old, (new, defined) in plan.items():
        if defined:
            continue
        for s in byname.get(new, []):
            struct.pack_into(">H", d, s["entry"] + 14, SHN_UNDEF)
            if s["shndx"] and s["shndx"] < len(names):
                to_zero.add(s["shndx"])

    for si in to_zero:
        # Only drop the section if every symbol it defines was externalized.
        defined_here = [
            s
            for s in syms
            if s["shndx"] == si and (s["info"] & 0xF) != 3  # skip STT_SECTION
        ]
        if any(s["name"] not in {p[0] for p in plan.values()} for s in defined_here):
            continue
        sec = sections[si]
        struct.pack_into(">I", d, sec["off"] + 8, 0)   # sh_flags
        struct.pack_into(">I", d, sec["off"] + 20, 0)  # sh_size
        struct.pack_into(">I", d, sec["off"] + 32, 1)  # sh_addralign

    open(obj, "wb").write(d)
    return 0


if __name__ == "__main__":
    sys.exit(main())
