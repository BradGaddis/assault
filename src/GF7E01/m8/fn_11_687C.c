#include "types.h"

extern u8 lbl_802B2900[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern void fn_11_3C9B4(u32, f32 *);
extern void fn_8002010C(void *, s32, s32);
extern s32 fn_11_3D880(u32, s32);
extern s32 fn_11_3D8E0(u32);
extern void fn_11_3C238(void *, u32);
extern void fn_11_69FC(void);
extern void fn_11_7C40(void);
extern void fn_11_3BF48(void);

u32 fn_11_687C(u32 arg0, u32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x1E0);

    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));

        *(u32 *) (p + 0x1AC) = arg1;
        fn_11_3C9B4(arg1, v);
        fn_8002010C((void *) p, 4, 0x2A);
        *(u8 *) (p + 0xAC) = 4;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = fn_11_3D880(*(u32 *) (p + 0x1AC), 1);
        *(u16 *) (p + 0xF4) = fn_11_3D8E0(*(u32 *) (p + 0x1AC));
        *(u32 *) (p + 0x20) = (u32) fn_11_69FC;
        *(u32 *) (p + 0x2C) = (u32) fn_11_7C40;
        *(u16 *) (p + 6) |= 1;
        switch (*(s16 *) (p + 0xF4)) {
        case 0x27:
        default:
            *(u32 *) (p + 0x114) = 3;
            break;
        case 0x28:
            *(u32 *) (p + 0x114) = 4;
            *(u32 *) (p + 0x10C) = 1;
            break;
        case 0x29:
            *(u32 *) (p + 0x114) = 5;
            break;
        case 0x45:
            *(u32 *) (p + 0x114) = 1;
            break;
        case 0x46:
            *(u32 *) (p + 0x114) = 2;
            break;
        }
        *(u32 *) (p + 0xC4) = (u32) fn_11_3BF48;
        *(f32 *) (p + 0x80) = v[0];
        *(f32 *) (p + 0x84) = v[1];
        *(f32 *) (p + 0x88) = v[2];
        fn_11_3C238((void *) p, *(u32 *) (p + 0x1AC));
    }
    return p;
}
