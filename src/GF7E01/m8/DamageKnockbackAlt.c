#include "m8/m8_types.h"

extern s32 fn_8001CFEC(void);
extern s32 fn_8001EEC0(u8 *);
extern void fn_800EB088(void *, u8, s32, s32);
extern void fn_80020FD4(u8 *, s32, u8 *, u8 *);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);
extern s32 InitSpringMotion(f32 *, f32 *, s32, f32, f32);
extern const f32 lbl_11_rodata_1658[];
extern const f32 lbl_11_rodata_165C[];
extern const f32 lbl_11_rodata_1664[];
extern const f32 lbl_11_rodata_1668[];

s32 DamageKnockbackAlt(u8 *s, u8 *b, u8 *c) {
    Vec3 sp __attribute__((aligned(16)));
    s32 n;

    if (*(s16 *)(s + 0xDE) <= 0) {
        return 1;
    }
    if (b == 0) {
        return 0;
    }
    if (fn_8001CFEC() != 0) {
        return 0;
    }
    fn_800EB088(c + 8, *(u8 *)(b + 0x2A), 5, 0);
    n = fn_8001EEC0(b);
    *(f32 *)(s + 0xE8) = lbl_11_rodata_165C[0];
    *(s16 *)(s + 0xDE) = *(s16 *)(s + 0xDE) - n;
    if (*(s16 *)(s + 0xDE) <= 0) {
        *(s16 *)(s + 0xDE) = 0;
        *(s32 *)(s + 0x110) |= 1;
        fn_80020FD4(s, 6, b, c);
        return 1;
    }
    fn_8009145C(0x36, s + 0x80, 0, 0, lbl_11_rodata_165C[0], lbl_11_rodata_1658[0]);
    sp.x = *(f32 *)(s + 0x80) - *(f32 *)(c + 8);
    sp.y = *(f32 *)(s + 0x84) - *(f32 *)(c + 0xC);
    sp.z = *(f32 *)(s + 0x88) - *(f32 *)(c + 0x10);
    if (*(s16 *)(s + 0xF4) != 0x32) {
        if (*(s16 *)(s + 0xF4) != 0x4B) {
            InitSpringMotion((f32 *)(s + 0x130), (f32 *)&sp, 0, lbl_11_rodata_1664[0], lbl_11_rodata_1668[0]);
        }
    }
    return 0;
}
