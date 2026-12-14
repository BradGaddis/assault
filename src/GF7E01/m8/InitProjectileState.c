#include "dolphin/types.h"

extern const f32 lbl_11_rodata_165C[];
extern u8 *lbl_80386450[];

void InitProjectileState(u8 *p) {
    u8 *q = *(u8 **)(p + 0x108);

    *(f32 *)(p + 0x184) = *(f32 *)(q + 0xc);
    *(u32 *)(p + 0x19c) = lbl_80386450[0][0xc4];
    *(u32 *)(p + 0x1a8) = 0;
    *(u16 *)(p + 0x10e) = *(u32 *)(q + 0x1c);
    *(s16 *)(p + 0x10c) = *(s16 *)(p + 0x10c) + 1;
    *(f32 *)(p + 0x198) = lbl_11_rodata_165C[0];
}
