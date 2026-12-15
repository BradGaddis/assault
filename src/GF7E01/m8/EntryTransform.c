#include "m8/m8_types.h"
#include "dolphin/types.h"

extern f32 lbl_11_rodata_1570;
extern f64 lbl_11_rodata_1578;
extern f64 lbl_11_rodata_1580;
__declspec(section ".data") extern f32 lbl_80385AA8;
extern u8 lbl_80223480[];
extern void fn_8015D1C4();
extern void fn_8015D484();
extern void fn_8015D2A4();
extern void fn_8015EAE8();
extern void fn_8015E8A8();
extern void fn_8015D660();
extern void fn_8015E874();
extern s32 fn_80015AB8();
extern void fn_8001295C();
extern void fn_800131C4();
extern f32 lbl_11_rodata_1590;
extern s32 GameRand16__Fi();

/* ---- ComputePitchYawFromEntry ---- */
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

/* ---- SetDrawColorFromEntry ---- */
void SetDrawColorFromEntry(u8* a, void* b) {
    fn_8015D1C4(a);
    fn_8015D484(*(u32 *)(a + 0x4));
    fn_8015D2A4(*(u32 *)(a + 0x0));
    fn_8015EAE8(b, lbl_80223480);
}

/* ---- InterpolateTransform ---- */
void InterpolateTransform(void *a, void *b, u32 *c) {
    u8 buf[0x10] __attribute__((aligned(16)));

    fn_8015E8A8(buf, a, b);
    fn_8015D1C4();
    fn_8015D484(c[1]);
    fn_8015D2A4(c[0]);
    fn_8015D660(c[2]);
    fn_8015EAE8(buf, buf);
    fn_8015E874(a, buf, b);
}

/* ---- ComputeRandomScatterPosition ---- */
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

/* ---- JitterPosition ---- */
void JitterPosition(f32 *a, f32 *b, f32 t) {
    f32 m[9];
    Vec3 v;
    Vec3 out;
    u16 id[3];
    s32 k;

    k = GameRand16__Fi(0);
    v.z = t * ((f32)(k % 100 + 1) / lbl_11_rodata_1590);
    v.x = v.y = lbl_11_rodata_1570;
    id[1] = (u16)GameRand16__Fi(0);
    id[0] = 0;
    id[2] = 0;
    fn_8001295C(m, id, 4);
    fn_800131C4(&out, &v, m);
    b[0] = a[0] + out.x;
    b[1] = a[1] + out.y;
    b[2] = a[2] + out.z;
}
