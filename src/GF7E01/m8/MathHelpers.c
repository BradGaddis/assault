#include "m8/m8_types.h"
#include "dolphin/types.h"

extern f32 FrameDeltaTime;

#define FULL 0x10000
#define _v (*(Vec3 *)(sp_frame + 0))


extern f64 lbl_11_rodata_1678;
extern const f32 lbl_11_rodata_1680;
extern void fn_8015EAE8();
extern u32 fn_8015F1BC();
extern void fn_8015D1C4();
extern void fn_8015D484();
extern const f32 lbl_11_rodata_1684;
extern const f32 lbl_11_rodata_1688;
extern const f32 lbl_11_rodata_168C;
extern s32 fn_8015F100();
extern f32 fn_8015EFD0();
extern f32 fn_8015F068();
extern u32 fn_8001DB04();
extern void fn_8015E8A8();
extern f32 fn_8015ECE4();
extern u32 fn_8015E904();
extern f32 fn_80061F84();
extern const f32 lbl_11_rodata_1690;
extern const f32 lbl_11_rodata_1694;
extern f32 lbl_11_rodata_1698;
extern f32 lbl_11_rodata_169C;
extern f32 lbl_11_rodata_16A0;
extern f64 lbl_11_rodata_16A8;
extern volatile s32 lbl_80385AFC;
extern s32 fn_8001F194();
extern s32 fn_8015E8DC();
extern u32 fn_801F9500();
extern void fn_8015D214();
extern void fn_8015E874();
extern f32 fn_80066520();
extern void fn_8002010C();
extern const f32 lbl_11_rodata_16B0;
extern u8 lbl_80385C90[];
extern s32 fn_801264EC();

/* ---- RotateTowardTarget ---- */
void RotateTowardTarget(u8 *a, u8 *b, u8 *c) {
    Vec4 v __attribute__((aligned(16)));
    f32 t;
    f64 f;

    *(s32 *) (a + 4) = *(s32 *) (b + 4);
    fn_8015D1C4(a, b);
    fn_8015D484(-*(s32 *) (b + 4));
    fn_8015EAE8(&v, c);
    *(s32 *) (a + 8) = -(s32) fn_8015F1BC(v.x, v.y);
    t = v.x * v.x + v.y * v.y;
    if (lbl_11_rodata_1680 == t) {
        f = lbl_11_rodata_1678;
    } else {
        f = (f64) t * __frsqrte(t);
    }
    *(u32 *) a = fn_8015F1BC(v.z, (f32) f);
}

/* ---- StepAngleToward ---- */
u16 StepAngleToward(s32 a, s32 b, s32 c) {
    s32 d = (u16)(b - a);
    s32 r = b;
    if (d < FULL / 2) {
        if (d > c) {
            r = a + c;
        } else {
            r = b;
        }
    } else {
        if (d < FULL - c) {
            r = a - c;
        } else {
            r = b;
        }
    }
    return (u16)r;
}

/* ---- SolveBallisticVelocity ---- */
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

