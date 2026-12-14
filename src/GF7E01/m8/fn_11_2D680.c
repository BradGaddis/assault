#include "dolphin/types.h"

extern const f32 lbl_11_rodata_1368;
extern u8 lbl_80385F88[];

extern void fn_800D32DC(void *, u32, f32, f32);
extern s16 fn_80091020(s16, f32);

void fn_11_2D680(u8 *self) {
    u32 v1[2];
    u32 v2[2];
    void *p;
    u8 c;

    p = *(void **)(self + 0x350);
    c = 0;
    if (p != NULL && *(u32 *)p == *(u32 *)(self + 0x354)) {
        c = 1;
    }
    if (c) {
        v1[0] = *(u32 *)(self + 0x350);
        v1[1] = *(u32 *)(self + 0x354);
        fn_800D32DC(v1, 0, lbl_11_rodata_1368, lbl_11_rodata_1368);
    }
    p = *(void **)(self + 0x348);
    c = 0;
    if (p != NULL && *(u32 *)p == *(u32 *)(self + 0x34C)) {
        c = 1;
    }
    if (c) {
        v2[0] = *(u32 *)(self + 0x350);
        v2[1] = *(u32 *)(self + 0x354);
        fn_800D32DC(v2, 0, lbl_11_rodata_1368, lbl_11_rodata_1368);
    }
    *(s16 *)(self + 0x358) = fn_80091020(*(s16 *)(self + 0x358), lbl_11_rodata_1368);
    *(s16 *)(self + 0x35A) = fn_80091020(*(s16 *)(self + 0x35A), lbl_11_rodata_1368);
    *(s16 *)(self + 0x35C) = fn_80091020(*(s16 *)(self + 0x35C), lbl_11_rodata_1368);
    *(u32 *)lbl_80385F88 = 0;
}
