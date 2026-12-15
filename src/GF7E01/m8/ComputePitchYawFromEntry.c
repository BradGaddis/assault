#include "m8/m8_types.h"

extern f32 lbl_11_rodata_1570;
extern f64 lbl_11_rodata_1578;
extern f64 lbl_11_rodata_1580;
__declspec(section ".data") extern f32 lbl_80385AA8;

void ComputePitchYawFromEntry(u32 *out, void *arg1) {
    Vec3 v __attribute__((aligned(16)));
    f32 sp10;
    f32 mag;
    f32 v2;
    f64 t1;
    f64 t2;
    f64 t3;
    s32 bits;
    s32 kind;

    fn_8015E904((f32 *) &v, arg1);
    mag = v.x * v.x;
    v2 = v.z;
    v2 = v2 * v2;
    mag = mag + v2;
    if (mag > lbl_11_rodata_1570) {
        t1 = __frsqrte(mag);
        t2 = lbl_11_rodata_1578 * t1 * -(((f64) mag * (t1 * t1)) - lbl_11_rodata_1580);
        t3 = lbl_11_rodata_1578 * t2 * -(((f64) mag * (t2 * t2)) - lbl_11_rodata_1580);
        mag = (f32) ((f64) mag * (lbl_11_rodata_1578 * t3 *
                                  -(((f64) mag * (t3 * t3)) - lbl_11_rodata_1580)));
    } else if (mag < lbl_11_rodata_1570) {
        mag = lbl_80385AA8;
    } else {
        sp10 = mag;
        bits = (*(s32 *) &sp10) & 0x7F800000;
        switch (bits) {
        case 0x7F800000:
            if ((*(s32 *) &sp10) & 0x7FFFFF) {
                kind = 1;
            } else {
                kind = 2;
            }
            break;
        case 0x0:
            if ((*(s32 *) &sp10) & 0x7FFFFF) {
                kind = 5;
            } else {
                kind = 3;
            }
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) {
            mag = lbl_80385AA8;
        }
    }
    out[0] = fn_8015F1BC(-v.y, mag);
    out[1] = fn_8015F1BC(v.x, v.z);
    out[2] = 0;
}
