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


# name is a WIP
cflags_m8 = [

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
    "-i include/libc",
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
        "cflags": cflags_m8,
        "progress_category": "m8",
        "objects": [

        ]
    },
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
            Object(NonMatching, "_unresolved", source="GF7E01/m8/_unresolved.c", extra_cflags=['-lang=c']),
            Object(NonMatching, "SpawnDeathEffect", source="GF7E01/m8/SpawnDeathEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "HomingProjectileTick", source="GF7E01/m8/HomingProjectileTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnHomingProjectile", source="GF7E01/m8/SpawnHomingProjectile.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnHomingProjectileSpread", source="GF7E01/m8/SpawnHomingProjectileSpread.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "BallisticProjectileTick", source="GF7E01/m8/BallisticProjectileTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnBallisticProjectile", source="GF7E01/m8/SpawnBallisticProjectile.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "MakeRotationMatrixFromAxisAngle", source="GF7E01/m8/MakeRotationMatrixFromAxisAngle.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ComputeDeathImpulse", source="GF7E01/m8/ComputeDeathImpulse.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetVisibleTargetDistance", source="GF7E01/m8/GetVisibleTargetDistance.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "StartPathSegment", source="GF7E01/m8/StartPathSegment.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "UpdateHomingPickupMovement", source="GF7E01/m8/UpdateHomingPickupMovement.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateTerminalObject", source="GF7E01/m8/UpdateTerminalObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateTriggerUnit", source="GF7E01/m8/UpdateTriggerUnit.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnTableDamageEffect", source="GF7E01/m8/SpawnTableDamageEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateSpawnConditionObject", source="GF7E01/m8/UpdateSpawnConditionObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEffectSpawner", source="GF7E01/m8/UpdateEffectSpawner.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DispatchObjectSpawnRequest", source="GF7E01/m8/DispatchObjectSpawnRequest.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnQueuedEffect", source="GF7E01/m8/SpawnQueuedEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnEffectAtPositionB", source="GF7E01/m8/SpawnEffectAtPositionB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnEffectAtPositionA", source="GF7E01/m8/SpawnEffectAtPositionA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetEffectIdFromEntry", source="GF7E01/m8/GetEffectIdFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnPickupFromEntry", source="GF7E01/m8/SpawnPickupFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FindNextPathPoint", source="GF7E01/m8/FindNextPathPoint.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "FindNearestEntryIndex", source="GF7E01/m8/FindNearestEntryIndex.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectLifeState", source="GF7E01/m8/UpdateObjectLifeState.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnImpactEffectB", source="GF7E01/m8/SpawnImpactEffectB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnImpactEffect", source="GF7E01/m8/SpawnImpactEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateProjectileEffect", source="GF7E01/m8/UpdateProjectileEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetupProjectileFromEntry", source="GF7E01/m8/SetupProjectileFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnEntrySubObjects", source="GF7E01/m8/SpawnEntrySubObjects.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SelectProjectileEntry", source="GF7E01/m8/SelectProjectileEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnTypedHitEffect", source="GF7E01/m8/SpawnTypedHitEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ComputeRandomScatterPosition", source="GF7E01/m8/ComputeRandomScatterPosition.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetupBattleState", source="GF7E01/m8/SetupBattleState.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "CleanupBattleObjects", source="GF7E01/m8/CleanupBattleObjects.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateTimedSfxObject", source="GF7E01/m8/UpdateTimedSfxObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEntrySubObject", source="GF7E01/m8/UpdateEntrySubObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetObjectParamFloat", source="GF7E01/m8/GetObjectParamFloat.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetObjectParamInt", source="GF7E01/m8/GetObjectParamInt.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnScenarioPropChildren", source="GF7E01/m8/SpawnScenarioPropChildren.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetupEffectFade", source="GF7E01/m8/SetupEffectFade.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEffectEmitterC", source="GF7E01/m8/UpdateEffectEmitterC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEffectEmitterB", source="GF7E01/m8/UpdateEffectEmitterB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEffectEmitterA", source="GF7E01/m8/UpdateEffectEmitterA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEffectFadeB", source="GF7E01/m8/UpdateEffectFadeB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnScenarioChildObject", source="GF7E01/m8/SpawnScenarioChildObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnTimedEffectFromEntry", source="GF7E01/m8/SpawnTimedEffectFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ComputeM4BossSpawnPosition", source="GF7E01/m8/ComputeM4BossSpawnPosition.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateM4BossGroupSpline", source="GF7E01/m8/UpdateM4BossGroupSpline.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ResetM4BossGroup", source="GF7E01/m8/ResetM4BossGroup.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FindM4BossGroupEntry", source="GF7E01/m8/FindM4BossGroupEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ApplyM4BossGroupPositions", source="GF7E01/m8/ApplyM4BossGroupPositions.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetupM4BossGroup", source="GF7E01/m8/SetupM4BossGroup.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ClearM4BossNodes", source="GF7E01/m8/ClearM4BossNodes.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitM4BossController", source="GF7E01/m8/InitM4BossController.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "CheckBoundsEntry", source="GF7E01/m8/CheckBoundsEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnTimedEffectObject", source="GF7E01/m8/SpawnTimedEffectObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnTimedSpawnObjectB", source="GF7E01/m8/SpawnTimedSpawnObjectB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnTimedSpawnObject", source="GF7E01/m8/SpawnTimedSpawnObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateM4BossControllerState", source="GF7E01/m8/UpdateM4BossControllerState.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "RefreshM4BossController", source="GF7E01/m8/RefreshM4BossController.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p']),
            Object(NonMatching, "ResetSpawnNodeTable", source="GF7E01/m8/ResetSpawnNodeTable.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateM4BossController", source="GF7E01/m8/UpdateM4BossController.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "M4BossChild", source="GF7E01/m8/M4BossChild.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateM4Boss", source="GF7E01/m8/UpdateM4Boss.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "M4BossDraw", source="GF7E01/m8/M4BossDraw.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DamageM4Boss", source="GF7E01/m8/DamageM4Boss.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateM4BossChild", source="GF7E01/m8/UpdateM4BossChild.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetupM4BossChildMatrix", source="GF7E01/m8/SetupM4BossChildMatrix.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ComputeM4BossChildRotation", source="GF7E01/m8/ComputeM4BossChildRotation.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnGlobalEffectFromCurve", source="GF7E01/m8/SpawnGlobalEffectFromCurve.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectM", source="GF7E01/m8/UpdateObjectM.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DamageObjectL", source="GF7E01/m8/DamageObjectL.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectL", source="GF7E01/m8/UpdateObjectL.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitObjectL", source="GF7E01/m8/InitObjectL.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectLTick", source="GF7E01/m8/UpdateObjectLTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DamageBossSlot", source="GF7E01/m8/DamageBossSlot.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateBossSlot", source="GF7E01/m8/UpdateBossSlot.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DamageObjectK", source="GF7E01/m8/DamageObjectK.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectK", source="GF7E01/m8/UpdateObjectK.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitObjectK", source="GF7E01/m8/InitObjectK.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectKTick", source="GF7E01/m8/UpdateObjectKTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitObjectJ", source="GF7E01/m8/InitObjectJ.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "UpdateObjectJTick", source="GF7E01/m8/UpdateObjectJTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectI", source="GF7E01/m8/UpdateObjectI.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitObjectI", source="GF7E01/m8/InitObjectI.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectITick", source="GF7E01/m8/UpdateObjectITick.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectH", source="GF7E01/m8/UpdateObjectH.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitObjectH", source="GF7E01/m8/InitObjectH.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectHTick", source="GF7E01/m8/UpdateObjectHTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DamageObjectG", source="GF7E01/m8/DamageObjectG.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectG", source="GF7E01/m8/UpdateObjectG.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitObjectG", source="GF7E01/m8/InitObjectG.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateBarrierAction", source="GF7E01/m8/UpdateBarrierAction.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateBarrierEffect", source="GF7E01/m8/UpdateBarrierEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnBarrierEffect", source="GF7E01/m8/SpawnBarrierEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "CheckObjectFHit", source="GF7E01/m8/CheckObjectFHit.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectF", source="GF7E01/m8/UpdateObjectF.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectF", source="GF7E01/m8/DrawObjectF.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "InitObjectF", source="GF7E01/m8/InitObjectF.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdatePlayerMovement", source="GF7E01/m8/UpdatePlayerMovement.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ApplyEnemyDeathImpulse", source="GF7E01/m8/ApplyEnemyDeathImpulse.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdatePickupNode", source="GF7E01/m8/UpdatePickupNode.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitPickupNode", source="GF7E01/m8/InitPickupNode.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdatePlayerAttack", source="GF7E01/m8/UpdatePlayerAttack.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectDAttack", source="GF7E01/m8/UpdateObjectDAttack.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateObjectD", source="GF7E01/m8/UpdateObjectD.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitObjectD", source="GF7E01/m8/InitObjectD.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateFallingObject", source="GF7E01/m8/UpdateFallingObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitFallingObjectChild", source="GF7E01/m8/InitFallingObjectChild.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "fn_11_107E8", source="GF7E01/m8/fn_11_107E8.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "CheckSpecialAttackHits", source="GF7E01/m8/CheckSpecialAttackHits.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetRingSegmentPosition", source="GF7E01/m8/SetRingSegmentPosition.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "HandleSubObjectHit", source="GF7E01/m8/HandleSubObjectHit.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEffectSlotTransform", source="GF7E01/m8/UpdateEffectSlotTransform.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawEffectSlotActor", source="GF7E01/m8/DrawEffectSlotActor.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEffectSlotGroup", source="GF7E01/m8/UpdateEffectSlotGroup.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitRingSegment", source="GF7E01/m8/InitRingSegment.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SelectRingSegmentTransform", source="GF7E01/m8/SelectRingSegmentTransform.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateRingEmitter", source="GF7E01/m8/UpdateRingEmitter.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateBarrageEmitter", source="GF7E01/m8/UpdateBarrageEmitter.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "DebugPrintDistance", source="GF7E01/m8/DebugPrintDistance.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnDamageOverTimeProjectile", source="GF7E01/m8/SpawnDamageOverTimeProjectile.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateColorProjectile", source="GF7E01/m8/UpdateColorProjectile.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEnemyProjectile", source="GF7E01/m8/UpdateEnemyProjectile.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetEnemyCSubObjectOffset", source="GF7E01/m8/GetEnemyCSubObjectOffset.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEnemyCAttack", source="GF7E01/m8/UpdateEnemyCAttack.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitEnemyC", source="GF7E01/m8/InitEnemyC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEnemyCoreObject", source="GF7E01/m8/UpdateEnemyCoreObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnEnemyProjectileVolley", source="GF7E01/m8/SpawnEnemyProjectileVolley.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnChargingEnemyB", source="GF7E01/m8/SpawnChargingEnemyB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnChargingEnemyA", source="GF7E01/m8/SpawnChargingEnemyA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnEnemyDeathSequence", source="GF7E01/m8/SpawnEnemyDeathSequence.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SteerEnemyTowardsTarget", source="GF7E01/m8/SteerEnemyTowardsTarget.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEnemyBehaviorA", source="GF7E01/m8/UpdateEnemyBehaviorA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetupEnemyStrikeTransform", source="GF7E01/m8/SetupEnemyStrikeTransform.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateEnemyStrikeSequence", source="GF7E01/m8/UpdateEnemyStrikeSequence.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitSfxEmitter", source="GF7E01/m8/InitSfxEmitter.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateSfxEmitterTarget", source="GF7E01/m8/UpdateSfxEmitterTarget.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateProximityAuraEffect", source="GF7E01/m8/UpdateProximityAuraEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnMissionSoundSeqObject", source="GF7E01/m8/SpawnMissionSoundSeqObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateMissionSoundSeqA", source="GF7E01/m8/UpdateMissionSoundSeqA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateMissionEffect", source="GF7E01/m8/UpdateMissionEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnMissionEffect0D", source="GF7E01/m8/SpawnMissionEffect0D.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnMissionEffect0E", source="GF7E01/m8/SpawnMissionEffect0E.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "UpdateScenarioObjectWithPos", source="GF7E01/m8/UpdateScenarioObjectWithPos.s"),
            Object(NonMatching, "UpdateMissionActor", source="GF7E01/m8/UpdateMissionActor.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawMissionEffect", source="GF7E01/m8/DrawMissionEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnMissionEffect13", source="GF7E01/m8/SpawnMissionEffect13.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnMissionEffect14", source="GF7E01/m8/SpawnMissionEffect14.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitScenarioObjectWithPos", source="GF7E01/m8/InitScenarioObjectWithPos.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnMissionActorTimed", source="GF7E01/m8/SpawnMissionActorTimed.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "_epilog", source="GF7E01/m8/_epilog.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "_prolog", source="GF7E01/m8/_prolog.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "RegisterMissionObjectTables", source="GF7E01/m8/RegisterMissionObjectTables.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(Matching, "UnregisterMissionObjectTables", source="GF7E01/m8/UnregisterMissionObjectTables.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "TryDespawnScenarioObject", source="GF7E01/m8/TryDespawnScenarioObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(Matching, "ResetMissionVar184", source="GF7E01/m8/ResetMissionVar184.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(Matching, "ResetMissionVar17C", source="GF7E01/m8/ResetMissionVar17C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "ResetMissionVar188", source="GF7E01/m8/ResetMissionVar188.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "InitScenarioManager", source="GF7E01/m8/InitScenarioManager.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ScenarioManagerDestroy", source="GF7E01/m8/ScenarioManagerDestroy.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ScenarioManagerDraw", source="GF7E01/m8/ScenarioManagerDraw.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(Matching, "UpdateScenarioManager", source="GF7E01/m8/UpdateScenarioManager.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnMissionActor", source="GF7E01/m8/SpawnMissionActor.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnScenarioPropSet4", source="GF7E01/m8/SpawnScenarioPropSet4.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "fn_11_1A48", source="GF7E01/m8/fn_11_1A48.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetRandomSpawnPositionB", source="GF7E01/m8/SetRandomSpawnPositionB.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "fn_11_1BD4", source="GF7E01/m8/fn_11_1BD4.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetRandomSpawnPositionC", source="GF7E01/m8/SetRandomSpawnPositionC.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "fn_11_1D0C", source="GF7E01/m8/fn_11_1D0C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetRandomSpawnPositionD", source="GF7E01/m8/SetRandomSpawnPositionD.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "fn_11_1E44", source="GF7E01/m8/fn_11_1E44.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetRandomSpawnPositionE", source="GF7E01/m8/SetRandomSpawnPositionE.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SetRandomSpawnPosition", source="GF7E01/m8/SetRandomSpawnPosition.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnScenarioObjectWithPos", source="GF7E01/m8/SpawnScenarioObjectWithPos.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnFromTable_4AC", source="GF7E01/m8/SpawnFromTable_4AC.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnFromTable_4A0", source="GF7E01/m8/SpawnFromTable_4A0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnFromTable_494", source="GF7E01/m8/SpawnFromTable_494.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "SpawnFromTable_488", source="GF7E01/m8/SpawnFromTable_488.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnFromTable_47C", source="GF7E01/m8/SpawnFromTable_47C.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnFromTable_470", source="GF7E01/m8/SpawnFromTable_470.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "fn_11_4028", source="GF7E01/m8/fn_11_4028.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "DispatchSlot13", source="GF7E01/m8/DispatchSlot13.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DispatchSlot12", source="GF7E01/m8/DispatchSlot12.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "DispatchSlot5", source="GF7E01/m8/DispatchSlot5.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DispatchSlot4", source="GF7E01/m8/DispatchSlot4.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DispatchSlot3", source="GF7E01/m8/DispatchSlot3.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DispatchSlot2", source="GF7E01/m8/DispatchSlot2.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DispatchSlot1", source="GF7E01/m8/DispatchSlot1.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DispatchSlot0", source="GF7E01/m8/DispatchSlot0.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ReleaseSoundHandle", source="GF7E01/m8/ReleaseSoundHandle.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "CountHitsOnEnemy", source="GF7E01/m8/CountHitsOnEnemy.c", mw_version="GC/2.0", extra_cflags=['-O3,s']),
            Object(NonMatching, "AccumulateDamage", source="GF7E01/m8/AccumulateDamage.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "UpdateMissionEffectTransform", source="GF7E01/m8/UpdateMissionEffectTransform.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "PlayMissionSoundSeqA", source="GF7E01/m8/PlayMissionSoundSeqA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "PlayMissionSoundSeqB", source="GF7E01/m8/PlayMissionSoundSeqB.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(NonMatching, "SpawnSfxEmitter", source="GF7E01/m8/SpawnSfxEmitter.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "UpdateSfxEmitter", source="GF7E01/m8/UpdateSfxEmitter.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nopropagation']),
            Object(NonMatching, "SpawnEnemyFromParam", source="GF7E01/m8/SpawnEnemyFromParam.c"),
            Object(NonMatching, "EnemyUpdateFromParam", source="GF7E01/m8/EnemyUpdateFromParam.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "EnemyFromParamDraw", source="GF7E01/m8/EnemyFromParamDraw.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnEnemyA", source="GF7E01/m8/SpawnEnemyA.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "EnemyUpdateA", source="GF7E01/m8/EnemyUpdateA.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(NonMatching, "EnemyDrawA", source="GF7E01/m8/EnemyDrawA.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(NonMatching, "EnemyDeathSequenceA", source="GF7E01/m8/EnemyDeathSequenceA.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "EnemyUpdateCommonA", source="GF7E01/m8/EnemyUpdateCommonA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "EnemyStateMachineA", source="GF7E01/m8/EnemyStateMachineA.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnEnemyB", source="GF7E01/m8/SpawnEnemyB.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(NonMatching, "EnemyUpdateCommonB", source="GF7E01/m8/EnemyUpdateCommonB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateOrbitingChild", source="GF7E01/m8/UpdateOrbitingChild.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SyncEnemyToParent", source="GF7E01/m8/SyncEnemyToParent.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnEnemyC", source="GF7E01/m8/SpawnEnemyC.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(NonMatching, "EnemyUpdateC", source="GF7E01/m8/EnemyUpdateC.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SwapBulletHandles", source="GF7E01/m8/SwapBulletHandles.c", mw_version="GC/3.0a3", extra_cflags=['-O4,p', '-schedule', 'off']), Object(Matching, "CheckProjectileHit", source="GF7E01/m8/CheckProjectileHit.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SetupProjectileTransform", source="GF7E01/m8/SetupProjectileTransform.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0']),
            Object(NonMatching, "UpdateChargeTimer", source="GF7E01/m8/UpdateChargeTimer.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnSubObjectFromEntry", source="GF7E01/m8/SpawnSubObjectFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-opt', 'nopropagation']),
            Object(NonMatching, "SpawnSummonedObject", source="GF7E01/m8/SpawnSummonedObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-opt', 'nopropagation']),
            Object(NonMatching, "CheckSummonedObjectState", source="GF7E01/m8/CheckSummonedObjectState.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnProjectileEnemy", source="GF7E01/m8/SpawnProjectileEnemy.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ProjectileContactCallback", source="GF7E01/m8/ProjectileContactCallback.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(NonMatching, "ProjectileUpdate", source="GF7E01/m8/ProjectileUpdate.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ProjectileDraw", source="GF7E01/m8/ProjectileDraw.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SetDebugColorById", source="GF7E01/m8/SetDebugColorById.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ReleaseColorSlot", source="GF7E01/m8/ReleaseColorSlot.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "AllocColorSlot", source="GF7E01/m8/AllocColorSlot.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnColorProjectile", source="GF7E01/m8/SpawnColorProjectile.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ColorProjectileUpdate", source="GF7E01/m8/ColorProjectileUpdate.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ColorProjectileDestroy", source="GF7E01/m8/ColorProjectileDestroy.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "ColorProjectileDraw", source="GF7E01/m8/ColorProjectileDraw.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "ProjectileTrailDraw", source="GF7E01/m8/ProjectileTrailDraw.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "DamageOverTimeTick", source="GF7E01/m8/DamageOverTimeTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nopropagation']),
            Object(NonMatching, "SpawnBarrageEmitter", source="GF7E01/m8/SpawnBarrageEmitter.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "BarrageUpdate", source="GF7E01/m8/BarrageUpdate.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnRingEmitter", source="GF7E01/m8/SpawnRingEmitter.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "RingUpdate", source="GF7E01/m8/RingUpdate.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnRingSegment", source="GF7E01/m8/SpawnRingSegment.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnSpecialAttack", source="GF7E01/m8/SpawnSpecialAttack.c"),
            Object(NonMatching, "CaptureAttackParams", source="GF7E01/m8/CaptureAttackParams.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpecialAttackUpdate", source="GF7E01/m8/SpecialAttackUpdate.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpecialAttackDraw", source="GF7E01/m8/SpecialAttackDraw.cp", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(NonMatching, "FallingObjectTick", source="GF7E01/m8/FallingObjectTick.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0', '-fp_contract', 'off']),
            Object(NonMatching, "FallingObjectDraw", source="GF7E01/m8/FallingObjectDraw.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "SpawnFallingObject", source="GF7E01/m8/SpawnFallingObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FallingObjectUpdate", source="GF7E01/m8/FallingObjectUpdate.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "FallingObjectDrawAlt", source="GF7E01/m8/FallingObjectDrawAlt.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnObjectD", source="GF7E01/m8/SpawnObjectD.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(NonMatching, "ObjectEDraw", source="GF7E01/m8/ObjectEDraw.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "ObjectETick", source="GF7E01/m8/ObjectETick.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0', '-fp_contract', 'off']),
            Object(NonMatching, "IsHandleCacheValid", source="GF7E01/m8/IsHandleCacheValid.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "CopyVec3", source="GF7E01/m8/CopyVec3.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetHandle", source="GF7E01/m8/SetHandle.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnPickup", source="GF7E01/m8/SpawnPickup.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "FreePickupNode", source="GF7E01/m8/FreePickupNode.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(NonMatching, "DrawPickupNode", source="GF7E01/m8/DrawPickupNode.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "TowardTarget", source="GF7E01/m8/TowardTarget.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "EmitMoveSound", source="GF7E01/m8/EmitMoveSound.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnObjectF", source="GF7E01/m8/SpawnObjectF.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeObjectFSounds", source="GF7E01/m8/FreeObjectFSounds.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeObjectFSound2", source="GF7E01/m8/FreeObjectFSound2.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "RejectHitCallback", source="GF7E01/m8/RejectHitCallback.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "AbsorbHitCallback", source="GF7E01/m8/AbsorbHitCallback.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "DrawBarrierEffect", source="GF7E01/m8/DrawBarrierEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnObjectG", source="GF7E01/m8/SpawnObjectG.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeObjectG", source="GF7E01/m8/FreeObjectG.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectG", source="GF7E01/m8/DrawObjectG.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnObjectH", source="GF7E01/m8/SpawnObjectH.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectH", source="GF7E01/m8/DrawObjectH.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(NonMatching, "FreeObjectH", source="GF7E01/m8/FreeObjectH.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "AbsorbHitCallbackB", source="GF7E01/m8/AbsorbHitCallbackB.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnObjectI", source="GF7E01/m8/SpawnObjectI.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectI", source="GF7E01/m8/DrawObjectI.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "FreeObjectI", source="GF7E01/m8/FreeObjectI.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "AbsorbHitCallbackC", source="GF7E01/m8/AbsorbHitCallbackC.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnObjectJ", source="GF7E01/m8/SpawnObjectJ.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectJ", source="GF7E01/m8/DrawObjectJ.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "FreeObjectJ", source="GF7E01/m8/FreeObjectJ.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DamageObjectJ", source="GF7E01/m8/DamageObjectJ.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnObjectK", source="GF7E01/m8/SpawnObjectK.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeObjectK", source="GF7E01/m8/FreeObjectK.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectK", source="GF7E01/m8/DrawObjectK.c", mw_version="GC/1.3", extra_cflags=['-O2,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "InitBossSlot", source="GF7E01/m8/InitBossSlot.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "DrawBossSlot", source="GF7E01/m8/DrawBossSlot.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnBossSlot", source="GF7E01/m8/SpawnBossSlot.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeBossSlot", source="GF7E01/m8/FreeBossSlot.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnObjectL", source="GF7E01/m8/SpawnObjectL.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeObjectL", source="GF7E01/m8/FreeObjectL.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectL", source="GF7E01/m8/DrawObjectL.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(NonMatching, "InitObjectM", source="GF7E01/m8/InitObjectM.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnObjectM", source="GF7E01/m8/SpawnObjectM.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeObjectM", source="GF7E01/m8/FreeObjectM.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DrawObjectM", source="GF7E01/m8/DrawObjectM.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "AbsorbHitCallbackD", source="GF7E01/m8/AbsorbHitCallbackD.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "CutsceneTimerTick", source="GF7E01/m8/CutsceneTimerTick.c", mw_version="GC/1.3", extra_cflags=['-O2,s', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "InitCutsceneObject", source="GF7E01/m8/InitCutsceneObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "tu_11_2B5AC", source="GF7E01/m8/tu_11_2B5AC.c", mw_version="GC/1.3", extra_cflags=['-O3,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "CountSfxHits", source="GF7E01/m8/CountSfxHits.c", mw_version="GC/2.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "UpdateSfxObject", source="GF7E01/m8/UpdateSfxObject.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "IncrementSpawnCounter", source="GF7E01/m8/IncrementSpawnCounter.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "ShellDummyDraw", source="GF7E01/m8/ShellDummyDraw.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nopropagation', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "BossDamageCallback", source="GF7E01/m8/BossDamageCallback.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "NoOpStub_2C22C", source="GF7E01/m8/NoOpStub_2C22C.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "PlayBossAttackSfx", source="GF7E01/m8/PlayBossAttackSfx.c", mw_version="GC/1.3", extra_cflags=['-O4,s', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(NonMatching, "HideIfFlagSetA", source="GF7E01/m8/HideIfFlagSetA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "HideIfFlagSetB", source="GF7E01/m8/HideIfFlagSetB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnM4Boss", source="GF7E01/m8/SpawnM4Boss.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SpawnM4BossController", source="GF7E01/m8/SpawnM4BossController.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FreeM4BossController", source="GF7E01/m8/FreeM4BossController.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateTimedSpawn", source="GF7E01/m8/UpdateTimedSpawn.c"),
            Object(NonMatching, "ReportHitToObject", source="GF7E01/m8/ReportHitToObject.c", mw_version="GC/3.0a3", extra_cflags=['-O2,p']),
            Object(NonMatching, "CheckSpawnCondition", source="GF7E01/m8/CheckSpawnCondition.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SelectObjectPalette", source="GF7E01/m8/SelectObjectPalette.c", mw_version="GC/1.3.2", extra_cflags=['-O3,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "GetObjectValueByKey", source="GF7E01/m8/GetObjectValueByKey.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetTableEntry16", source="GF7E01/m8/GetTableEntry16.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "GetTableSubEntry", source="GF7E01/m8/GetTableSubEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FindTableEntry", source="GF7E01/m8/FindTableEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetTableSubEntryA", source="GF7E01/m8/GetTableSubEntryA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetObjectValueByKeyA", source="GF7E01/m8/GetObjectValueByKeyA.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "FindObjectByKey", source="GF7E01/m8/FindObjectByKey.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetObjectDataEntry", source="GF7E01/m8/GetObjectDataEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "IsSpecialObjectId", source="GF7E01/m8/IsSpecialObjectId.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetPlayerTransform", source="GF7E01/m8/GetPlayerTransform.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "CheckProximityId", source="GF7E01/m8/CheckProximityId.c", mw_version="GC/1.1p1", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetObjectStateValue", source="GF7E01/m8/GetObjectStateValue.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(NonMatching, "SetMasterVolume", source="GF7E01/m8/SetMasterVolume.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetTableValueByKey", source="GF7E01/m8/GetTableValueByKey.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "GetTableValueForObject", source="GF7E01/m8/GetTableValueForObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "GetTableValueByKeyB", source="GF7E01/m8/GetTableValueByKeyB.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetTableValueForObjectB", source="GF7E01/m8/GetTableValueForObjectB.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "GetTableSlotFieldA", source="GF7E01/m8/GetTableSlotFieldA.c", mw_version="GC/3.0a3", extra_cflags=['-O4,p']),
            Object(NonMatching, "GetTableSlotFieldB", source="GF7E01/m8/GetTableSlotFieldB.c", mw_version="GC/3.0a3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SumTableEntryCounts", source="GF7E01/m8/SumTableEntryCounts.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "SumTableEntryCosts", source="GF7E01/m8/SumTableEntryCosts.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateM4BossPaletteGroup", source="GF7E01/m8/UpdateM4BossPaletteGroup.c", mw_version="GC/3.0a5", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "AdvanceM4BossGroup", source="GF7E01/m8/AdvanceM4BossGroup.c", mw_version="GC/3.0a3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "AdjustObjectCounter", source="GF7E01/m8/AdjustObjectCounter.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetTableEntryFlags", source="GF7E01/m8/SetTableEntryFlags.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "ComputeSpreadPosition", source="GF7E01/m8/ComputeSpreadPosition.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SetPositionFromIndex", source="GF7E01/m8/SetPositionFromIndex.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "NoOpStub_36FC8", source="GF7E01/m8/NoOpStub_36FC8.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "ObjectDeathEffectDraw", source="GF7E01/m8/ObjectDeathEffectDraw.c", extra_cflags=['-O4,p', '-Cpp_exceptions', 'off', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "EffectUpdateDispatch", source="GF7E01/m8/EffectUpdateDispatch.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "FreeEffectObject", source="GF7E01/m8/FreeEffectObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "FadeStateA", source="GF7E01/m8/FadeStateA.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "FadeStateB", source="GF7E01/m8/FadeStateB.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "FadeStateC", source="GF7E01/m8/FadeStateC.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nocse', '-use_lmw_stmw', 'off']),
            Object(NonMatching, "UpdateEffectFadeC", source="GF7E01/m8/UpdateEffectFadeC.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-opt', 'nocse']),
            Object(NonMatching, "FadeStateA_2", source="GF7E01/m8/FadeStateA_2.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "FadeStateD", source="GF7E01/m8/FadeStateD.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nocse', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "UpdateEffectFadeA", source="GF7E01/m8/UpdateEffectFadeA.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "MeasureSplineLength", source="GF7E01/m8/MeasureSplineLength.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "SpawnSubObjectFromPosition", source="GF7E01/m8/SpawnSubObjectFromPosition.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnTimedSfxObject", source="GF7E01/m8/SpawnTimedSfxObject.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata2', '0']),
            Object(NonMatching, "NoOpStub_392BC", source="GF7E01/m8/NoOpStub_392BC.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(NonMatching, "SpawnGlobalEffect", source="GF7E01/m8/SpawnGlobalEffect.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "GlobalEffectDispatch", source="GF7E01/m8/GlobalEffectDispatch.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DespawnOnStageFlag", source="GF7E01/m8/DespawnOnStageFlag.c", mw_version="GC/1.3", extra_cflags=['-O3,p', '-sdata', '0']),
            Object(NonMatching, "DespawnIfBossActive", source="GF7E01/m8/DespawnIfBossActive.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "ResetBattleState", source="GF7E01/m8/ResetBattleState.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ComputeAngleBetween", source="GF7E01/m8/ComputeAngleBetween.c", mw_version="GC/1.3.2", extra_cflags=['-O4,s']),
            Object(NonMatching, "ComputePitchYawFromEntry", source="GF7E01/m8/ComputePitchYawFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(NonMatching, "SetDrawColorFromEntry", source="GF7E01/m8/SetDrawColorFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InterpolateTransform", source="GF7E01/m8/InterpolateTransform.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nopropagation']),
            Object(NonMatching, "JitterPosition", source="GF7E01/m8/JitterPosition.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "CountActiveEntries", source="GF7E01/m8/CountActiveEntries.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "SelectEntryByIndex", source="GF7E01/m8/SelectEntryByIndex.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SpawnHitSpark", source="GF7E01/m8/SpawnHitSpark.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "PlayHitSoundById", source="GF7E01/m8/PlayHitSoundById.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "KillCheckAndDespawn", source="GF7E01/m8/KillCheckAndDespawn.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DamageAndKnockback", source="GF7E01/m8/DamageAndKnockback.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nopropagation']),
            Object(NonMatching, "UpdateObjectEffectAlt", source="GF7E01/m8/UpdateObjectEffectAlt.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-use_lmw_stmw', 'off']),
            Object(NonMatching, "UpdateObjectEffect", source="GF7E01/m8/UpdateObjectEffect.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SetObjectIdFromParam", source="GF7E01/m8/SetObjectIdFromParam.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(NonMatching, "SetScreenShake", source="GF7E01/m8/SetScreenShake.c", mw_version="GC/1.0", extra_cflags=['-O3,p', '-sdata', '0']),
            Object(NonMatching, "CountMessageRepeat", source="GF7E01/m8/CountMessageRepeat.c", mw_version="GC/1.0"),
            Object(NonMatching, "CheckDistanceAndNotify", source="GF7E01/m8/CheckDistanceAndNotify.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-use_lmw_stmw', 'off']),
            Object(NonMatching, "UpdateSpringMotion", source="GF7E01/m8/UpdateSpringMotion.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "InitSpringMotion", source="GF7E01/m8/InitSpringMotion.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "SetRotationFromAngle", source="GF7E01/m8/SetRotationFromAngle.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "GetRotationFromAngle", source="GF7E01/m8/GetRotationFromAngle.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "GetAngleFromEntry", source="GF7E01/m8/GetAngleFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SamplePositionCurve", source="GF7E01/m8/SamplePositionCurve.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "GetObjectNameId", source="GF7E01/m8/GetObjectNameId.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "GetObjectNameIdByPtr", source="GF7E01/m8/GetObjectNameIdByPtr.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "GetObjectTypeId", source="GF7E01/m8/GetObjectTypeId.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitEffectFromEntry", source="GF7E01/m8/InitEffectFromEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitEffectFromEntryAlt", source="GF7E01/m8/InitEffectFromEntryAlt.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "DrawModelInstance", source="GF7E01/m8/DrawModelInstance.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "FlagBattleEnd", source="GF7E01/m8/FlagBattleEnd.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetFadeValue", source="GF7E01/m8/SetFadeValue.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetFadeValueAlt", source="GF7E01/m8/SetFadeValueAlt.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "SetGlobalLightColor", source="GF7E01/m8/SetGlobalLightColor.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "CountdownTimer", source="GF7E01/m8/CountdownTimer.c", mw_version="GC/1.0", extra_cflags=['-O4,p', '-opt', 'nopropagation']),
            Object(NonMatching, "EndEffectRender", source="GF7E01/m8/EndEffectRender.c", mw_version="GC/1.3"),
            Object(NonMatching, "BeginEffectRender", source="GF7E01/m8/BeginEffectRender.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "InitEffectFromEntryB", source="GF7E01/m8/InitEffectFromEntryB.c", mw_version="GC/1.3", extra_cflags=['-O1,p']),
            Object(NonMatching, "FlushQueuedEffect", source="GF7E01/m8/FlushQueuedEffect.c"),
            Object(NonMatching, "SpawnTableObject", source="GF7E01/m8/SpawnTableObject.c"),
            Object(NonMatching, "DamageKnockbackAlt", source="GF7E01/m8/DamageKnockbackAlt.c", mw_version="GC/1.3.2", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "NoOpStub_3FC9C", source="GF7E01/m8/NoOpStub_3FC9C.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetEffectParams", source="GF7E01/m8/SetEffectParams.c", mw_version="GC/1.3", extra_cflags=['-O2,p']),
            Object(NonMatching, "EffectUpdateDispatchAlt", source="GF7E01/m8/EffectUpdateDispatchAlt.c", mw_version="GC/1.3", extra_cflags=['-O2,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "DespawnAfterDelay", source="GF7E01/m8/DespawnAfterDelay.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0']),
            Object(NonMatching, "FadeoutAfterDelay", source="GF7E01/m8/FadeoutAfterDelay.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "BeginFadeIn", source="GF7E01/m8/BeginFadeIn.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "ContinueFadeIn", source="GF7E01/m8/ContinueFadeIn.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "BeginFadeOut", source="GF7E01/m8/BeginFadeOut.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "ContinueFadeOut", source="GF7E01/m8/ContinueFadeOut.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "NoOpStub_40250", source="GF7E01/m8/NoOpStub_40250.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "NoOpStub_40254", source="GF7E01/m8/NoOpStub_40254.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitProjectileState", source="GF7E01/m8/InitProjectileState.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "PickWeightedEntry", source="GF7E01/m8/PickWeightedEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "UpdateProjectileMovement", source="GF7E01/m8/UpdateProjectileMovement.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "NextStateStep", source="GF7E01/m8/NextStateStep.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "NoOpStub_40A74", source="GF7E01/m8/NoOpStub_40A74.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "NoOpStub_40A78", source="GF7E01/m8/NoOpStub_40A78.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "AdvanceToNextEntry", source="GF7E01/m8/AdvanceToNextEntry.c", mw_version="GC/1.0", extra_cflags=['-O1,p']),
            Object(NonMatching, "AdvanceToNextEntryA", source="GF7E01/m8/AdvanceToNextEntryA.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "DelayThenAdvance", source="GF7E01/m8/DelayThenAdvance.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "SetEntryDelay", source="GF7E01/m8/SetEntryDelay.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "NoOpStub_40B54", source="GF7E01/m8/NoOpStub_40B54.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(NonMatching, "NoOpStub_40B58", source="GF7E01/m8/NoOpStub_40B58.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "MoveProjectileStep", source="GF7E01/m8/MoveProjectileStep.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "InitDelayEntry", source="GF7E01/m8/InitDelayEntry.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "MoveProjectileStepAlt", source="GF7E01/m8/MoveProjectileStepAlt.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "InitDelayEntryAlt", source="GF7E01/m8/InitDelayEntryAlt.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "MoveAlongPath", source="GF7E01/m8/MoveAlongPath.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-Cpp_exceptions', 'off']),
            Object(NonMatching, "SetupPathMotion", source="GF7E01/m8/SetupPathMotion.c"),
            Object(NonMatching, "RotateTowardTarget", source="GF7E01/m8/RotateTowardTarget.c", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "StepAngleToward", source="GF7E01/m8/StepAngleToward.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "SolveBallisticVelocity", source="GF7E01/m8/SolveBallisticVelocity.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-opt', 'nocse', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "CheckGroundHeight", source="GF7E01/m8/CheckGroundHeight.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-opt', 'nocse']),
            Object(NonMatching, "GetObjectOffset", source="GF7E01/m8/GetObjectOffset.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0', '-opt', 'nopropagation']),
            Object(NonMatching, "SetObjectParam", source="GF7E01/m8/SetObjectParam.c", mw_version="GC/1.3", extra_cflags=['-O3,p']),
            Object(NonMatching, "auto_00_00041EFC_text", source="GF7E01/m8/auto_00_00041EFC_text.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "IsInputDisabled", source="GF7E01/m8/IsInputDisabled.c", mw_version="GC/1.3", extra_cflags=['-sdata', '0']),
            Object(NonMatching, "ClampVectorLength", source="GF7E01/m8/ClampVectorLength.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "TriggerCameraShake", source="GF7E01/m8/TriggerCameraShake.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "NoOpStub_4234C", source="GF7E01/m8/NoOpStub_4234C.c", mw_version="GC/1.0", extra_cflags=['-O3,p']),
            Object(NonMatching, "NoOpStub_4270C", source="GF7E01/m8/NoOpStub_4270C.c", mw_version="GC/1.0", extra_cflags=['-O2,p']),
            Object(NonMatching, "StartEffectWithDefault", source="GF7E01/m8/StartEffectWithDefault.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "AbsorbProjectileHit", source="GF7E01/m8/AbsorbProjectileHit.c", mw_version="GC/1.3", extra_cflags=['-O4,p']),
            Object(NonMatching, "NoOpStub_42CAC", source="GF7E01/m8/NoOpStub_42CAC.c", mw_version="GC/1.0", extra_cflags=['-O4,p']),
            Object(NonMatching, "__destroy_global_chain", source="GF7E01/m8/__destroy_global_chain.c", mw_version="GC/1.3", extra_cflags=['-O4,p', '-sdata', '0', '-sdata2', '0']),
            Object(NonMatching, "FreeM4Boss", source="GF7E01/m8/FreeM4Boss.c", mw_version="GC/1.3", extra_cflags=["-O4,p", "-sdata", "0", "-sdata2", "0"]),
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
    "SpawnMissionActor": [("@17", "lbl_11_rodata_390")],
    "SpawnEnemyA": [("@8", "lbl_11_rodata_7F0")],
    "SpawnBarrageEmitter": [("@13", "lbl_11_rodata_A50")],
    "SpawnRingEmitter": [("@16", "lbl_11_rodata_A80")],
    "SpawnTimedSfxObject": [("@13", "lbl_11_rodata_1528")],
    "JitterPosition": [("@6", "lbl_11_rodata_1588")],
    "SamplePositionCurve": [("@18", "jumptable_11_data_19D8")],
    "InitEffectFromEntryAlt": [("@23", "jumptable_11_data_1A10")],
    "auto_00_00041EFC_text": [("@6", "lbl_11_rodata_16A8")],
}

if m8_symbol_renames:
    binutils_dir = config.binutils_path or (config.build_dir / "binutils")
    objcopy_name = "powerpc-eabi-objcopy.exe" if is_windows() else "powerpc-eabi-objcopy"
    objcopy = binutils_dir / objcopy_name
    binutils_implicit = (
        [] if config.binutils_path else [str(config.build_dir / "binutils")]
    )

    _m8_rename_count = max(len(pairs) for pairs in m8_symbol_renames.values())
    config.custom_build_rules = [
        {
            "name": "m8_rename_symbol",
            # Preserve the object mtime: ninja's deps log records it for the
            # compile edge, and changing it would make every compile re-run.
            "command": (
                "cp -p $in $out.ref && "
                + " && ".join(
                    f"{objcopy} --redefine-sym=$old{i}=$new{i} --globalize-symbol=$new{i} $in"
                    for i in range(_m8_rename_count)
                )
                + " && touch -r $out.ref $in && rm -f $out.ref && touch $out"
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
                "variables": {
                    **{f"old{i}": old for i, (old, new) in enumerate(pairs)},
                    **{f"new{i}": new for i, (old, new) in enumerate(pairs)},
                },
            }
            for name, pairs in m8_symbol_renames.items()
        ],
    }

# These units have rodata constants that the compiler emits locally but the
# original translation unit shared with the rest of the module. The fixer
# compares relocations against the extracted object and either globalizes or
# externalizes each synthesized "@N" symbol.
m8_autofix_units = [
    "UpdateScenarioManager",
    "SetRandomSpawnPositionB",
    "UpdateSfxObject",
    "UpdateOrbitingChild",
    "SetRandomSpawnPositionC",
    "SetRandomSpawnPositionD",
    "SetRandomSpawnPositionE",
    "UpdateEffectFadeC",
    "SpawnSubObjectFromPosition",
    "UpdateObjectEffect",
    "SpawnSubObjectFromEntry",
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
