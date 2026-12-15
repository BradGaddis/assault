#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern const f32 lbl_11_rodata_135C;  /* 20.0f   */
__declspec(section ".data") extern f64 lbl_11_rodata_1360;        /* 0.0     */
__declspec(section ".data") extern const f32 lbl_11_rodata_1368;  /* 0.0f    */
__declspec(section ".data") extern const f32 lbl_11_rodata_136C;  /* 6555.4f */
__declspec(section ".data") extern const f32 lbl_11_rodata_1370;  /* 5412.96f*/
__declspec(section ".data") extern const f32 lbl_11_rodata_1374;  /* -1.0f   */
__declspec(section ".data") extern const f32 lbl_11_rodata_1378;  /* 1.0f    */
__declspec(section ".data") extern const f32 lbl_11_rodata_137C;  /* 71.6f   */
__declspec(section ".data") extern const f32 lbl_11_rodata_1380;  /* 37.8f   */
__declspec(section ".data") extern const f32 lbl_11_rodata_1384;  /* 1.2f    */
__declspec(section ".data") extern const f32 lbl_11_rodata_1388;  /* 0.05f   */
__declspec(section ".data") extern const f32 lbl_11_rodata_138C;  /* 0.2f    */
__declspec(section ".data") extern f64 lbl_11_rodata_1390;        /* 2^52+2^31 */

extern s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern u8 lbl_80385C90;

extern f32 fn_8015EFD0(s32);
extern f32 fn_8015F068(s32);
extern s32 fn_8015F1BC(f32, f32);
extern void fn_80013160(void *, void *, void *);

