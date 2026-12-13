#include "types.h"

extern u8 lbl_802B2900[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern void fn_11_3C9B4(u32, f32 *);
extern void fn_11_11630(u32, f32 *);

u32 fn_11_115AC(u32 arg0, u32 arg1) {
    u32 p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x200);

    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));

        fn_11_3C9B4(arg1, v);
        *(u32 *) (p + 0x100) = arg1;
        fn_11_11630(p, v);
    }
    return p;
}
