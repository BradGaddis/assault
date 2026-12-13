#include "types.h"

extern u8 lbl_802B2900[];
extern u8 lbl_11_data_CC0[];
extern const f32 lbl_11_rodata_A74[];
extern const f32 lbl_11_rodata_A78[];
extern const f32 lbl_11_rodata_A7C[];
extern const f32 lbl_11_rodata_A80[];
extern void *fn_8003D1D4(void *, s32, s32, s32);
extern void fn_8002010C(void *, s32, s32);
extern s32 fn_11_3C9B4(s32, f32 *);
extern s32 fn_11_3D880(s32, s32);
extern s32 fn_11_3D8E0(s32);
extern void fn_11_E778(u32, s32, u8 *);
extern u32 fn_11_3A8B0(u32, u32, f32 *, s32);
extern u32 fn_11_3A85C(u32, u32);
extern void fn_11_3C238(void *, u32);
extern void fn_11_F6D4(u32, s32, s32);
extern void fn_11_DFE8(void);
extern void fn_11_B1DC(void);

u32 fn_11_DE1C(u32 arg0, s32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x1E0);

    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));
        u32 i;
        u32 q;

        fn_11_3C9B4(arg1, v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, -1);
        *(u8 *) (p + 0xAC) = 2;
        *(u32 *) (p + 0xA8) = fn_11_3D880(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = fn_11_3D8E0(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) fn_11_DFE8;
        *(u32 *) (p + 0x2C) = (u32) fn_11_B1DC;
        for (i = 0; i < 0xE; i++) {
            q = (u32) fn_8003D1D4(lbl_802B2900, (s32) p, -1, 0x180);
            if (q != 0) {
                fn_11_E778(q, (s32) i, lbl_11_data_CC0);
            }
        }
        *(u32 *) (p + 0xC4) = 0;
        *(f32 *) (p + 0x80) = v[0];
        *(f32 *) (p + 0x84) = v[1];
        *(f32 *) (p + 0x88) = v[2];
        *(f32 *) (p + 0x13C) = lbl_11_rodata_A74[0];
        fn_11_3C238((void *) p, *(u32 *) (p + 0x100));
        *(f32 *) (p + 0xEC) = lbl_11_rodata_A78[0];
        *(f32 *) (p + 0x13C) = (f32) (s32) fn_11_3A8B0(p, *(u32 *) (p + 0x100),
                                                     (f32 *) (p + 0x80), 0);
        *(u16 *) (p + 0x140) = fn_11_3A85C(p, *(u32 *) (p + 0x100));
        *(u16 *) (p + 0x142) = 0;
        *(f32 *) (p + 0x130) = lbl_11_rodata_A7C[0];
        fn_11_F6D4(p, 0, 0);
    }
    return p;
}
