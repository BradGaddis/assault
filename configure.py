#!/usr/bin/env python3

###
# Generates build files for the project.
# This file also includes the project configuration,
# such as compiler flags and the object matching status.
#
# Usage:
#   python3 configure.py
#   ninja
#
# Append --help to see available options.
###

import argparse
import sys
from pathlib import Path
from typing import Any, Dict, List

from tools.project import (
    Object,
    ProgressCategory,
    ProjectConfig,
    calculate_progress,
    generate_build,
    is_windows,
)

# Game versions
DEFAULT_VERSION = 0
VERSIONS = [
    "GF7E01",  # 0
    "GF7J01",  # 1
    "GF7P01",  # 2
]

parser = argparse.ArgumentParser()
parser.add_argument(
    "mode",
    choices=["configure", "progress"],
    default="configure",
    help="script mode (default: configure)",
    nargs="?",
)
parser.add_argument(
    "-v",
    "--version",
    choices=VERSIONS,
    type=str.upper,
    default=VERSIONS[DEFAULT_VERSION],
    help="version to build",
)
parser.add_argument(
    "--build-dir",
    metavar="DIR",
    type=Path,
    default=Path("build"),
    help="base build directory (default: build)",
)
parser.add_argument(
    "--binutils",
    metavar="BINARY",
    type=Path,
    help="path to binutils (optional)",
)
parser.add_argument(
    "--compilers",
    metavar="DIR",
    type=Path,
    help="path to compilers (optional)",
)
parser.add_argument(
    "--map",
    action="store_true",
    help="generate map file(s)",
)
parser.add_argument(
    "--debug",
    action="store_true",
    help="build with debug info (non-matching)",
)
if not is_windows():
    parser.add_argument(
        "--wrapper",
        metavar="BINARY",
        type=Path,
        help="path to wibo or wine (optional)",
    )
parser.add_argument(
    "--dtk",
    metavar="BINARY | DIR",
    type=Path,
    help="path to decomp-toolkit binary or source (optional)",
)
parser.add_argument(
    "--objdiff",
    metavar="BINARY | DIR",
    type=Path,
    help="path to objdiff-cli binary or source (optional)",
)
parser.add_argument(
    "--sjiswrap",
    metavar="EXE",
    type=Path,
    help="path to sjiswrap.exe (optional)",
)
parser.add_argument(
    "--ninja",
    metavar="BINARY",
    type=Path,
    help="path to ninja binary (optional)",
)
parser.add_argument(
    "--verbose",
    action="store_true",
    help="print verbose output",
)
parser.add_argument(
    "--non-matching",
    dest="non_matching",
    action="store_true",
    help="builds equivalent (but non-matching) or modded objects",
)
parser.add_argument(
    "--warn",
    dest="warn",
    type=str,
    choices=["all", "off", "error"],
    help="how to handle warnings",
)
parser.add_argument(
    "--no-progress",
    dest="progress",
    action="store_false",
    help="disable progress calculation",
)
args = parser.parse_args()

config = ProjectConfig()
config.version = str(args.version)
version_num = VERSIONS.index(config.version)

# Apply arguments
config.build_dir = args.build_dir
config.dtk_path = args.dtk
config.objdiff_path = args.objdiff
config.binutils_path = args.binutils
config.compilers_path = args.compilers
config.generate_map = args.map
config.non_matching = args.non_matching
config.sjiswrap_path = args.sjiswrap
config.ninja_path = args.ninja
config.progress = args.progress
if not is_windows():
    config.wrapper = args.wrapper
# Don't build asm unless we're --non-matching
if not config.non_matching:
    config.asm_dir = None

# Tool versions
config.binutils_tag = "2.42-2"
config.compilers_tag = "20251118"
config.dtk_tag = "v1.9.0"
config.objdiff_tag = "v3.8.3"
config.sjiswrap_tag = "v1.2.2"
config.wibo_tag = "1.0.3"

# Project
config.config_path = Path("config") / config.version / "config.yml"
config.check_sha_path = Path("config") / config.version / "build.sha1"
config.asflags = [
    "-mgekko",
    "--strip-local-absolute",
    "-I include",
    f"-I build/{config.version}/include",
    f"--defsym BUILD_VERSION={version_num}",
]
config.ldflags = [
    "-fp hardware",
    "-nodefaults",
]
if args.debug:
    config.ldflags.append("-g")  # Or -gdwarf-2 for Wii linkers
if args.map:
    config.ldflags.append("-mapunused")
    # config.ldflags.append("-listclosure") # For Wii linkers

# Use for any additional files that should cause a re-configure when modified
config.reconfig_deps = []

# Optional numeric ID for decomp.me preset
# Can be overridden in libraries or objects
config.scratch_preset_id = None

# Base flags, common to most GC/Wii games.
# Generally leave untouched, with overrides added below.
cflags_base = [
    "-nodefaults",
    "-proc gekko",
    "-align powerpc",
    "-enum int",
    "-fp hardware",
    "-O4,p",
    "-inline auto",
    '-pragma "cats off"',
    '-pragma "warn_notinlined off"',
    "-maxerrors 1",
    "-nosyspath",
    "-RTTI off",
    "-fp_contract on",
    "-str reuse",
    "-multibyte",  # For Wii compilers, replace with `-enc SJIS`
    "-i include",
    f"-i build/{config.version}/include",
    f"-DBUILD_VERSION={version_num}",
    f"-DVERSION_{config.version}",
]

