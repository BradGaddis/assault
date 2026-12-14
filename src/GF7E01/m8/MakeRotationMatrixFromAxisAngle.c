#include "dolphin/types.h"

extern f32 lbl_11_rodata_1680[];
extern f32 lbl_11_rodata_168C[];
extern f32 fn_8015EFD0(s32 angle);
extern f32 fn_8015F068(s32 angle);

void MakeRotationMatrixFromAxisAngle(f32 *m, const f32 *axis, u32 angle) {
    f32 c = fn_8015EFD0(angle);
    f32 s = fn_8015F068(angle);
    f32 t = lbl_11_rodata_168C[0] - c;
    f32 x = axis[0];
    f32 y = axis[1];
    f32 z = axis[2];
    f32 sx = x * s;
    f32 sy = y * s;
    f32 sz = z * s;
    f32 tx = t * x;
    f32 ty = t * y;
    f32 tz = t * z;

    m[0] = c + x * tx;
    m[1] = y * tx + sz;
    m[2] = x * tz - sy;
    m[3] = lbl_11_rodata_1680[0];
    m[4] = y * tx - sz;
    m[5] = c + y * ty;
    m[6] = z * ty + sx;
    m[7] = lbl_11_rodata_1680[0];
    m[8] = x * tz + sy;
    m[9] = z * ty - sx;
    m[10] = c + z * tz;
    m[11] = lbl_11_rodata_1680[0];
    m[12] = lbl_11_rodata_1680[0];
    m[13] = lbl_11_rodata_1680[0];
    m[14] = lbl_11_rodata_1680[0];
    m[15] = lbl_11_rodata_168C[0];
}
