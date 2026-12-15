#include "dolphin/types.h"

extern const f32 lbl_11_rodata_14B0[];
extern const f32 lbl_11_rodata_14C0[];
extern const f32 FrameDeltaTime[];

void FadeStateA_2(u8 *p) {
    if (*(f32 *)(p + 0x110) < lbl_11_rodata_14B0[0]) {
        *(f32 *)(p + 0x108) = *(f32 *)(p + 0x110);
        if (*(f32 *)(p + 0x108) < lbl_11_rodata_14C0[0]) {
            *(f32 *)(p + 0x108) = lbl_11_rodata_14C0[0];
        }
    } else {
        *(f32 *)(p + 0x108) = lbl_11_rodata_14B0[0];
    }
    *(f32 *)(p + 0x110) = *(f32 *)(p + 0x110) - FrameDeltaTime[0];
    if (!(*(f32 *)(p + 0x110) <= lbl_11_rodata_14C0[0])) {
        return;
    }
    *(s16 *)(p + 0x100) = *(s16 *)(p + 0x100) + 1;
}
