#include "types.h"

extern u8 lbl_802B2900[];
extern const f32 lbl_11_rodata_918[];
extern const f32 lbl_11_rodata_920[];
extern void *fn_8003D1D4(void *, s32, s32, s32);
extern void fn_8002010C(void *, s32, s32);
extern s16 fn_80067D2C(s32, void *, s32, void *, s32);
extern void fn_11_3C238(void *, s32);
extern void fn_8015E874(void *, void *, void *);
extern void fn_11_B3CC(void);
extern void fn_11_B640(void);
extern void fn_11_B9FC(void);

u32 fn_11_B24C(u32 arg0, s32 arg1, void *arg2) {
    u8 *t;
    u8 *s;
    u32 p;
    s32 v;

    p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x170);
    if (p != 0) {
        s = *(u8 **) (p + 0x10);
        t = (u8 *) arg2 + arg1 * 0x30;
        fn_8002010C((void *) p, 4, *(s32 *) (t + 0x24));
        v = *(s32 *) (t + 0x28);
        if (v >= 0) {
            *(s16 *) (p + 0xDC) = fn_80067D2C(v, (void *) p, 0, (void *) (p + 0x40), 0x19FF);
        }
        *(u8 *) (p + 0xAC) = 2;
        *(u32 *) (p + 0x160) = (u32) arg2;
        *(u32 *) (p + 0xA8) = *(u32 *) (t + 0xC);
        *(s16 *) (p + 0xF4) = *(s16 *) (s + 0xF4);
        *(u32 *) (p + 0x20) = (u32) fn_11_B640;
        *(u32 *) (p + 0x2C) = (u32) fn_11_B9FC;
        v = *(s32 *) (t + 0x20);
        if (v < *(s32 *) (s + 0x12C)) {
            *(s32 *) (s + 0x12C) = v;
        }
        if (*(s32 *) (t + 0x20) < 0) {
            fn_11_3C238((void *) p, *(s32 *) (s + 0x100));
        } else {
            *(s16 *) (p + 0xE0) = 0x2710;
            *(s16 *) (p + 0xDE) = *(s16 *) (p + 0xE0);
            *(u32 *) (p + 0xC4) = 0;
        }
        *(u32 *) (p + 0xC4) = (u32) fn_11_B3CC;
        *(f32 *) (p + 0xEC) = lbl_11_rodata_920[0];
        *(u32 *) (p + 0x100) = (u32) arg1;
        *(f32 *) (p + 0x104) = lbl_11_rodata_918[0];
        fn_8015E874((void *) (p + 0x80), (void *) (s + 0x80), t);
        *(s32 *) (p + 0x90) = (s32) *(f32 *) (t + 0x10);
        *(s32 *) (p + 0x94) = (s32) *(f32 *) (t + 0x14);
        *(s32 *) (p + 0x98) = (s32) *(f32 *) (t + 0x18);
    }
    return p;
}
