#include "dolphin/types.h"

extern f32 lbl_11_rodata_1658[];
void BeginFadeOut(u8* p) {
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_1658[0];
    *(u32 *)(p + 0x110) |= 4;
    *(u32 *)(p + 0x34) = *(u32 *)(p + 0x34) + 1;
}