# Debug flags
if args.debug:
    # Or -sym dwarf-2 for Wii compilers
    cflags_base.extend(["-sym on", "-DDEBUG=1"])
else:
    cflags_base.append("-DNDEBUG=1")

# Warning flags
if args.warn == "all":
    cflags_base.append("-W all")
elif args.warn == "off":
    cflags_base.append("-W off")
elif args.warn == "error":
    cflags_base.append("-W error")

# Main DOL game code
cflags_main = [
    *cflags_base,
    "-Cpp_exceptions on",
    "-i include/libc",
]

# Metrowerks library flags
cflags_runtime = [
    *cflags_base,
    "-Cpp_exceptions off",
    "-use_lmw_stmw on",
    "-str reuse,pool,readonly",
    "-gccinc",
    "-common off",
    "-inline auto",
]

# REL flags
# Retail game units are not all compiled with the small-data areas disabled: the
# flags differ per unit. The shared base must therefore leave -sdata/-sdata2
# alone, and each unit's Object carries the exact extras it was built with.
cflags_rel = [
    *cflags_base,
    "-Cpp_exceptions off",
    "-use_lmw_stmw on",
]

# Dolphin SDK flags (release build flags from doldecomp/dolsdk2004)
cflags_dolphin = [
    "-nodefaults",
    "-proc gekko",
    "-fp hardware",
    "-Cpp_exceptions off",
    "-enum int",
    "-O4,p",
    "-inline auto",
    "-sym on",
    "-char unsigned",
    "-warn pragmas",
    "-requireprotos",
    '-pragma "cats off"',
    "-maxerrors 1",
    "-D__GEKKO__",
    "-DSDK_REVISION=1",
    "-DRELEASE",
    "-I-",
    "-i include",
    "-i include/libc",
    "-ir src/dolphin",
]
cflags_dolphin_o3 = ["-O3,p" if f == "-O4,p" else f for f in cflags_dolphin]

config.linker_version = "GC/2.6"


# Helper function for Dolphin libraries
def DolphinLib(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/1.2.5n",
        "cflags": cflags_dolphin,
        "progress_category": "sdk",
        "objects": objects,
    }


# Helper function for REL script objects
def Rel(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/2.6",
        "cflags": cflags_rel,
        "progress_category": "game",
        "objects": objects,
    }


Matching = True                   # Object matches and should be linked
NonMatching = False               # Object does not match and should not be linked
Equivalent = config.non_matching  # Object should be linked when configured with --non-matching


# Object is only matching for specific versions
def MatchingFor(*versions):
    return config.version in versions


