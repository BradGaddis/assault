#include "types.h"

extern u8 lbl_802B2900[];
extern void *fn_8003D1D4(void *, u32, s32, s32);
extern u32 fn_11_35478(u32);
extern void fn_80020288(void *, s32);
extern u32 fn_11_35460(u32);
extern u32 fn_11_35370(u32);
extern void fn_800950A4(void *, u32, u32, u32);
extern u16 fn_11_35280(u32);
extern void fn_80094D18(void *, s32);

u8 *fn_11_3FA40(u32 arg0, u32 arg1) {
    u32 p;

    if (fn_11_35478(arg1) != 0) {
        p = (u32) fn_8003D1D4(lbl_802B2900, arg0, -1, 0x3F4);
        if (p != 0) {
            fn_80020288((void *) p, 0);
            fn_800950A4((void *) (p + 0x40), fn_11_35370(arg1),
                        fn_11_35478(arg1), fn_11_35460(arg1));
            *(u16 *) (p + 0x3C) = fn_11_35280(arg1);
            fn_80094D18((void *) (p + 0x40), 0);
            return (u8 *) p;
        }
        return 0;
    }
    return 0;
}
