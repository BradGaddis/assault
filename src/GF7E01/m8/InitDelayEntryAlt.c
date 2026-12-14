#include "dolphin/types.h"

extern const f32 lbl_11_rodata_1658[];
extern const f32 lbl_11_rodata_1660[];

void InitDelayEntryAlt(u8 *p) {
    u8 *q = *(u8 **)(p + 0x108);

    *(f32 *)(p + 0x194) = lbl_11_rodata_1658[0];
    *(f32 *)(p + 0x198) = lbl_11_rodata_1660[0];
    *(u16 *)(p + 0x10e) = *(u32 *)(q + 0x1c);
    *(s16 *)(p + 0x10c) = *(s16 *)(p + 0x10c) + 1;
}
