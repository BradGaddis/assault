#include "dolphin/types.h"

extern const f32 lbl_11_rodata_1680;
extern const f32 lbl_11_rodata_168C;

extern f32 fn_8015EFD0(s32);
extern f32 fn_8015F068(s32);

void MakeRotationMatrixFromAxisAngle(f32 *m, const f32 *v, s32 arg2) {
    f32 c = fn_8015EFD0(arg2);
    f32 s = fn_8015F068(arg2);
    f32 x = v[4];
    f32 z = v[2];
    f32 y = v[1];
    f32 k = lbl_11_rodata_168C - c;

    m[0] = c + k * x * x;
    m[1] = k * x * y + s * z;
    m[2] = k * x * z - s * y;
    m[3] = lbl_11_rodata_1680;
    m[4] = k * x * y - s * z;
    m[5] = c + k * y * y;
    m[6] = k * y * s + z * x;
    m[7] = lbl_11_rodata_1680;
    m[8] = k * x * z + s * y;
    m[9] = k * y * z - s * x;
    m[10] = c + k * z * z;
    m[11] = lbl_11_rodata_1680;
    m[12] = lbl_11_rodata_1680;
    m[13] = lbl_11_rodata_1680;
    m[14] = lbl_11_rodata_1680;
    m[15] = lbl_11_rodata_168C;
}
