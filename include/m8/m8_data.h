#ifndef M8_DATA_H
#define M8_DATA_H

#include <dolphin/types.h>

#include "m8/m8_types.h"

/*
 * Shared m8 module data: the hand-written constant pool at the head of
 * auto_03 (rodata), plus the state blobs and constants that more than one TU
 * reads out of the auto-generated auto_03 (rodata) / auto_04 (data) /
 * auto_05 (bss) units. Single-TU labels stay declared in their own .c file.
 */

/* Common scalar constants. */
extern const f32 lbl_11_rodata_FD4;
extern const f32 lbl_11_rodata_FD8;

/* m8 .rodata 0x348: 0.0f.  Used by UpdateScenarioManager when it zeroes the
 * stage elapsed timer and by StartMissionStage. */
extern f32 ZeroFloat[];

/* m8 .rodata 0x34C: 360000.0f, the upper clamp for the stage elapsed timer in
 * UpdateScenarioManager. */
extern f32 MaxStageTime[];

/* Constant pool vector + scalars. */
extern const Vec3 lbl_11_rodata_FC4;  /* (1, 0, 0) */
extern const f32 lbl_11_rodata_1018;  /* -0.5 */

#endif // M8_DATA_H