/* ---- GetVisibleTargetDistance ---- */
f32 GetVisibleTargetDistance(u8 *arg0, u8 *arg1, f32 farg0, u32 arg2, s32 arg3) {
    f32 b[16] __attribute__((aligned(16)));
    u8 m[0x10] __attribute__((aligned(16)));
    f32 v[4];
    u8 *p;
    f32 t;
    f32 f0;
    u16 d;
    u32 flag;
    f32 res;

    p = (u8 *)fn_8001DB04(0);
    if (p == NULL) {
        return lbl_11_rodata_1690;
    }
    fn_8015E8A8(m, p + 0x80, arg0);
    t = fn_8015ECE4(m);
    if (lbl_11_rodata_1680 == t) {
        return lbl_11_rodata_1680;
    }
    d = (u16)(fn_8015F1BC(*(f32 *)(m + 0), *(f32 *)(m + 8)) - *(s32 *)(arg1 + 4));
    if ((s32)d < arg3 / 2 || (s32)d > (s32)(u16)(-arg3 / 2)) {
        flag = 1;
    } else {
        return lbl_11_rodata_1690;
    }
    v[0] = *(f32 *)(p + 0x80);
    f0 = *(f32 *)(p + 0x84);
    v[1] = f0;
    v[2] = *(f32 *)(p + 0x88);
    if (*(u8 *)(p + 4) == 7) {
        v[1] = f0 + lbl_11_rodata_1694;
    } else {
        v[1] = f0 + lbl_11_rodata_168C;
    }
    fn_8015E8A8(m, v, arg0);
    if (lbl_11_rodata_1680 == fn_8015ECE4(m)) {
        return lbl_11_rodata_1680;
    }
    fn_8015E904(m, m);
    v[0] = *(f32 *)(arg0 + 0);
    f0 = *(f32 *)(arg0 + 4);
    v[1] = f0;
    v[2] = *(f32 *)(arg0 + 8);
    v[1] = f0 + lbl_11_rodata_168C;
    if (t > farg0) {
        return lbl_11_rodata_1690;
    }
    res = fn_80061F84(v, m, b, 0, 0x20, lbl_11_rodata_168C, t);
    if (res > lbl_11_rodata_1680) {
        flag = 0;
    }
    if (flag == 1) {
        return t;
    }
    return lbl_11_rodata_1690;
}

/* ---- ComputeDeathImpulse ---- */
void ComputeDeathImpulse(u8 * __restrict arg0, u32 arg1, s32 * __restrict arg2, u8 * __restrict arg3) {
    u8 *self = arg0;
    u8 sp_frame[16] __attribute__((aligned(16)));
    s32 t;
    f32 len;
    f32 a, b, c;
    u8 *r;

    t = fn_8001F194(*(u16 *)(arg3 + 0x28), arg1);
    switch (*(u8 *)(arg3 + 0x20)) {
    case 0:
        a = *(f32 *)(arg3 + 4);
        b = *(f32 *)(arg3 + 8);
        c = *(f32 *)(arg3 + 0xC);
        _v.x = a;
        _v.y = b;
        _v.z = c;
        break;
    case 1:
        a = *(f32 *)(arg3 + 4);
        b = *(f32 *)(arg3 + 8);
        c = *(f32 *)(arg3 + 0xC);
        _v.x = a;
        _v.y = b;
        _v.z = c;
        break;
    case 2:
        a = *(f32 *)(arg3 + 4);
        b = *(f32 *)(arg3 + 8);
        c = *(f32 *)(arg3 + 0xC);
        _v.x = a;
        _v.y = b;
        _v.z = c;
        break;
    case 3:
        a = *(f32 *)(self + 0x40);
        b = *(f32 *)(self + 0x44);
        c = *(f32 *)(self + 0x48);
        _v.x = a;
        _v.y = b;
        _v.z = c;
        break;
    }
    fn_8015E8A8(&_v, self + 0x40, &_v);
    len = fn_8015ECE4(&_v);
    _v.y = lbl_11_rodata_1680;
    fn_8015E904(&_v, &_v);
    _v.y = (f32) * (s16 *)(t + 6);
    if (*(u16 *)(arg3 + 0x28) != 0x45) {
        _v.y = lbl_11_rodata_1698;
    }
    _v.y = (lbl_11_rodata_1698 + (_v.y / lbl_11_rodata_169C)) - (len / _v.y);
    if (*(u16 *)(arg3 + 0x28) == 0x26) {
        r = (u8 *) fn_8001DB04(0);
        if (r != NULL && *(u8 *)(r + 4) == 7) {
            _v.x = _v.x + (*(f32 *)(r + 0x20C) / lbl_11_rodata_169C);
            _v.z = _v.z + (*(f32 *)(r + 0x214) / lbl_11_rodata_169C);
        }
    }
    fn_8015E8DC(arg1, &_v, &lbl_11_rodata_16A0);
    fn_8015E8DC(arg1, (Vec3 *)arg1, &FrameDeltaTime);
    arg2[0] = (lbl_80385AFC * (s32)((fn_801F9500() & 0x7FF) - 0x400)) / 256;
    arg2[1] = (lbl_80385AFC * (s32)((fn_801F9500() & 0x7FF) - 0x400)) / 256;
    arg2[2] = (lbl_80385AFC * (s32)((fn_801F9500() & 0x7FF) - 0x400)) / 256;
}

