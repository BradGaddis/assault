#include "types.h"

extern u8 lbl_802B2900[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern void fn_11_2A590(u32, u32);

u32 fn_11_2A788(u32 arg0, u32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x400);

    if (p != 0) {
        fn_11_2A590(p, arg1);
    }
    return p;
}
