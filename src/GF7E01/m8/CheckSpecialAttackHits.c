#include "dolphin/types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

typedef struct {
    u8 b[52];
} Hit;

extern f32 lbl_11_rodata_AD8[];
extern f32 lbl_11_rodata_ADC[];
extern f32 lbl_11_rodata_AE0[];
extern f32 lbl_11_rodata_AE4[];
extern f32 lbl_11_rodata_AE8[];
extern f32 lbl_11_rodata_AEC[];
extern f32 lbl_11_rodata_AF0[];
extern f32 lbl_11_rodata_AF4[];
extern f32 lbl_11_rodata_AF8[];
extern f32 lbl_11_rodata_AFC[];
extern f32 lbl_11_rodata_B00[];
extern f32 lbl_11_rodata_B04[];
extern f32 lbl_11_rodata_B08[];
extern f32 lbl_80385B00;
extern s32 FrameRate;
extern u8 *lbl_80386450;

extern void fn_801269FC(s32, void *);
extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern s32 fn_8015F1BC(f32, f32);
extern void fn_8015E904(void *, void *);
extern f32 fn_80061F84(void *, void *, f32, f32, f32, void *, s32, s32);
extern s32 fn_8015F430(void);
extern s32 fn_801F6038(s32);
extern void fn_800284DC(void *, void *, void *, s32);
extern void fn_800CF3D0(void *, s32, f32, void *, s32, s32);
extern f32 fn_8015F068(s32);
extern void fn_8015CD34(void);
extern void fn_8015D1C4(void);
extern void fn_8015D484(s32);
extern void fn_8015D2A4(s32);
extern void fn_8015EAE8(void *, void *);
extern void fn_8015CD98(void);