/* ---- CheckGroundHeight ---- */
s32 CheckGroundHeight(u8 *a, void *b, void *c) {
    u8 buf[0x50] __attribute__((aligned(16)));

    fn_8015D214(c);
    fn_8015EAE8(buf, b);
    fn_8015E874(buf + 0x10, a, buf);
    return !((*(f32 *)(a + 0x4) - fn_80066520(buf + 0x10, buf + 0x1C, 0, 0x20)) > lbl_11_rodata_1698);
}

/* ---- GetObjectOffset ---- */
void GetObjectOffset(u8 *arg0, u8 *arg1, u8 *arg2) {
    Vec4 v __attribute__((aligned(16)));

    if (arg1 == 0) {
        *(f32 *) (arg0 + 0) = *(f32 *) (arg2 + 0x40);
        *(f32 *) (arg0 + 4) = *(f32 *) (arg2 + 0x44);
        *(f32 *) (arg0 + 8) = *(f32 *) (arg2 + 0x48);
        return;
    }
    switch (*(s8 *) (arg1 + 0x1C)) {
    case 1:
        {
            f32 z;
            f32 y;
            f32 x;

            x = *(f32 *) (arg1 + 0);
            y = *(f32 *) (arg1 + 4);
            z = *(f32 *) (arg1 + 8);
            v.x = x;
            v.y = y;
            v.z = z;
        }
        break;
    default:
        {
            f32 z;
            f32 y;
            f32 x;

            x = *(f32 *) (arg1 + 0);
            y = *(f32 *) (arg1 + 4);
            z = *(f32 *) (arg1 + 8);
            v.x = x;
            v.y = y;
            v.z = z;
        }
        break;
    }
    fn_8015D214(arg2);
    fn_8015EAE8(&v, &v);
    fn_8015E874(arg0, arg2 + 0x40, &v);
}

/* ---- SetObjectParam ---- */
void SetObjectParam(void* a, void* c) {
    fn_8002010C(a, 4, c);
}

/* ---- auto_00_00041EFC_text ---- */
void InitAttackParams(u8 *arg0, u16 arg1) {
    u8 *p;

    memset(arg0, 0, 0x2C);
    p = (u8 *) fn_8001F194(arg1 & 0xFFFF);
    *(u16 *) (arg0 + 0x28) = arg1;
    *(u8 *) (arg0 + 0x20) = 1;
    *(f32 *) (arg0 + 0x10) = (f32) *(s16 *) (p + 6) / lbl_11_rodata_16B0;
    *(u32 *) (arg0 + 0x24) = 0x670;
    *(u8 *) (arg0 + 0x2A) = 4;
}

/* ---- IsInputDisabled ---- */
s32 IsInputDisabled(s32 a) {
    if (lbl_80385C90[0] >= 1) {
        return 1;
    }
    return (u32) fn_801264EC(a, lbl_11_rodata_1680) >> 31;
}

/* ---- MakeRotationMatrixFromAxisAngle ---- */
void MakeRotationMatrixFromAxisAngle(f32 *m, const f32 *axis, u32 angle) {
    f32 c = fn_8015EFD0(angle);
    f32 s = fn_8015F068(angle);
    f32 t = lbl_11_rodata_168C - c;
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
    m[3] = lbl_11_rodata_1680;
    m[4] = y * tx - sz;
    m[5] = c + y * ty;
    m[6] = z * ty + sx;
    m[7] = lbl_11_rodata_1680;
    m[8] = x * tz + sy;
    m[9] = z * ty - sx;
    m[10] = c + z * tz;
    m[11] = lbl_11_rodata_1680;
    m[12] = lbl_11_rodata_1680;
    m[13] = lbl_11_rodata_1680;
    m[14] = lbl_11_rodata_1680;
    m[15] = lbl_11_rodata_168C;
}
