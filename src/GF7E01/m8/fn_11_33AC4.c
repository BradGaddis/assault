#include "types.h"

extern u8 lbl_802B2900[];
extern const f32 lbl_11_rodata_1488[];
extern f32 lbl_80385B08[];
extern s32 fn_11_3BD3C(s32, u32, f32);
extern void fn_11_35784(s32, u32, s32, s32, s32);
extern void fn_8003CE84(void *, void *);
extern void fn_8003CFD0(void *, void *);
extern u32 fn_11_32938(u32, u32, u32, u32, u32, u32, u32, u32);
extern void fn_11_3AD28(u32, u32);

void fn_11_33AC4(u32 a0) {
    f32 t;
    u32 h;
    u32 r;

    t = *(f32 *) (a0 + 0x38);
    *(f32 *) (a0 + 0x38) = t - lbl_80385B08[0];
    h = *(u32 *) (a0 + 0x44);
    if (fn_11_3BD3C(0, h, t) < 0) {
        fn_11_35784(*(s16 *) (h + 0xA), *(u8 *) (h + 0xE), 5, -1, 0);
        fn_8003CE84(lbl_802B2900, (void *) a0);
        fn_8003CFD0(lbl_802B2900, (void *) a0);
        return;
    }
    if (*(f32 *) (a0 + 0x38) < lbl_11_rodata_1488[0]) {
        fn_11_35784(*(u32 *) (a0 + 0x40), *(u32 *) (a0 + 0x50), 5, -1, 0);
        r = fn_11_32938(*(u32 *) (a0 + 0x3C), *(u32 *) (a0 + 0x40), h,
                        *(u32 *) (a0 + 0x48), *(u32 *) (a0 + 0x4C),
                        *(u32 *) (a0 + 0x50), *(u32 *) (a0 + 0x54), 1);
        if (r != 0 && *(s32 *) (a0 + 0x58) != 0) {
            fn_11_3AD28(r, h);
        }
        fn_8003CE84(lbl_802B2900, (void *) a0);
        fn_8003CFD0(lbl_802B2900, (void *) a0);
    }
}
