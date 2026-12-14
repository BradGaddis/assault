#include "dolphin/types.h"

extern const f32 lbl_11_rodata_6C8;
extern const f32 lbl_11_rodata_6CC;

extern void *fn_8001F194(u16);

s32 AccumulateDamage(u8 *self, const u8 *arg) {
    s16 n;
    u8 *p;

    if (arg[0x2A] >= 4) {
        return 0;
    }
    p = fn_8001F194(*(u16 *) (arg + 0x28));
    if (arg[0x20] == 3) {
        n = *(s16 *) (p + 0xE);
        *(f32 *) (self + 0x164) = lbl_11_rodata_6C8;
    } else {
        n = *(s16 *) (p + 0x14);
        *(f32 *) (self + 0x164) = lbl_11_rodata_6CC;
    }
    *(u16 *) (self + 0xE2) += n;
    *(s16 *) (self + 0xDE) -= n;
    if (*(s16 *) (self + 0xDE) < 0) {
        *(s16 *) (self + 0xDE) = 0;
        return 1;
    }
    return 0;
}