config.warn_missing_config = True
config.warn_missing_source = False
config.libs = [
    {
        "lib": "main",
        "mw_version": "GC/2.6",
        "cflags": cflags_main,
        "progress_category": "game",
        "objects": [
            Object(Matching, "main/random.cpp"),
            Object(Matching, "main/vs.cpp"),
        ],
    },
    {
        "lib": "Runtime.PPCEABI.H",
        "mw_version": config.linker_version,
        "cflags": cflags_runtime,
        "progress_category": "sdk",  # str | List[str]
        "objects": [
            Object(NonMatching, "Runtime.PPCEABI.H/global_destructor_chain.c"),
            Object(NonMatching, "Runtime.PPCEABI.H/__init_cpp_exceptions.cpp"),
        ],
    },
    DolphinLib(
        "base",
        [
            Object(Matching, "dolphin/base/PPCArch.c"),
        ],
    ),
    DolphinLib(
        "os",
        [
            Object(Matching, "dolphin/os/OS.c"),
            Object(Matching, "dolphin/os/OSAlarm.c"),
            Object(Matching, "dolphin/os/OSAlloc.c"),
            Object(Matching, "dolphin/os/OSArena.c"),
            Object(Matching, "dolphin/os/OSAudioSystem.c"),
            Object(Matching, "dolphin/os/OSCache.c"),
            Object(Matching, "dolphin/os/OSContext.c"),
            Object(Matching, "dolphin/os/OSError.c"),
            Object(Matching, "dolphin/os/OSExec.c"),
            Object(Matching, "dolphin/os/OSFatal.c"),
            Object(Matching, "dolphin/os/OSFont.c"),
            Object(Matching, "dolphin/os/OSInterrupt.c"),
            Object(Matching, "dolphin/os/OSLink.c"),
            Object(Matching, "dolphin/os/OSMessage.c"),
            Object(Matching, "dolphin/os/OSMemory.c"),
            Object(Matching, "dolphin/os/OSMutex.c"),
            Object(Matching, "dolphin/os/OSReboot.c"),
            Object(Matching, "dolphin/os/OSReset.c"),
            Object(Matching, "dolphin/os/OSResetSW.c"),
            Object(Matching, "dolphin/os/OSRtc.c"),
            Object(Matching, "dolphin/os/OSStopwatch.c"),
            Object(Matching, "dolphin/os/OSSync.c"),
            Object(Matching, "dolphin/os/OSThread.c"),
            Object(Matching, "dolphin/os/OSTime.c"),
            Object(Matching, "dolphin/os/__start.c"),
            Object(Matching, "dolphin/os/__ppc_eabi_init.c"),
        ],
    ),
    DolphinLib(
        "exi",
        [
            Object(Matching, "dolphin/exi/EXIBios.c", cflags=cflags_dolphin_o3),
            Object(Matching, "dolphin/exi/EXIUart.c"),
        ],
    ),
    DolphinLib(
        "si",
        [
            Object(Matching, "dolphin/si/SIBios.c"),
            Object(Matching, "dolphin/si/SISamplingRate.c"),
        ],
    ),
    DolphinLib(
        "db",
        [
            Object(Matching, "dolphin/db/db.c"),
        ],
    ),
    DolphinLib(
        "mtx",
        [
            Object(Matching, "dolphin/mtx/mtx.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/mtx/mtxvec.c"),
            Object(Matching, "dolphin/mtx/mtx44.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/mtx/vec.c"),
        ],
    ),
    DolphinLib(
        "dvd",
        [
            Object(Matching, "dolphin/dvd/dvdlow.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/dvd/dvdfs.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/dvd/dvd.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/dvd/dvdqueue.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/dvd/dvderror.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/dvd/dvdidutils.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/dvd/dvdFatal.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/dvd/fstload.c", extra_cflags=["-char signed"]),
        ],
    ),
    DolphinLib(
        "vi",
        [
            Object(Matching, "dolphin/vi/vi.c"),
        ],
    ),
    DolphinLib(
        "pad",
        [
            Object(Matching, "dolphin/pad/Pad.c"),
        ],
    ),
    DolphinLib(
        "ai",
        [
            Object(Matching, "dolphin/ai/ai.c"),
        ],
    ),
    DolphinLib(
        "ar",
        [
            Object(Matching, "dolphin/ar/ar.c"),
            Object(Matching, "dolphin/ar/arq.c"),
        ],
    ),
    DolphinLib(
        "ax",
        [
            Object(Matching, "dolphin/ax/AX.c"),
            Object(Matching, "dolphin/ax/AXAlloc.c"),
            Object(Matching, "dolphin/ax/AXAux.c"),
            Object(Matching, "dolphin/ax/AXCL.c"),
            Object(Matching, "dolphin/ax/AXOut.c"),
            Object(Matching, "dolphin/ax/AXSPB.c"),
            Object(Matching, "dolphin/ax/AXVPB.c"),
            Object(Matching, "dolphin/ax/AXComp.c"),
            Object(Matching, "dolphin/ax/DSPCode.c"),
            Object(Matching, "dolphin/ax/AXProf.c"),
        ],
    ),
    DolphinLib(
        "axfx",
        [
            Object(Matching, "dolphin/axfx/reverb_hi.c"),
            Object(Matching, "dolphin/axfx/reverb_std.c"),
            Object(Matching, "dolphin/axfx/chorus.c"),
            Object(Matching, "dolphin/axfx/delay.c"),
            Object(Matching, "dolphin/axfx/axfx.c"),
        ],
    ),
    DolphinLib(
        "mix",
        [
            Object(Matching, "dolphin/mix/mix.c"),
        ],
    ),
    DolphinLib(
        "dsp",
        [
            Object(Matching, "dolphin/dsp/dsp.c"),
            Object(Matching, "dolphin/dsp/dsp_debug.c"),
            Object(Matching, "dolphin/dsp/dsp_task.c"),
        ],
    ),
    DolphinLib(
        "card",
        [
            Object(Matching, "dolphin/card/CARDBios.c"),
            Object(Matching, "dolphin/card/CARDUnlock.c"),
            Object(Matching, "dolphin/card/CARDRdwr.c"),
            Object(Matching, "dolphin/card/CARDBlock.c"),
            Object(Matching, "dolphin/card/CARDDir.c"),
            Object(Matching, "dolphin/card/CARDCheck.c"),
            Object(Matching, "dolphin/card/CARDMount.c"),
            Object(Matching, "dolphin/card/CARDFormat.c"),
            Object(Matching, "dolphin/card/CARDOpen.c", extra_cflags=["-char signed"]),
            Object(Matching, "dolphin/card/CARDCreate.c"),
            Object(Matching, "dolphin/card/CARDRead.c"),
            Object(Matching, "dolphin/card/CARDWrite.c"),
            Object(Matching, "dolphin/card/CARDDelete.c"),
            Object(Matching, "dolphin/card/CARDStat.c"),
            Object(Matching, "dolphin/card/CARDNet.c"),
        ],
    ),
    DolphinLib(
        "gx",
        [
            Object(Matching, "dolphin/gx/GXInit.c"),
            Object(Matching, "dolphin/gx/GXFifo.c"),
            Object(Matching, "dolphin/gx/GXAttr.c"),
            Object(Matching, "dolphin/gx/GXMisc.c"),
            Object(Matching, "dolphin/gx/GXGeometry.c"),
            Object(Matching, "dolphin/gx/GXFrameBuf.c"),
            Object(Matching, "dolphin/gx/GXLight.c"),
            Object(Matching, "dolphin/gx/GXTexture.c"),
            Object(Matching, "dolphin/gx/GXBump.c"),
            Object(Matching, "dolphin/gx/GXTev.c"),
            Object(Matching, "dolphin/gx/GXPixel.c"),
            Object(Matching, "dolphin/gx/GXDisplayList.c"),
            Object(Matching, "dolphin/gx/GXTransform.c"),
            Object(Matching, "dolphin/gx/GXPerf.c"),
        ],
    ),
    {
        # libgd was built with the game's compiler, not the SDK's:
        # GDOverflowed only matches with GC 2.x
        "lib": "gd",
        "mw_version": config.linker_version,
        "cflags": cflags_dolphin,
        "progress_category": "sdk",
        "objects": [
            Object(Matching, "dolphin/gd/GDBase.c"),
        ],
    },
    Rel(
        "m8",
        [
            # auto_03/auto_04/auto_05 are autogenerated and share their names
            # with every other module's units, which are looked up by bare
            # name. Registering them here would hijack the other modules'
            # units, so let all modules link their extracted objects.
            Object(Matching, "_unresolved", source="GF7E01/m8/_unresolved.c", extra_cflags=['-lang=c']),
            Object(Matching, "_epilog", source="GF7E01/m8/_epilog.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "_prolog", source="GF7E01/m8/_prolog.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_160", source="GF7E01/m8/fn_11_160.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_208", source="GF7E01/m8/fn_11_208.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_27C", source="GF7E01/m8/fn_11_27C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_334", source="GF7E01/m8/fn_11_334.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_348", source="GF7E01/m8/fn_11_348.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_35C", source="GF7E01/m8/fn_11_35C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_370", source="GF7E01/m8/fn_11_370.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_458", source="GF7E01/m8/fn_11_458.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4A0", source="GF7E01/m8/fn_11_4A0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_14B8", source="GF7E01/m8/fn_11_14B8.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1720", source="GF7E01/m8/fn_11_1720.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1A48", source="GF7E01/m8/fn_11_1A48.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1AD4", source="GF7E01/m8/fn_11_1AD4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1BD4", source="GF7E01/m8/fn_11_1BD4.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1C00", source="GF7E01/m8/fn_11_1C00.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1D0C", source="GF7E01/m8/fn_11_1D0C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1D38", source="GF7E01/m8/fn_11_1D38.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1E44", source="GF7E01/m8/fn_11_1E44.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1E64", source="GF7E01/m8/fn_11_1E64.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1F10", source="GF7E01/m8/fn_11_1F10.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_2244", source="GF7E01/m8/fn_11_2244.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3F38", source="GF7E01/m8/fn_11_3F38.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3F60", source="GF7E01/m8/fn_11_3F60.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3F88", source="GF7E01/m8/fn_11_3F88.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_3FB0", source="GF7E01/m8/fn_11_3FB0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3FD8", source="GF7E01/m8/fn_11_3FD8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4000", source="GF7E01/m8/fn_11_4000.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4028", source="GF7E01/m8/fn_11_4028.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_40C4", source="GF7E01/m8/fn_11_40C4.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40E8", source="GF7E01/m8/fn_11_40E8.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_410C", source="GF7E01/m8/fn_11_410C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4130", source="GF7E01/m8/fn_11_4130.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4154", source="GF7E01/m8/fn_11_4154.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4178", source="GF7E01/m8/fn_11_4178.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_419C", source="GF7E01/m8/fn_11_419C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_41C0", source="GF7E01/m8/fn_11_41C0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_41E4", source="GF7E01/m8/fn_11_41E4.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4210", source="GF7E01/m8/fn_11_4210.c", mw_version="GC/2.0", extra_cflags=['-O3,s']),
            Object(Matching, "fn_11_4DA0", source="GF7E01/m8/fn_11_4DA0.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_5440", source="GF7E01/m8/fn_11_5440.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_5960", source="GF7E01/m8/fn_11_5960.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_5C1C", source="GF7E01/m8/fn_11_5C1C.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_60D8", source="GF7E01/m8/fn_11_60D8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_615C", source="GF7E01/m8/fn_11_615C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nopropagation']),
            Object(Matching, "fn_11_687C", source="GF7E01/m8/fn_11_687C.c"),
            Object(Matching, "fn_11_69FC", source="GF7E01/m8/fn_11_69FC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_7ED0", source="GF7E01/m8/fn_11_7ED0.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_8028", source="GF7E01/m8/fn_11_8028.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_8CDC", source="GF7E01/m8/fn_11_8CDC.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_8FB0", source="GF7E01/m8/fn_11_8FB0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_9110", source="GF7E01/m8/fn_11_9110.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_9324", source="GF7E01/m8/fn_11_9324.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(Matching, "fn_11_9754", source="GF7E01/m8/fn_11_9754.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_A39C", source="GF7E01/m8/fn_11_A39C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_A474", source="GF7E01/m8/fn_11_A474.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(Matching, "fn_11_A75C", source="GF7E01/m8/fn_11_A75C.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_AFB8", source="GF7E01/m8/fn_11_AFB8.c", mw_version="GC/3.0a3", extra_cflags=['-O4,p', '-schedule', 'off']), Object(Matching, "fn_11_AFE8", source="GF7E01/m8/fn_11_AFE8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_B0D0", source="GF7E01/m8/fn_11_B0D0.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0']),
            Object(Matching, "fn_11_B1DC", source="GF7E01/m8/fn_11_B1DC.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_B24C", source="GF7E01/m8/fn_11_B24C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_B9FC", source="GF7E01/m8/fn_11_B9FC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_BD0C", source="GF7E01/m8/fn_11_BD0C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_BE08", source="GF7E01/m8/fn_11_BE08.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_BF4C", source="GF7E01/m8/fn_11_BF4C.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(Matching, "fn_11_C094", source="GF7E01/m8/fn_11_C094.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_C6AC", source="GF7E01/m8/fn_11_C6AC.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_C7F8", source="GF7E01/m8/fn_11_C7F8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_C85C", source="GF7E01/m8/fn_11_C85C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_C888", source="GF7E01/m8/fn_11_C888.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_C8CC", source="GF7E01/m8/fn_11_C8CC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_CA10", source="GF7E01/m8/fn_11_CA10.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_CA5C", source="GF7E01/m8/fn_11_CA5C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_D238", source="GF7E01/m8/fn_11_D238.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_D300", source="GF7E01/m8/fn_11_D300.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nopropagation']),
            Object(Matching, "fn_11_D784", source="GF7E01/m8/fn_11_D784.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_D90C", source="GF7E01/m8/fn_11_D90C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_DE1C", source="GF7E01/m8/fn_11_DE1C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_DFE8", source="GF7E01/m8/fn_11_DFE8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_E708", source="GF7E01/m8/fn_11_E708.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_F824", source="GF7E01/m8/fn_11_F824.c"),
            Object(Matching, "fn_11_F974", source="GF7E01/m8/fn_11_F974.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_FA80", source="GF7E01/m8/fn_11_FA80.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_10644", source="GF7E01/m8/fn_11_10644.cp", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(Matching, "fn_11_10CD4", source="GF7E01/m8/fn_11_10CD4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0', '-fp_contract', 'off']),
            Object(Matching, "fn_11_10DE8", source="GF7E01/m8/fn_11_10DE8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_10E98", source="GF7E01/m8/fn_11_10E98.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_10FA8", source="GF7E01/m8/fn_11_10FA8.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_1147C", source="GF7E01/m8/fn_11_1147C.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_115AC", source="GF7E01/m8/fn_11_115AC.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(Matching, "fn_11_13070", source="GF7E01/m8/fn_11_13070.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_1312C", source="GF7E01/m8/fn_11_1312C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0', '-fp_contract', 'off']),
            Object(Matching, "fn_11_16180", source="GF7E01/m8/fn_11_16180.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_161AC", source="GF7E01/m8/fn_11_161AC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_161C8", source="GF7E01/m8/fn_11_161C8.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_16710", source="GF7E01/m8/fn_11_16710.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_16770", source="GF7E01/m8/fn_11_16770.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_1761C", source="GF7E01/m8/fn_11_1761C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_17720", source="GF7E01/m8/fn_11_17720.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1905C", source="GF7E01/m8/fn_11_1905C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1990C", source="GF7E01/m8/fn_11_1990C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1995C", source="GF7E01/m8/fn_11_1995C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1A818", source="GF7E01/m8/fn_11_1A818.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1A848", source="GF7E01/m8/fn_11_1A848.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1AF50", source="GF7E01/m8/fn_11_1AF50.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1CDE8", source="GF7E01/m8/fn_11_1CDE8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1CE48", source="GF7E01/m8/fn_11_1CE48.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1CE6C", source="GF7E01/m8/fn_11_1CE6C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1E26C", source="GF7E01/m8/fn_11_1E26C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1E470", source="GF7E01/m8/fn_11_1E470.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1E9B0", source="GF7E01/m8/fn_11_1E9B0.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_1F5E0", source="GF7E01/m8/fn_11_1F5E0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1F640", source="GF7E01/m8/fn_11_1F640.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_1F6CC", source="GF7E01/m8/fn_11_1F6CC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_1FC00", source="GF7E01/m8/fn_11_1FC00.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_215BC", source="GF7E01/m8/fn_11_215BC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_217D0", source="GF7E01/m8/fn_11_217D0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "fn_11_21EA0", source="GF7E01/m8/fn_11_21EA0.c", mw_version="GC/2.6", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_244F0", source="GF7E01/m8/fn_11_244F0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_24550", source="GF7E01/m8/fn_11_24550.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_24574", source="GF7E01/m8/fn_11_24574.c", mw_version="GC/1.3", extra_cflags=['-O2,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_26644", source="GF7E01/m8/fn_11_26644.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_26838", source="GF7E01/m8/fn_11_26838.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_26898", source="GF7E01/m8/fn_11_26898.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_29430", source="GF7E01/m8/fn_11_29430.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_29490", source="GF7E01/m8/fn_11_29490.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_294B4", source="GF7E01/m8/fn_11_294B4.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_2A590", source="GF7E01/m8/fn_11_2A590.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_2A788", source="GF7E01/m8/fn_11_2A788.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_2A7E8", source="GF7E01/m8/fn_11_2A7E8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_2B1DC", source="GF7E01/m8/fn_11_2B1DC.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_2B2C8", source="GF7E01/m8/fn_11_2B2C8.c", mw_version="GC/1.3", extra_cflags=['-O2,s', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_2B370", source="GF7E01/m8/fn_11_2B370.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "tu_11_2B5AC", source="GF7E01/m8/tu_11_2B5AC.c", mw_version="GC/1.3", extra_cflags=['-O3,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_2B72C", source="GF7E01/m8/fn_11_2B72C.c", mw_version="GC/2.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_2BF18", source="GF7E01/m8/fn_11_2BF18.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "fn_11_2BF4C", source="GF7E01/m8/fn_11_2BF4C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_2C114", source="GF7E01/m8/fn_11_2C114.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_2C22C", source="GF7E01/m8/fn_11_2C22C.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_2C230", source="GF7E01/m8/fn_11_2C230.c", mw_version="GC/1.3", extra_cflags=['-O4,s', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(Matching, "fn_11_2C354", source="GF7E01/m8/fn_11_2C354.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_2DAC8", source="GF7E01/m8/fn_11_2DAC8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_30630", source="GF7E01/m8/fn_11_30630.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_30664", source="GF7E01/m8/fn_11_30664.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_306D0", source="GF7E01/m8/fn_11_306D0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_33AC4", source="GF7E01/m8/fn_11_33AC4.c"),
            Object(Matching, "fn_11_33BE8", source="GF7E01/m8/fn_11_33BE8.c", mw_version="GC/3.0a3", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_33C30", source="GF7E01/m8/fn_11_33C30.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_33D20", source="GF7E01/m8/fn_11_33D20.c", mw_version="GC/1.3.2", extra_cflags=['-O3,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_33E64", source="GF7E01/m8/fn_11_33E64.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_33EB8", source="GF7E01/m8/fn_11_33EB8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_33FCC", source="GF7E01/m8/fn_11_33FCC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_340BC", source="GF7E01/m8/fn_11_340BC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_341F0", source="GF7E01/m8/fn_11_341F0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_342D8", source="GF7E01/m8/fn_11_342D8.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_3438C", source="GF7E01/m8/fn_11_3438C.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_34440", source="GF7E01/m8/fn_11_34440.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_346C0", source="GF7E01/m8/fn_11_346C0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_34918", source="GF7E01/m8/fn_11_34918.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_34BCC", source="GF7E01/m8/fn_11_34BCC.c", mw_version="GC/1.1p1", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_34C24", source="GF7E01/m8/fn_11_34C24.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_34C88", source="GF7E01/m8/fn_11_34C88.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_35280", source="GF7E01/m8/fn_11_35280.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_352E4", source="GF7E01/m8/fn_11_352E4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_35370", source="GF7E01/m8/fn_11_35370.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_353D4", source="GF7E01/m8/fn_11_353D4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_35460", source="GF7E01/m8/fn_11_35460.c", mw_version="GC/3.0a3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_35478", source="GF7E01/m8/fn_11_35478.c", mw_version="GC/3.0a3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_35490", source="GF7E01/m8/fn_11_35490.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_35530", source="GF7E01/m8/fn_11_35530.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "fn_11_355CC", source="GF7E01/m8/fn_11_355CC.c", mw_version="GC/1.3", extra_cflags=['-O2,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "fn_11_3569C", source="GF7E01/m8/fn_11_3569C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_35784", source="GF7E01/m8/fn_11_35784.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "fn_11_35BA4", source="GF7E01/m8/fn_11_35BA4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_35DFC", source="GF7E01/m8/fn_11_35DFC.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_36FC8", source="GF7E01/m8/fn_11_36FC8.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_37118", source="GF7E01/m8/fn_11_37118.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_371AC", source="GF7E01/m8/fn_11_371AC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_371F4", source="GF7E01/m8/fn_11_371F4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_37268", source="GF7E01/m8/fn_11_37268.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_3731C", source="GF7E01/m8/fn_11_3731C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nocse', '-use_lmw_stmw', 'off']),
            Object(Matching, "fn_11_373D8", source="GF7E01/m8/fn_11_373D8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_374E8", source="GF7E01/m8/fn_11_374E8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_3755C", source="GF7E01/m8/fn_11_3755C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nocse', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_37854", source="GF7E01/m8/fn_11_37854.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_38B5C", source="GF7E01/m8/fn_11_38B5C.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_38F14", source="GF7E01/m8/fn_11_38F14.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_391B4", source="GF7E01/m8/fn_11_391B4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0']),
            Object(Matching, "fn_11_392BC", source="GF7E01/m8/fn_11_392BC.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_393E4", source="GF7E01/m8/fn_11_393E4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_39460", source="GF7E01/m8/fn_11_39460.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_39498", source="GF7E01/m8/fn_11_39498.c", mw_version="GC/1.3", extra_cflags=['-O3,p', '-sdata', '0']),
            Object(Matching, "fn_11_39508", source="GF7E01/m8/fn_11_39508.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_39D5C", source="GF7E01/m8/fn_11_39D5C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3A0F0", source="GF7E01/m8/fn_11_3A0F0.c", mw_version="GC/1.3.2", extra_cflags=['-O4,s']),
            Object(Matching, "fn_11_3A2A8", source="GF7E01/m8/fn_11_3A2A8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3A300", source="GF7E01/m8/fn_11_3A300.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nopropagation']),
            Object(Matching, "fn_11_3A530", source="GF7E01/m8/fn_11_3A530.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3A85C", source="GF7E01/m8/fn_11_3A85C.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_3AA60", source="GF7E01/m8/fn_11_3AA60.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3AD28", source="GF7E01/m8/fn_11_3AD28.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3B23C", source="GF7E01/m8/fn_11_3B23C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_3B674", source="GF7E01/m8/fn_11_3B674.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3BF48", source="GF7E01/m8/fn_11_3BF48.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nopropagation']),
            Object(NonMatching, "fn_11_3C04C", source="GF7E01/m8/fn_11_3C04C.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-use_lmw_stmw', 'off']),
            Object(Matching, "fn_11_3C238", source="GF7E01/m8/fn_11_3C238.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_3C2AC", source="GF7E01/m8/fn_11_3C2AC.c", mw_version="GC/1.0", extra_cflags=['-O3,p', '-sdata', '0']),
            Object(Matching, "fn_11_3C2E4", source="GF7E01/m8/fn_11_3C2E4.c", mw_version="GC/1.0"),
            Object(Matching, "fn_11_3C324", source="GF7E01/m8/fn_11_3C324.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-use_lmw_stmw', 'off']),
            Object(Matching, "fn_11_3C3DC", source="GF7E01/m8/fn_11_3C3DC.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3C504", source="GF7E01/m8/fn_11_3C504.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3C7F8", source="GF7E01/m8/fn_11_3C7F8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_3C89C", source="GF7E01/m8/fn_11_3C89C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_3C948", source="GF7E01/m8/fn_11_3C948.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3C9B4", source="GF7E01/m8/fn_11_3C9B4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3D840", source="GF7E01/m8/fn_11_3D840.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_3D880", source="GF7E01/m8/fn_11_3D880.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_3D8E0", source="GF7E01/m8/fn_11_3D8E0.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3D8F8", source="GF7E01/m8/fn_11_3D8F8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3DC0C", source="GF7E01/m8/fn_11_3DC0C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3E3BC", source="GF7E01/m8/fn_11_3E3BC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3E3D4", source="GF7E01/m8/fn_11_3E3D4.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3E3F8", source="GF7E01/m8/fn_11_3E3F8.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_3E41C", source="GF7E01/m8/fn_11_3E41C.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3E4E8", source="GF7E01/m8/fn_11_3E4E8.c", mw_version="GC/1.0", extra_cflags=['-O4,p', '-opt', 'nopropagation']),
            Object(Matching, "fn_11_3E51C", source="GF7E01/m8/fn_11_3E51C.c", mw_version="GC/1.3"),
            Object(Matching, "fn_11_3E554", source="GF7E01/m8/fn_11_3E554.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_3E5E8", source="GF7E01/m8/fn_11_3E5E8.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(Matching, "fn_11_3E884", source="GF7E01/m8/fn_11_3E884.c"),
            Object(Matching, "fn_11_3FA40", source="GF7E01/m8/fn_11_3FA40.c"),
            Object(Matching, "fn_11_3FB1C", source="GF7E01/m8/fn_11_3FB1C.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3FC9C", source="GF7E01/m8/fn_11_3FC9C.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_3FCA0", source="GF7E01/m8/fn_11_3FCA0.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_3FD20", source="GF7E01/m8/fn_11_3FD20.c", mw_version="GC/1.3", extra_cflags=['-O2,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_3FDAC", source="GF7E01/m8/fn_11_3FDAC.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "fn_11_3FE38", source="GF7E01/m8/fn_11_3FE38.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_3FED4", source="GF7E01/m8/fn_11_3FED4.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40180", source="GF7E01/m8/fn_11_40180.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_401D8", source="GF7E01/m8/fn_11_401D8.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40200", source="GF7E01/m8/fn_11_40200.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_40250", source="GF7E01/m8/fn_11_40250.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40254", source="GF7E01/m8/fn_11_40254.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_408D8", source="GF7E01/m8/fn_11_408D8.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_40920", source="GF7E01/m8/fn_11_40920.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_409F0", source="GF7E01/m8/fn_11_409F0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40A64", source="GF7E01/m8/fn_11_40A64.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40A74", source="GF7E01/m8/fn_11_40A74.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_40A78", source="GF7E01/m8/fn_11_40A78.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_40A7C", source="GF7E01/m8/fn_11_40A7C.c", mw_version="GC/1.0", extra_cflags=['-O1,p']),
            Object(Matching, "fn_11_40AB4", source="GF7E01/m8/fn_11_40AB4.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40AD0", source="GF7E01/m8/fn_11_40AD0.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40B30", source="GF7E01/m8/fn_11_40B30.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40B54", source="GF7E01/m8/fn_11_40B54.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_40B58", source="GF7E01/m8/fn_11_40B58.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40B5C", source="GF7E01/m8/fn_11_40B5C.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_40C84", source="GF7E01/m8/fn_11_40C84.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_40CB8", source="GF7E01/m8/fn_11_40CB8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_40DB0", source="GF7E01/m8/fn_11_40DB0.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_41168", source="GF7E01/m8/fn_11_41168.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(Matching, "fn_11_4135C", source="GF7E01/m8/fn_11_4135C.c"),
            Object(Matching, "fn_11_415E8", source="GF7E01/m8/fn_11_415E8.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_416B8", source="GF7E01/m8/fn_11_416B8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_41D64", source="GF7E01/m8/fn_11_41D64.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(Matching, "fn_11_41E04", source="GF7E01/m8/fn_11_41E04.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-opt', 'nopropagation']),
            Object(Matching, "fn_11_41ED4", source="GF7E01/m8/fn_11_41ED4.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "auto_00_00041EFC_text", source="GF7E01/m8/auto_00_00041EFC_text.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "fn_11_41F98", source="GF7E01/m8/fn_11_41F98.c", mw_version="GC/1.3", extra_cflags=['-sdata', '0']),
            Object(Matching, "fn_11_420F8", source="GF7E01/m8/fn_11_420F8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_42154", source="GF7E01/m8/fn_11_42154.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_4234C", source="GF7E01/m8/fn_11_4234C.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(Matching, "fn_11_4270C", source="GF7E01/m8/fn_11_4270C.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(Matching, "fn_11_42A0C", source="GF7E01/m8/fn_11_42A0C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_42C64", source="GF7E01/m8/fn_11_42C64.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "fn_11_42CAC", source="GF7E01/m8/fn_11_42CAC.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(Matching, "__destroy_global_chain", source="GF7E01/m8/__destroy_global_chain.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "fn_11_2D680", source="GF7E01/m8/fn_11_2D680.c", mw_version="GC/1.3", extra_cflags=["-O4,p", "-sdata", "0", "-sdata2", "0"]),
        ],
    ),
]


# Optional callback to adjust link order. This can be used to add, remove, or reorder objects.
# This is called once per module, with the module ID and the current link order.
#
# For example, this adds "dummy.c" to the end of the DOL link order if configured with --non-matching.
# "dummy.c" *must* be configured as a Matching (or Equivalent) object in order to be linked.
def link_order_callback(module_id: int, objects: List[str]) -> List[str]:
    # Don't modify the link order for matching builds
    if not config.non_matching:
        return objects
    if module_id == 0:  # DOL
        return objects + ["dummy.c"]
    return objects


# Uncomment to enable the link order callback.
# config.link_order_callback = link_order_callback


# A handful of carved m8 units get their rodata/data constants synthesized by
# MWCC as local "@N" symbols. The rest of the module refers to those constants
# by their extracted names, so rename (and globalize) them after compilation.
m8_symbol_renames = {
    "fn_11_14B8": ("@17", "lbl_11_rodata_390"),
    "fn_11_7ED0": ("@8", "lbl_11_rodata_7F0"),
    "fn_11_D784": ("@13", "lbl_11_rodata_A50"),
    "fn_11_DE1C": ("@16", "lbl_11_rodata_A80"),
    "fn_11_391B4": ("@13", "lbl_11_rodata_1528"),
    "fn_11_3A530": ("@6", "lbl_11_rodata_1588"),
    "fn_11_3C9B4": ("@18", "jumptable_11_data_19D8"),
    "fn_11_3DC0C": ("@23", "jumptable_11_data_1A10"),
    "auto_00_00041EFC_text": ("@6", "lbl_11_rodata_16A8"),
}

if m8_symbol_renames:
    binutils_dir = config.binutils_path or (config.build_dir / "binutils")
    objcopy_name = "powerpc-eabi-objcopy.exe" if is_windows() else "powerpc-eabi-objcopy"
    objcopy = binutils_dir / objcopy_name
    binutils_implicit = (
        [] if config.binutils_path else [str(config.build_dir / "binutils")]
    )

    config.custom_build_rules = [
        {
            "name": "m8_rename_symbol",
            # Preserve the object mtime: ninja's deps log records it for the
            # compile edge, and changing it would make every compile re-run.
            "command": (
                f"cp -p $in $out.ref && "
                f"{objcopy} --redefine-sym=$old=$new --globalize-symbol=$new $in && "
                f"touch -r $out.ref $in && rm -f $out.ref && touch $out"
            ),
            "description": "RENAME $in",
        },
    ]
    rename_dir = config.out_path() / "m8" / "rename"
    config.custom_build_steps = {
        "post-compile": [
            {
                "rule": "m8_rename_symbol",
                "inputs": [str(config.out_path() / "src" / f"{name}.o")],
                "outputs": [str(rename_dir / f"{name}.stamp")],
                "implicit": [*binutils_implicit],
                "variables": {"old": old, "new": new},
            }
            for name, (old, new) in m8_symbol_renames.items()
        ],
    }

# These units have rodata constants that the compiler emits locally but the
# original translation unit shared with the rest of the module. The fixer
# compares relocations against the extracted object and either globalizes or
# externalizes each synthesized "@N" symbol.
m8_autofix_units = [
    "fn_11_1AD4",
    "fn_11_1C00",
    "fn_11_1D38",
    "fn_11_1E64",
    "fn_11_373D8",
    "fn_11_38F14",
]

if m8_autofix_units:
    binutils_dir = config.binutils_path or (config.build_dir / "binutils")
    objcopy_name = "powerpc-eabi-objcopy.exe" if is_windows() else "powerpc-eabi-objcopy"
    objcopy = binutils_dir / objcopy_name
    binutils_implicit = [] if config.binutils_path else [str(config.build_dir / "binutils")]
    fix_rule = {
        "name": "m8_fix_symbols",
        # Preserve the object mtime so ninja does not re-run every compile.
        "command": (
            f"cp -p $in $out.ref && "
            f"python3 tools/m8_fix_symbols.py $in $target {objcopy} && "
            f"touch -r $out.ref $in && rm -f $out.ref && touch $out"
        ),
        "description": "FIX $in",
    }
    config.custom_build_rules = [*(config.custom_build_rules or []), fix_rule]
    fix_dir = config.out_path() / "m8" / "fix"
    steps = dict(config.custom_build_steps or {})
    steps["post-compile"] = [
        *steps.get("post-compile", []),
        *[
            {
                "rule": "m8_fix_symbols",
                "inputs": [str(config.out_path() / "src" / f"{name}.o")],
                "outputs": [str(fix_dir / f"{name}.stamp")],
                "implicit": [
                    *binutils_implicit,
                    str(config.out_path() / "m8" / "obj" / f"{name}.o"),
                ],
                "variables": {
                    "target": str(config.out_path() / "m8" / "obj" / f"{name}.o"),
                },
            }
            for name in m8_autofix_units
        ],
    ]
    config.custom_build_steps = steps


# Optional extra categories for progress tracking
# Adjust as desired for your project
config.progress_categories = [
    ProgressCategory("game", "Game Code"),
    ProgressCategory("sdk", "SDK Code"),
]
config.progress_each_module = args.verbose
# Optional extra arguments to `objdiff-cli report generate`
config.progress_report_args = [
    # Marks relocations as mismatching if the target value is different
    # Default is "functionRelocDiffs=none", which is most lenient
    # "--config functionRelocDiffs=data_value",
]

if args.mode == "configure":
    # Write build.ninja and objdiff.json
    generate_build(config)
elif args.mode == "progress":
    # Print progress information
    calculate_progress(config)
else:
    sys.exit("Unknown mode: " + args.mode)
