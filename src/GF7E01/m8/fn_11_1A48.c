#include "dolphin/types.h"

extern s32 fn_800203E4(s32 a);
extern f32 lbl_11_rodata_3AC[];
extern const f32 lbl_11_rodata_3B0[];
extern const f32 lbl_11_rodata_3B4[];
extern f32 lbl_11_rodata_3B8[];
extern const f32 lbl_11_rodata_3BC[];
extern const f32 lbl_11_rodata_3C0[];
void fn_11_1A48(f32* p) {
    if (fn_800203E4(1) != 0) {
        p[0] = *(f32 *)lbl_11_rodata_3AC;
        p[1] = lbl_11_rodata_3B0[0];
        p[2] = lbl_11_rodata_3B4[0];
    } else {
        p[0] = *(f32 *)lbl_11_rodata_3B8;
        p[1] = lbl_11_rodata_3BC[0];
        p[2] = lbl_11_rodata_3C0[0];
    }
}
