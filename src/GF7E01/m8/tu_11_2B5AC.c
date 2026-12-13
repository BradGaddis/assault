#include "types.h"

extern u8 lbl_802B2900[];
extern u8* fn_8003D1D4(u8*, s32, s32, s32);
extern void fn_8002010C(u8*, s32, s32);
extern void fn_11_2B780(void);
extern void fn_11_2B72C(void);
extern const f32 lbl_11_rodata_1318;

u8* fn_11_2B5AC(s32 a, u8* b) {
    u8* p;
    u8* bb = *(u8**)b;

    p = fn_8003D1D4(lbl_802B2900, a, -1, 0x110);
    if (p != NULL) {
        fn_8002010C(p, 4, 0xD7);
        *(u32*)(p + 0x20) = (u32)fn_11_2B780;
        *(u16*)(p + 6) &= 0xFFFE;
        *(u16*)(p + 0xC8) |= 0x4000;
        *(f32*)(p + 0x80) = *(f32*)(bb + 0);
        *(f32*)(p + 0x84) = lbl_11_rodata_1318 + *(f32*)(bb + 4);
        *(f32*)(p + 0x88) = *(f32*)(bb + 8);
        *(u32*)(p + 0x104) = 1;
        *(u32*)(p + 0xC4) = (u32)fn_11_2B72C;
    }
    return p;
}

u8* fn_11_2B66C(s32 a, u8* b) {
    u8* p;
    u8* bb = *(u8**)b;

    p = fn_8003D1D4(lbl_802B2900, a, -1, 0x110);
    if (p != NULL) {
        fn_8002010C(p, 4, 0xD7);
        *(u32*)(p + 0x20) = (u32)fn_11_2B780;
        *(u16*)(p + 6) &= 0xFFFE;
        *(u16*)(p + 0xC8) |= 0x4000;
        *(f32*)(p + 0x80) = *(f32*)(bb + 0);
        *(f32*)(p + 0x84) = lbl_11_rodata_1318 + *(f32*)(bb + 4);
        *(f32*)(p + 0x88) = *(f32*)(bb + 8);
        *(u32*)(p + 0x104) = 0;
        *(u32*)(p + 0xC4) = (u32)fn_11_2B72C;
    }
    return p;
}