void CheckSpecialAttackHits(u8 *arg0) {
    Hit h10;
    Hit hD;
    Hit hA;
    Vec m12;
    Vec v11;
    Vec m10;
    Vec m9;
    Vec m8;
    Vec v7;
    Vec m6;
    Vec m5;
    Vec v4;
    Vec v3;
    Vec m2;
    Vec v1;
    Vec v0;
    u8 var_r0;
    f32 var_f31;
    f32 var_f30;
    f32 t;

#define rv80 ((Vec *)(arg0 + 0x80))

    switch (*(u32 *)(arg0 + 0x34)) {
    case 0:
        fn_801269FC(0, &m12);
        fn_8015E8A8(&v11, &m12, arg0 + 0x80);
        var_f31 = fn_8015ECE4(&v11);
        if (var_f31 > lbl_11_rodata_AE4[0]) {
            var_r0 = 0;
        } else {
            fn_8015F1BC(v11.x, v11.z);
            var_f30 = lbl_11_rodata_AE4[0];
            if (var_f31 > var_f30) {
            } else {
                var_f30 = var_f31;
            }
            fn_801269FC(0, &m8);
            fn_8015E8A8(&m6, &m8, arg0 + 0x80);
            if (var_f30 <= lbl_11_rodata_ADC[0]) {
                var_f30 = fn_8015ECE4(&m6);
            }
            fn_8015E904(&m6, &m6);
            v7.x = rv80->x;
            v7.y = rv80->y;
            v7.z = rv80->z;
            v7.y = v7.y + lbl_11_rodata_AE0[0];
            if (fn_80061F84(&v7, &m6, lbl_11_rodata_AE0[0], var_f30, v7.z, &h10, 0, 0x20) > lbl_11_rodata_ADC[0]) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
        }
        *(u32 *)(arg0 + 0x14C) = var_r0;
        *(f32 *)(arg0 + 0x11C) = lbl_11_rodata_AE8[0];
        if (*(s32 *)(arg0 + 0x17C) > *(s32 *)(arg0 + 0x158)) {
            *(u32 *)(arg0 + 0x34) = 10;
            *(u32 *)(arg0 + 0x154) = 1;
            break;
        }
        t = *(f32 *)(arg0 + 0x128) - lbl_80385B00;
        *(f32 *)(arg0 + 0x128) = t;
        if (t <= lbl_11_rodata_ADC[0]) {
            *(f32 *)(arg0 + 0x128) = lbl_11_rodata_ADC[0];
            if (*(u32 *)(arg0 + 0x14C) != 0) {
                *(u32 *)(arg0 + 0x34) = 10;
                *(u32 *)(arg0 + 0x154) = 0;
                break;
            }
            if (*(u32 *)(arg0 + 0x150) != 0) {
                *(u32 *)(arg0 + 0x34) = 10;
                *(u32 *)(arg0 + 0x154) = 1;
                break;
            }
            *(u32 *)(arg0 + 0x15C) = *(u32 *)(arg0 + 0x94) & 0xFFFF;
            *(u32 *)(arg0 + 0x160) = fn_8015F430();
            *(f32 *)(arg0 + 0x134) = lbl_11_rodata_ADC[0];
            *(f32 *)(arg0 + 0x130) =
                lbl_11_rodata_AEC[0] * (f32)fn_801F6038(*(s32 *)(arg0 + 0x160)) / lbl_11_rodata_AF0[0];
            *(u32 *)(arg0 + 0x34) = 20;
            *(u32 *)(arg0 + 0x154) = 0;
        }
        break;
    case 1:
        t = *(f32 *)(arg0 + 0x128) + lbl_80385B00;
        *(f32 *)(arg0 + 0x128) = t;
        if (t >= lbl_11_rodata_AF4[0]) {
            *(f32 *)(arg0 + 0x11C) = *(f32 *)(arg0 + 0x120);
            *(f32 *)(arg0 + 0x128) = lbl_11_rodata_ADC[0];
            *(u32 *)(arg0 + 0x34) = *(u32 *)(arg0 + 0x34) + 1;
            break;
        }
        *(f32 *)(arg0 + 0x11C) = *(f32 *)(arg0 + 0x128) / lbl_11_rodata_AF4[0] * *(f32 *)(arg0 + 0x120);
        break;
    case 2:
        t = *(f32 *)(arg0 + 0x128) + lbl_80385B00;
        *(f32 *)(arg0 + 0x128) = t;
        if (t >= lbl_11_rodata_AEC[0]) {
            s32 n;
            u8 *p;

            *(f32 *)(arg0 + 0x128) = lbl_11_rodata_ADC[0];
            if (*(f32 *)(arg0 + 0x120) >= lbl_11_rodata_AE0[0]) {
                n = 0x5A;
            } else {
                n = 0x5A;
            }
            p = arg0 + 0x80;
            fn_801269FC(0, &m5);
            fn_8015E8A8(&v3, &m5, p);
            var_f30 = fn_8015ECE4(&v3);
            fn_8015E904(&v3, &v3);
            v4.x = *(f32 *)(p + 0);
            v4.y = *(f32 *)(p + 4);
            v4.z = *(f32 *)(p + 8);
            v4.y = v4.y + lbl_11_rodata_AE0[0];
            if (!(fn_80061F84(&v4, &v3, lbl_11_rodata_AE0[0], var_f30, v4.z, &hD, 0, 0x20) > lbl_11_rodata_ADC[0])) {
                fn_801269FC(0, arg0 + 0x170);
                fn_8015E8A8(&m10, arg0 + 0x170, p);
                fn_8015CD34();
                fn_8015D1C4();
                fn_8015D484(0);
                fn_8015D2A4(0);
                fn_8015EAE8(&m10, &m10);
                fn_8015CD98();
                fn_800284DC(arg0, p, &m10, n);
                fn_800CF3D0(arg0, n, lbl_11_rodata_AE0[0], arg0 + 0x40, 0, 1);
                if (lbl_80386450 != 0) {
                    *(u8 *)(lbl_80386450 + 0x710) = 1;
                }
            }
            *(u32 *)(arg0 + 0x34) = *(u32 *)(arg0 + 0x34) + 1;
        }
        break;
    case 3:
        if (*(s32 *)(arg0 + 0x17C) != 0) {
            {
            t = *(f32 *)(arg0 + 0x12C) + lbl_80385B00;
            *(f32 *)(arg0 + 0x12C) = t;
            if (t >= (f32)(FrameRate / 5)) {
                u8 *q;
                s32 t29 = fn_8015F430() % 500;
                s32 t30 = fn_8015F430() % 500;

                q = arg0 + 0x80;
                fn_801269FC(0, &m2);
                fn_8015E8A8(&v0, &m2, q);
                var_f30 = fn_8015ECE4(&v0);
                fn_8015E904(&v0, &v0);
                v1.x = *(f32 *)(q + 0);
                v1.y = *(f32 *)(q + 4);
                v1.z = *(f32 *)(q + 8);
                v1.y = v1.y + lbl_11_rodata_AE0[0];
                if (!(fn_80061F84(&v1, &v0, lbl_11_rodata_AE0[0], var_f30, v1.z, &hA, 0, 0x20) > lbl_11_rodata_ADC[0])) {
                    fn_801269FC(0, arg0 + 0x170);
                    fn_8015E8A8(&m9, arg0 + 0x170, q);
                    fn_8015CD34();
                    fn_8015D1C4();
                    fn_8015D484(t29);
                    fn_8015D2A4(t30);
                    fn_8015EAE8(&m9, &m9);
                    fn_8015CD98();
                    fn_800284DC(arg0, q, &m9, 0x27);
                    fn_800CF3D0(arg0, 0x27, lbl_11_rodata_AE0[0], arg0 + 0x40, 0, 1);
                    if (lbl_80386450 != 0) {
                        *(u8 *)(lbl_80386450 + 0x710) = 1;
                    }
                }
                *(s32 *)(arg0 + 0x17C) = *(s32 *)(arg0 + 0x17C) - 1;
                *(f32 *)(arg0 + 0x12C) = lbl_11_rodata_ADC[0];
            }
            }
            break;
        }
        t = *(f32 *)(arg0 + 0x128) + lbl_80385B00;
        *(f32 *)(arg0 + 0x128) = t;
        if (t >= lbl_11_rodata_AF8[0]) {
            *(u32 *)(arg0 + 0x158) = fn_8015F430() % 10 + 3;
            *(u32 *)(arg0 + 0x34) = *(u32 *)(arg0 + 0x34) + 1;
            *(f32 *)(arg0 + 0x128) = lbl_11_rodata_ADC[0];
        }
        break;
    case 4:
        t = *(f32 *)(arg0 + 0x128) + lbl_80385B00;
        *(f32 *)(arg0 + 0x128) = t;
        if (t >= lbl_11_rodata_AF4[0]) {
            *(f32 *)(arg0 + 0x11C) = lbl_11_rodata_ADC[0];
            *(f32 *)(arg0 + 0x12C) = (f32)(fn_8015F430() % 180 + 60);
            *(u32 *)(arg0 + 0x34) = *(u32 *)(arg0 + 0x34) + 1;
            break;
        }
        *(f32 *)(arg0 + 0x11C) =
            (lbl_11_rodata_AE0[0] - *(f32 *)(arg0 + 0x128) / lbl_11_rodata_AF4[0]) * *(f32 *)(arg0 + 0x120);
        break;
    case 5:
        t = *(f32 *)(arg0 + 0x128) + lbl_80385B00;
        *(f32 *)(arg0 + 0x128) = t;
        if (t > *(f32 *)(arg0 + 0x12C)) {
            *(f32 *)(arg0 + 0x128) = lbl_11_rodata_ADC[0];
            *(u32 *)(arg0 + 0x34) = 0;
        }
        break;
    case 10:
        fn_801269FC(0, arg0 + 0x170);
        *(u32 *)(arg0 + 0x15C) = *(u32 *)(arg0 + 0x94) & 0xFFFF;
        {
            s32 tgt = (fn_8015F1BC(rv80->x - *(f32 *)(arg0 + 0x170), rv80->z - *(f32 *)(arg0 + 0x178)) + 0x8000) & 0xFFFF;
            s32 cur = *(u32 *)(arg0 + 0x15C);
            s32 c1 = cur;
            s32 c2 = cur;
            s32 d1;
            s32 d2;

            if (cur < tgt) {
                c1 = cur + 0x10000;
            }
            d1 = tgt - c1;
            if (cur > tgt) {
                c2 = cur - 0x10000;
            }
            d2 = tgt - c2;
            if (fn_801F6038(d2) > fn_801F6038(d1)) {
                *(u32 *)(arg0 + 0x160) = d1;
            } else {
                *(u32 *)(arg0 + 0x160) = d2;
            }
        }
        *(f32 *)(arg0 + 0x134) = lbl_11_rodata_ADC[0];
        *(f32 *)(arg0 + 0x130) =
            lbl_11_rodata_AEC[0] * (f32)fn_801F6038(*(s32 *)(arg0 + 0x160)) / lbl_11_rodata_AF0[0];
        *(u32 *)(arg0 + 0x34) = 20;
        break;
    case 20:
        if (*(u32 *)(arg0 + 0x154) == 0 && (*(u32 *)(arg0 + 0x150) != 0 || *(s32 *)(arg0 + 0x17C) > *(s32 *)(arg0 + 0x158))) {
            *(f32 *)(arg0 + 0x128) = lbl_11_rodata_ADC[0];
            *(u32 *)(arg0 + 0x34) = 0;
            break;
        }
        t = *(f32 *)(arg0 + 0x134) + lbl_80385B00;
        *(f32 *)(arg0 + 0x134) = t;
        if (t >= *(f32 *)(arg0 + 0x130)) {
            *(f32 *)(arg0 + 0x134) = *(f32 *)(arg0 + 0x130);
            if (*(u32 *)(arg0 + 0x154) != 0) {
                if (*(u32 *)(arg0 + 0x150) != 0) {
                    *(f32 *)(arg0 + 0x120) = lbl_11_rodata_AE0[0];
                } else {
                    *(f32 *)(arg0 + 0x120) = lbl_11_rodata_AFC[0];
                }
                *(u32 *)(arg0 + 0x34) = 1;
                break;
            }
            *(f32 *)(arg0 + 0x128) = (f32)(fn_8015F430() % 180 + 60);
            *(u32 *)(arg0 + 0x34) = 0;
        }
        if (*(f32 *)(arg0 + 0x130) != lbl_11_rodata_ADC[0]) {
            t = lbl_11_rodata_AD8[0] * -fn_8015F068((s32)((*(f32 *)(arg0 + 0x134) / *(f32 *)(arg0 + 0x130)) * lbl_11_rodata_B04[0] + lbl_11_rodata_B00[0])) +
                lbl_11_rodata_AD8[0];
            *(s32 *)(arg0 + 0x94) = (s32)((f32)*(s32 *)(arg0 + 0x160) * t + (f32)*(s32 *)(arg0 + 0x15C));
        }
        break;
    }
    *(u32 *)(arg0 + 0x124) = *(u32 *)(arg0 + 0x124) + 0x10000 / FrameRate / 4;
    *(f32 *)(arg0 + 0x84) = lbl_11_rodata_B08[0] * fn_8015F068(*(s32 *)(arg0 + 0x124)) + *(f32 *)(arg0 + 0x144);
}
