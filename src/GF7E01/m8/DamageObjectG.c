#include "dolphin/types.h"

extern s32 fn_8001EEC0(const u8 *);
extern void fn_80020FD4(u8 *, s32, const u8 *, const u8 *);
extern void fn_80094B80(u8 *, s32, const f32 *, f32);
extern void fn_800EB088(u8 *, u8, s32, s32);
extern f32 lbl_11_rodata_F5C;
extern f32 lbl_11_rodata_F60;

s32 DamageObjectG(u8 *__restrict arg0, u8 *__restrict arg1, u8 *__restrict arg2) {
    s32 r;
    s32 t;

    *(u16 *) (arg0 + 0x122) |= 0x200;
    r = fn_8001EEC0(arg1);
    t = *(s16 *) (arg0 + 0xde);
    if (t <= 0) goto end0;
    if (r <= 0) goto end0;
    *(u16 *) (arg0 + 0xde) = (u16) (t - r);
    *(f32 *) (arg0 + 0xe8) = lbl_11_rodata_F60;
    fn_800EB088(arg2 + 8, arg1[0x2a], 5, 0);
    if (*(s16 *) (arg0 + 0xde) <= 0) {
        *(u16 *) (arg0 + 0xde) = 0;
        *(u16 *) (arg0 + 6) &= ~2;
        fn_80020FD4(arg0, 6, arg1, arg2);
        return 1;
    }
    if (*(u16 *) (arg0 + 0x122) & 0x1000) {
        if (*(u32 *) (arg0 + 0x158) != 0) {
            fn_80094B80(arg0 + 0x15c, 10, &lbl_11_rodata_F5C, lbl_11_rodata_F5C);
        }
    } else if (*(u32 *) (arg0 + 0x158) != 0) {
        fn_80094B80(arg0 + 0x15c, 9, &lbl_11_rodata_F5C, lbl_11_rodata_F5C);
    }
end0:
    return 0;
}
