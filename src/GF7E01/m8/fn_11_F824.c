#include "types.h"

extern u8 lbl_802B2900[];
extern u8 lbl_802A2B60[];
extern u8 lbl_11_bss_8[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern void fn_11_3C9B4(u32, f32 *);
extern void fn_8002010C(void *, s32, s32);
extern s32 fn_11_3D880(u32, s32);
extern s32 fn_11_3D8E0(u32);
extern void fn_11_3C238(void *, u32);
extern void fn_11_FA80(void);
extern void fn_11_10644(void);
extern void fn_11_F974(void);

u32 fn_11_F824(u32 arg0, u32 arg1) {
    u32 p;

    if (*(u8 *) (lbl_802A2B60 + 0x13E) != 4) {
        return 0;
    }
    p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x400);
    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));

        fn_11_3C9B4(arg1, v);
        *(f32 *) (p + 0x140) = v[0];
        *(f32 *) (p + 0x144) = v[1];
        *(f32 *) (p + 0x148) = v[2];
        *(u32 *) (p + 0x158) = 5;
        *(u32 *) (p + 0x100) = arg1;
        fn_8002010C((void *) p, 4, 0x35);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0x4000;
        *(u32 *) (p + 0xA8) = fn_11_3D880(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = fn_11_3D8E0(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) fn_11_FA80;
        *(u32 *) (p + 0x2C) = (u32) fn_11_10644;
        *(u32 *) (p + 0x184) = (*(u32 *) lbl_11_bss_8)++;
        *(u32 *) (p + 0xC4) = (u32) fn_11_F974;
        *(f32 *) (p + 0x80) = *(f32 *) (p + 0x140);
        *(f32 *) (p + 0x84) = *(f32 *) (p + 0x144);
        *(f32 *) (p + 0x88) = *(f32 *) (p + 0x148);
        fn_11_3C238((void *) p, *(u32 *) (p + 0x100));
    }
    return p;
}
