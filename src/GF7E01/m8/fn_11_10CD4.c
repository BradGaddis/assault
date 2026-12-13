#include "types.h"

extern void fn_8001F194(s32);
extern f32 fn_80066520(void *, void *, s32, s32);
extern s32 fn_80025264(void *);
extern void fn_11_43248(void *, void *, u32);
extern void fn_8003CFD0(void *, void *);
extern f32 lbl_11_rodata_B68[];
extern f32 lbl_11_rodata_B48[];
extern f32 lbl_80385B08[];
extern u8 lbl_802B2900[];

void fn_11_10CD4(u8 *a) {
    u8 buf[0x40];
    f32 f;

    fn_8001F194(*(u16 *)(a + 0x12C));
    *(f32 *)(a + 0x84) = *(f32 *)(a + 0x84) - lbl_11_rodata_B68[0] * lbl_80385B08[0];
    f = fn_80066520(a + 0x80, buf, 0, 0x20);
    if (*(s16 *)(buf) >= 0) {
        if (*(f32 *)(a + 0x84) < lbl_11_rodata_B48[0] + f) {
            *(s16 *)(a + 0xDE) = -1;
        }
    } else {
        *(s16 *)(a + 0xDE) = -1;
    }
    *(f32 *)(a + 0x108) = *(f32 *)(a + 0x80);
    *(f32 *)(a + 0x10C) = *(f32 *)(a + 0x84);
    *(f32 *)(a + 0x110) = *(f32 *)(a + 0x88);
    if (fn_80025264(a + 0x104) != 0) {
        fn_11_43248(a, a + 0x80, *(u16 *)(a + 0x12C));
        fn_8003CFD0(lbl_802B2900, a);
    } else if (*(s16 *)(a + 0xDE) <= 0) {
        fn_11_43248(a, a + 0x80, *(u16 *)(a + 0x12C));
        fn_8003CFD0(lbl_802B2900, a);
    }
}
