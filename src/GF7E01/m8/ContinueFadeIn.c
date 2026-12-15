#include "dolphin/types.h"

extern const f32 lbl_11_rodata_165C[];
extern const f32 lbl_11_rodata_166C[];
extern f32 FrameDeltaTime[];

void ContinueFadeIn(u8 *p) {
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_166C[0] * FrameDeltaTime[0] + *(f32 *)(p + 0x1D8);
    if (!(*(f32 *)(p + 0x1D8) >= lbl_11_rodata_165C[0])) {
        return;
    }
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_165C[0];
    *(u32 *)(p + 0x110) &= 0xFFFFFFFB;
    *(u32 *)(p + 0x34) = *(u32 *)(p + 0x34) + 1;
}
