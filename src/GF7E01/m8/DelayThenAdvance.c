#include "dolphin/types.h"

extern f32 lbl_11_rodata_1658[];
extern f32 FrameDeltaTime[];
void DelayThenAdvance(u8* p) {
    if (*(f32 *)(p + 0x184) > lbl_11_rodata_1658[0]) {
        *(f32 *)(p + 0x184) = *(f32 *)(p + 0x184) - FrameDeltaTime[0];
        return;
    }
    if (*(s16 *)(p + 0x10E) != 0) {
        *(s16 *)(p + 0x10C) = 0;
        *(u8 **)(p + 0x108) = *(u8 **)(p + 0x104) + *(s16 *)(p + 0x10E) * 0x20;
    } else {
        *(u32 *)(p + 0x108) = 0;
    }
}
