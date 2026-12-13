#include "types.h"

extern u8 lbl_802B2900[];
extern u8 lbl_80386450[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern void fn_80020288(void *, s32);
extern void fn_11_39460(void);

void fn_11_393E4(void) {
    u32 h = *(u32 *) lbl_80386450;

    if (h != 0) {
        u32 p = (u32) fn_8003D1D4(lbl_802B2900, *(u32 *) (h + 0x10C), -1, 0x180);

        if (p != 0) {
            fn_80020288((void *) p, 0);
            *(u32 *) (p + 0x20) = (u32) fn_11_39460;
            *(u32 *) (*(u32 *) lbl_80386450 + 0x11C) = 1;
        }
    }
}
