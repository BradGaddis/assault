#ifndef M8_H
#define M8_H

#include <dolphin/types.h>

/*
 * m8 core helpers shared across the module.
 *
 * Filled in incrementally: only the symbols that more than one m8 TU already
 * references are declared here.
 */

/* 0x41FDC: build a 4x4 rotation matrix from an axis and a 16-bit angle. */
void MakeRotationMatrixFromAxisAngle(f32 *m, const f32 *axis, u32 angle);

#endif // M8_H
