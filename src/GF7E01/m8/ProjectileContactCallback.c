#include "dolphin/types.h"

extern f32 lbl_11_rodata_98C[];
extern f32 lbl_11_rodata_990[];

extern void CountMessageRepeat(s16);
extern s32 fn_8001CFEC(void);
extern s32 fn_8001EEC0(void *);
extern void fn_800EB088(void *, u8, s32, s32);
extern void fn_80020FD4(void *, s32, void *, void *);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);

s32 ProjectileContactCallback(u8 * __restrict arg0, u8 * __restrict arg1, u8 * __restrict arg2) {
    u8 *self = arg0;
    u32 t;

    if (*(s16 *) (self + 0xDE) <= 0) {
        return 1;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (*(u16 *) (arg1 + 0x28) >= 0x27U) {
        return 0;
    }
    if (fn_8001CFEC() != 0) {
        return 0;
    }
    if (*(s32 *) (self + 0x120) == 1 && *(s32 *) (self + 0x11C) != 0) {
        CountMessageRepeat(*(s16 *) (self + 0xF4));
        *(u8 *) (arg2 + 0x20) = 0x1C;
        return 0;
    }
    fn_800EB088((void *) (arg2 + 8), arg1[0x2A], 5, 0);
    t = fn_8001EEC0(arg1);
    *(u16 *) (self + 0xE2) = (u16) t;
    *(f32 *) (self + 0xE8) = lbl_11_rodata_98C[0];
    *(s16 *) (self + 0xDE) = (s16) (*(s16 *) (self + 0xDE) - *(u16 *) (self + 0xE2));
    if (*(s16 *) (self + 0xDE) <= 0) {
        *(s16 *) (self + 0xDE) = 0;
        fn_80020FD4(self, 6, arg1, (void *) arg2);
        return 1;
    }
    fn_8009145C(0x36, (void *) (arg2 + 8), 0, 0, lbl_11_rodata_98C[0], lbl_11_rodata_990[0]);
    return 0;
}
