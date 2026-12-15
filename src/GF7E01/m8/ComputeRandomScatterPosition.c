#include "dolphin/types.h"

extern s32 fn_80015AB8(s32);
extern void fn_8001295C(void *dst, void *src, s32 n);
extern void fn_800131C4(void *dst, void *vec, void *mtx);

extern f32 lbl_11_rodata_1570;
extern f32 lbl_11_rodata_1590;

void ComputeRandomScatterPosition(f32 *arg0, f32 *arg1, f32 farg0, f32 farg1) {
    f32 vec[3];
    f32 out[3];
    s16 ang[3];
    f32 mtx[9];
    s32 temp_r3;

    temp_r3 = fn_80015AB8(0);
    vec[2] = farg0 * ((f32) ((temp_r3 % 100) + 1) / lbl_11_rodata_1590);
    vec[0] = lbl_11_rodata_1570;
    temp_r3 = fn_80015AB8(0);
    vec[1] = farg1 * ((f32) ((temp_r3 % 100) + 1) / lbl_11_rodata_1590);
    ang[1] = fn_80015AB8(0);
    ang[0] = 0;
    ang[2] = 0;
    fn_8001295C((void *) mtx, (void *) ang, 4);
    fn_800131C4((void *) out, (void *) vec, (void *) mtx);
    arg1[0] = arg0[0] + out[0];
    arg1[1] = arg0[1] + out[1];
    arg1[2] = arg0[2] + out[2];
}
