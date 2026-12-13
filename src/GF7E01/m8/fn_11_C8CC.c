#include "types.h"

extern u8 lbl_802B2900[];
extern const f32 lbl_11_rodata_9B0[];
extern void *fn_8003D1D4(void *, s32, s32, s32);
extern void fn_8002010C(void *, s32, s32);
extern s32 fn_80067D2C(s32, void *, s32, void *, u32);
extern s32 fn_11_3C9B4(s32, f32 *);
extern s32 fn_11_3D880(s32, s32);
extern s32 fn_11_3D8E0(s32);
extern s32 fn_11_C888(s32);
extern void fn_11_3C238(void *, u32, f32);
extern void fn_11_3BF48(void);
extern void fn_11_CA10(void);
extern void fn_11_CA5C(void);
extern void fn_11_CE14(void);

u32 fn_11_C8CC(u32 arg0, s32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x150);

    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));
        f32 v2;

        fn_11_3C9B4(arg1, v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, 0x38);
        *(s16 *) (p + 0xDC) = fn_80067D2C(0x9C, (void *) p, 0, (void *) (p + 0x40), 0x19FF);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = fn_11_3D880(*(u32 *) (p + 0x100), 1);
        *(u16 *) (p + 0xF4) = fn_11_3D8E0(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) fn_11_CA10;
        *(u32 *) (p + 0x2C) = (u32) fn_11_CE14;
        *(u32 *) (p + 0x28) = (u32) fn_11_CA5C;
        *(u32 *) (p + 0xC4) = (u32) fn_11_3BF48;
        *(f32 *) (p + 0x80) = v[0];
        *(f32 *) (p + 0x84) = v[1];
        v2 = v[2];
        *(f32 *) (p + 0x88) = v2;
        *(f32 *) (p + 0xEC) = lbl_11_rodata_9B0[0];
        fn_11_3C238((void *) p, *(u32 *) (p + 0x100), v2);
        *(u32 *) (p + 0x12C) = fn_11_C888(*(u32 *) (p + 0x10));
    }
    return p;
}
