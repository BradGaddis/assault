#include "types.h"

extern u8 lbl_802B2900[];
extern const f32 lbl_11_rodata_988[];
extern void *fn_8003D1D4(void *, s32, s32, s32);
extern void fn_8002010C(void *, s32, s32);
extern s32 fn_11_3C9B4(s32, f32 *);
extern s32 fn_11_3D880(s32, s32);
extern s32 fn_11_3D8E0(s32);
extern void fn_11_3C238(void *, u32);
extern void fn_11_BF4C(void);
extern void fn_11_C094(void);
extern void fn_11_C6AC(void);

u32 fn_11_BE08(u32 arg0, s32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x170);

    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));

        fn_11_3C9B4(arg1, v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        if (fn_11_3D8E0(*(u32 *) (p + 0x100)) == 0x32) {
            fn_8002010C((void *) p, 4, 0x32);
        } else {
            fn_8002010C((void *) p, 4, 0x3A);
        }
        *(u8 *) (p + 0xAC) = 4;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = fn_11_3D880(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = fn_11_3D8E0(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) fn_11_C094;
        *(u32 *) (p + 0x2C) = (u32) fn_11_C6AC;
        *(u32 *) (p + 0xC4) = (u32) fn_11_BF4C;
        *(f32 *) (p + 0x80) = v[0];
        *(f32 *) (p + 0x84) = v[1];
        *(f32 *) (p + 0x88) = v[2];
        fn_11_3C238((void *) p, *(u32 *) (p + 0x100));
        *(u32 *) (p + 0x11C) = *(s16 *) (p + 0xDE);
        if (*(s16 *) (p + 0xF4) == 0x3C) {
            *(f32 *) (p + 0xEC) = lbl_11_rodata_988[0];
        }
    }
    return p;
}
