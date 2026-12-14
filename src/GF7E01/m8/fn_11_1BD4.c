#include "dolphin/types.h"

extern f32 lbl_11_rodata_3D8[];
extern const f32 lbl_11_rodata_3DC[];
extern const f32 lbl_11_rodata_3E0[];
void fn_11_1BD4(f32* p) {
    p[0] = *(f32 *)lbl_11_rodata_3D8;
    p[1] = lbl_11_rodata_3DC[0];
    p[2] = lbl_11_rodata_3E0[0];
}
