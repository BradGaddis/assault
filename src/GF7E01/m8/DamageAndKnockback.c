#include "dolphin/types.h"

extern s32 fn_8001EEC0(void *);
extern void fn_800EB088(void *, u32, s32, s32);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);
extern void fn_80020FD4(void *, s32, void *, void *);
extern const f32 lbl_11_rodata_15C8[];
extern const f32 lbl_11_rodata_15D8[];

s32 DamageAndKnockback(u8 *a, u8 *b, u8 *c) {
    u8 *s = a;
    s32 n;

    if (*(s16 *)(s + 0xDE) <= 0) {
        return 1;
    }
    if (b == 0) {
        return 0;
    }
    if (*(u16 *)(b + 0x28) >= 0x27) {
        return 0;
    }
    fn_800EB088(c + 8, *(u8 *)(b + 0x2A), 5, 0);
    n = fn_8001EEC0(b);
    *(u16 *)(s + 0xE2) = n;
    *(f32 *)(s + 0xE8) = lbl_11_rodata_15C8[0];
    *(s16 *)(s + 0xDE) = *(s16 *)(s + 0xDE) - *(u16 *)(s + 0xE2);
    if (*(s16 *)(s + 0xDE) <= 0) {
        *(s16 *)(s + 0xDE) = 0;
        fn_80020FD4(s, 6, b, c);
        return 1;
    }
    fn_8009145C(0x36, c + 8, 0, 0, lbl_11_rodata_15C8[0], lbl_11_rodata_15D8[0]);
    return 0;
}
