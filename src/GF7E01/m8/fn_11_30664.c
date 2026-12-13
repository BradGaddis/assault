#include "types.h"

extern u8 lbl_802B2900[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern void fn_80020288(void *, s32);
extern void fn_11_30704(void);
extern void fn_11_306D0(void);
extern void fn_11_33854(u32);

void fn_11_30664(u32 arg0) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x3C);

    if (p != 0) {
        fn_80020288((void *) p, 0);
        *(u32 *) (p + 0x20) = (u32) fn_11_30704;
        *(u32 *) (p + 0x28) = (u32) fn_11_306D0;
        fn_11_33854(p);
    }
}