void ComputeM4BossChildRotation(u8 *arg0) {
    f32 sp[3];
    f32 mag;
    f32 inv;
    f32 temp_f23;
    f32 temp_f22;
    f32 temp_f21;
    f32 temp_f20;
    f32 t0;
    f64 d;
    s16 ang;
    s32 a1;
    s32 a2;
    s32 a3;
    s16 d0;
    s16 d1;
    s16 d2;
    s32 cnt;
    s32 i;
    s32 j;
    u8 *p;

    temp_f20 = lbl_80385B00 * lbl_80385B00;
    p = arg0;
    for (i = 0, j = -1; i < 2; i++, j += 2) {
        temp_f23 = M2C_FIELD(p, f32 *, 0x240);
        temp_f22 = M2C_FIELD(p, f32 *, 0x244);
        temp_f21 = M2C_FIELD(p, f32 *, 0x248);
        if (M2C_FIELD(p, s16 *, 0x258) == 0) {
            cnt = M2C_FIELD(p, s16 *, 0x25E);
            if (cnt > 0) {
                M2C_FIELD(p, s16 *, 0x25E) = cnt - lbl_80385AFC;
                temp_f22 = temp_f22 + lbl_11_rodata_135C;
                if (M2C_FIELD(p, s16 *, 0x25E) < 0) {
                    M2C_FIELD(p, s16 *, 0x25E) = 0;
                }
            }
        }
        sp[0] = temp_f23 - M2C_FIELD(p, f32 *, 0x284);
        sp[1] = temp_f22 - M2C_FIELD(p, f32 *, 0x288);
        sp[2] = temp_f21 - M2C_FIELD(p, f32 *, 0x28C);
        mag = sp[0] * sp[0] + sp[1] * sp[1] + sp[2] * sp[2];
        if (lbl_11_rodata_1368 == (f32)mag) {
            d = lbl_11_rodata_1360;
        } else {
            d = mag * __frsqrte((f32)mag);
        }
        inv = (f32)d;
        t0 = (lbl_11_rodata_136C - (inv * inv)) / lbl_11_rodata_1370;
        if (t0 < lbl_11_rodata_1374) {
            ang = -0x8000;
        } else if (t0 > lbl_11_rodata_1378) {
            ang = 0;
        } else {
            mag = lbl_11_rodata_1378 - (t0 * t0);
            if (lbl_11_rodata_1368 == (f32)mag) {
                d = lbl_11_rodata_1360;
            } else {
                d = mag * __frsqrte((f32)mag);
            }
            ang = (s16)fn_8015F1BC((f32)d, t0);
        }
        a1 = (s16)(0x8000 - ang);
        mag = lbl_11_rodata_137C * fn_8015F068(a1);
        a2 = (s16)fn_8015F1BC(-mag,
                             (lbl_11_rodata_137C * fn_8015EFD0(a1)) +
                                 lbl_11_rodata_1380);
        a3 = (s16)fn_8015F1BC(lbl_11_rodata_1384 * (f32)j, inv);
        sp[0] = temp_f23 - M2C_FIELD(p, f32 *, 0x284);
        sp[1] = temp_f22 - M2C_FIELD(p, f32 *, 0x288);
        sp[2] = temp_f21 - M2C_FIELD(p, f32 *, 0x28C);
        fn_80013160(sp, sp, arg0 + 0x130);
        mag = sp[0] * sp[0] + sp[2] * sp[2];
        if (lbl_11_rodata_1368 == (f32)mag) {
            d = lbl_11_rodata_1360;
        } else {
            d = mag * __frsqrte((f32)mag);
        }
        a2 = (s16)fn_8015F1BC(-sp[1], (f32)d) + a2;
        a3 = (s16)fn_8015F1BC(sp[0], sp[2]) + a3;
        if ((M2C_FIELD(arg0, s16 *, 0x232) <= 0) && (lbl_80385C90 != 0)) {
            a1 = 0x7C00;
            a2 = 0x400;
            a3 = 0;
        }
        d0 = a2 - M2C_FIELD(p, s16 *, 0x24C);
        d1 = a3 - M2C_FIELD(p, s16 *, 0x24E);
        d2 = a1 - M2C_FIELD(p, s16 *, 0x250);
        if (M2C_FIELD(p, s16 *, 0x258) != 0) {
            M2C_FIELD(p, s16 *, 0x252) = d0;
            M2C_FIELD(p, s16 *, 0x254) = d1;
            M2C_FIELD(p, s16 *, 0x256) = d2;
        } else {
            M2C_FIELD(p, s16 *, 0x252) =
                (s16)((lbl_11_rodata_1388 * d0 * temp_f20) +
                      M2C_FIELD(p, s16 *, 0x252));
            M2C_FIELD(p, s16 *, 0x254) =
                (s16)((lbl_11_rodata_1388 * d1 * temp_f20) +
                      M2C_FIELD(p, s16 *, 0x254));
            M2C_FIELD(p, s16 *, 0x256) =
                (s16)((lbl_11_rodata_1388 * d2 * temp_f20) +
                      M2C_FIELD(p, s16 *, 0x256));
            M2C_FIELD(p, s16 *, 0x252) =
                (s16)(M2C_FIELD(p, s16 *, 0x252) -
                      (lbl_11_rodata_138C * M2C_FIELD(p, s16 *, 0x252) *
                       temp_f20));
            M2C_FIELD(p, s16 *, 0x254) =
                (s16)(M2C_FIELD(p, s16 *, 0x254) -
                      (lbl_11_rodata_138C * M2C_FIELD(p, s16 *, 0x254) *
                       temp_f20));
            M2C_FIELD(p, s16 *, 0x256) =
                (s16)(M2C_FIELD(p, s16 *, 0x256) -
                      (lbl_11_rodata_138C * M2C_FIELD(p, s16 *, 0x256) *
                       temp_f20));
        }
        M2C_FIELD(p, s16 *, 0x24C) =
            M2C_FIELD(p, s16 *, 0x24C) + M2C_FIELD(p, s16 *, 0x252);
        M2C_FIELD(p, s16 *, 0x24E) =
            M2C_FIELD(p, s16 *, 0x24E) + M2C_FIELD(p, s16 *, 0x254);
        M2C_FIELD(p, s16 *, 0x250) =
            M2C_FIELD(p, s16 *, 0x250) + M2C_FIELD(p, s16 *, 0x256);
        p += 0x84;
    }
}