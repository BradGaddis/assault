#include "dolphin/types.h"

extern f32 lbl_11_rodata_3F0[];
extern const f32 lbl_11_rodata_3F4[];
extern const f32 lbl_11_rodata_3F8[];
void fn_11_1D0C(f32* p) {
    p[0] = *(f32 *)lbl_11_rodata_3F0;
    p[1] = lbl_11_rodata_3F4[0];
    p[2] = lbl_11_rodata_3F8[0];
}
