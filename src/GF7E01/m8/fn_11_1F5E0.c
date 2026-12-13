#include "types.h"

extern u8 lbl_802B2900[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern void fn_11_1F390(u32, u32);

u32 fn_11_1F5E0(u32 arg0, u32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x400);

    if (p != 0) {
        fn_11_1F390(p, arg1);
    }
    return p;
}
