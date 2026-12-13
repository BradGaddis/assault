#include "types.h"

extern void *lbl_80386450[];
extern u8 lbl_802B2900[];
extern void *fn_8003D1D4(void *, void *, s32, s32);
extern void fn_80020288(void *, s32);
extern void fn_11_392C0(void);
extern void fn_11_392BC(void);
extern void fn_11_35784(s32, s32, s32, s32, s32);

void fn_11_391B4(void *a, void *b, s32 c) {
    u8 *p;
    u8 *v;

    if (lbl_80386450[0] == 0) {
        return;
    }
    p = fn_8003D1D4(lbl_802B2900, a, -1, 0x40);
    if (p == 0) {
        return;
    }
    fn_80020288(p, 0);
    *(void **)(p + 0x20) = fn_11_392C0;
    *(void **)(p + 0x28) = fn_11_392BC;
    *(void **)(p + 0x3C) = b;
    if (c >= 0) {
        *(f32 *)(p + 0x38) = c;
    } else {
        *(f32 *)(p + 0x38) = -c * 0x3C;
    }
    v = *(u8 **)(p + 0x3C);
    fn_11_35784(*(s16 *)(v + 0xA), *(u8 *)(v + 0xE), 3, 1, 0);
}
