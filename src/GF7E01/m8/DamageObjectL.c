#include "dolphin/types.h"

extern f32 lbl_11_rodata_1224;
extern f32 lbl_11_rodata_1228;
extern f32 lbl_11_rodata_123C;

extern s32 fn_8001EEC0(void *);
extern void fn_800EB088(void *, s32, s32, s32);
extern void fn_80020FD4(void *, s32, void *, void *);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);
extern void fn_80094B80(void *, s32, f32);

s32 DamageObjectL(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 t;
    s32 d;

    *(u16 *)(arg0 + 0x122) = *(u16 *)(arg0 + 0x122) | 0x200;
    t = fn_8001EEC0(arg1);
    d = *(s16 *)(arg0 + 0xde);
    if ((d > 0) && (t > 0)) {
        *(s16 *)(arg0 + 0xde) = d - t;
        *(f32 *)(arg0 + 0xe8) = lbl_11_rodata_1228;
        fn_800EB088(arg2 + 8, arg1[0x2a], 5, 0);
        if (*(s16 *)(arg0 + 0xde) <= 0) {
            *(s16 *)(arg0 + 0xde) = 0;
            *(u16 *)(arg0 + 6) = *(u16 *)(arg0 + 6) & ~2;
            fn_80020FD4(arg0, 6, arg1, arg2);
            return 1;
        }
        fn_8009145C(0x36, arg0 + 0x80, 0, 0, lbl_11_rodata_1228, lbl_11_rodata_123C);
        if (*(u16 *)(arg0 + 0x122) & 0x1000) {
            if (*(u32 *)(arg0 + 0x158) != 0) {
                fn_80094B80(arg0 + 0x15c, 0xa, lbl_11_rodata_1224);
            }
        } else if (*(u32 *)(arg0 + 0x158) != 0) {
            fn_80094B80(arg0 + 0x15c, 9, lbl_11_rodata_1224);
        }
    }
    return 0;
}