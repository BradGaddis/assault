#include "dolphin/types.h"

extern u8 lbl_80385C90;
extern f32 lbl_11_rodata_1680;
extern s32 fn_801264EC(s32, f32);

s32 IsInputDisabled(s32 a) {
    if (lbl_80385C90 >= 1) {
        return 1;
    }
    return (u32) fn_801264EC(a, lbl_11_rodata_1680) >> 31;
}
