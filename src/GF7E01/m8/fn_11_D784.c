#include "types.h"

extern u8 lbl_802B2900[];
extern const f32 lbl_11_rodata_A48[];
extern const f32 lbl_11_rodata_A50[];
extern u8 lbl_11_data_A40[];
extern void *fn_8003D1D4(void *, s32, s32, s32);
extern void fn_8002010C(void *, s32, s32);
extern s32 fn_11_3C9B4(s32, f32 *);
extern s32 fn_11_3D880(s32, s32);
extern s32 fn_11_3D8E0(s32);
extern void fn_11_E708(void *, s32, u8 *);
extern u32 fn_11_3A8B0(u32, u32, f32 *, s32);
extern u32 fn_11_3A85C(u32, u32);
extern void fn_11_3C238(void *, u32);
extern void fn_11_D90C(void);
extern void fn_11_B1DC(void);

u32 fn_11_D784(u32 arg0, s32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x1E0);

    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));
        u32 i;

        fn_11_3C9B4(arg1, v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, -1);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = fn_11_3D880(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = fn_11_3D8E0(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) fn_11_D90C;
        *(u32 *) (p + 0x2C) = (u32) fn_11_B1DC;
        for (i = 0; i < 0xA; i++) {
            fn_11_E708((void *) p, i, lbl_11_data_A40);
        }
        *(u32 *) (p + 0xC4) = 0;
        *(f32 *) (p + 0x80) = v[0];
        *(f32 *) (p + 0x84) = v[1];
        *(f32 *) (p + 0x88) = v[2];
        *(f32 *) (p + 0x130) = lbl_11_rodata_A48[0];
        fn_11_3C238((void *) p, *(u32 *) (p + 0x100));
        *(f32 *) (p + 0x13C) = (f32) (s32) fn_11_3A8B0(p, *(u32 *) (p + 0x100),
                                                     (f32 *) (p + 0x80), 0);
        *(u16 *) (p + 0x140) = fn_11_3A85C(p, *(u32 *) (p + 0x100));
        *(u16 *) (p + 0x142) = 0;
    }
    return p;
}
