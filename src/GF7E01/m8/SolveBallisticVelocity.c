#include "dolphin/types.h"

extern f64 lbl_11_rodata_1678;
extern const f32 lbl_11_rodata_1680;
extern const f32 lbl_11_rodata_1684;
extern const f32 lbl_11_rodata_1688;
extern const f32 lbl_11_rodata_168C;

extern s32 fn_8015F100(f32);
extern f32 fn_8015EFD0(s32);
extern f32 fn_8015F068(s32);
extern u32 fn_8015F1BC(f32, f32);

void SolveBallisticVelocity(f32 *arg0, f32 *arg1, f32 farg0, f32 farg1) {
    f32 s0;
    f32 s1;
    f32 dd;
    f32 f5;
    f32 nf5;
    f32 t3;
    f32 v;
    f64 d;
    f32 a;
    f32 b;
    s32 h;
    s32 ang;

    if (lbl_11_rodata_1680 == farg0) {
        arg0[0] = lbl_11_rodata_1680;
        arg0[2] = lbl_11_rodata_1680;
        arg0[1] = lbl_11_rodata_1680;
        return;
    }
    s0 = arg1[0] * arg1[0];
    s1 = arg1[2] * arg1[2];
    v = s0 + s1;
    if (lbl_11_rodata_1680 == v) {
        d = lbl_11_rodata_1678;
    } else {
        d = (f64) v * __frsqrte(v);
    }
    f5 = (f32) d;
    nf5 = -f5;
    dd = lbl_11_rodata_1684 * farg0;
    t3 = (f5 * (farg1 * f5)) / (dd * farg0);
    v = nf5 * nf5 - (lbl_11_rodata_1688 * t3) * (t3 + arg1[1]);
    if (lbl_11_rodata_1680 == t3) {
        t3 = lbl_11_rodata_168C;
    }
    if (v < lbl_11_rodata_1680) {
        v = lbl_11_rodata_1680;
    }
    if (lbl_11_rodata_1680 == v) {
        d = lbl_11_rodata_1678;
    } else {
        d = (f64) v * __frsqrte(v);
    }
    ang = fn_8015F100((f32) ((-nf5 - d) / (lbl_11_rodata_1684 * t3)));
    a = farg0 * fn_8015EFD0(ang);
    b = farg0 * fn_8015F068(ang);
    h = (s32) fn_8015F1BC(arg1[0], arg1[2]);
    arg0[0] = a * fn_8015F068(h);
    arg0[2] = a * fn_8015EFD0(h);
    arg0[1] = b;
}
