#include "dolphin/types.h"
#include "main/game_object.h"

typedef struct {
    f32 x, y, z;
} Vec;
u8 *fn_8001DB04(s32);
u8 *fn_8001F194(u32);
void fn_800D12C0(u8 *, u32, void *, s32, s32);
void fn_80026310(u8 *, s32, void *, u32);
void fn_8015E8A8(Vec *, const void *, const void *);
f32 fn_8015ECE4(Vec *);
void fn_8015E904(void *, void *);
f32 fn_80061F84(u8 *, u8 *, void *, u8 *, s32, f32, f32);
void fn_800CDEF4(s32, u32, s32, void *, f32, s32, s32);
void fn_8009145C(s32, void *, f32, f32, s32, s32);
s32 fn_80025264(void *);
void fn_800319F0(void *, void *, void *);
void fn_8015E8DC(void *, void *, f32);
void fn_8015E874(void *, void *, void *);
void fn_80066520(void *, void *, s32, s32);
void fn_8008DFAC(s32, void *, void *, void *, s32, f32);
void fn_800D335C(void *, void *, u32, u32, u32, u32, u32, u32, f32);

extern const f32 lbl_11_rodata_16D0;
extern const f32 lbl_11_rodata_16D4;
extern const f32 lbl_11_rodata_16E8;
extern const f32 lbl_11_rodata_16F4;
extern const f32 lbl_11_rodata_16F8;
extern const f32 lbl_11_rodata_16FC;
extern const f32 lbl_11_rodata_170C;
extern const f32 lbl_11_rodata_1710;
extern const f32 FrameDeltaTime;
extern s32 FrameRate;

typedef struct {
    u8 pad00[0x08];
    u16 mat[0x04];
    f32 v20[4] __attribute__((aligned(16)));
    u8 buf[0x2C];
    Vec v5c;
    u8 pad68[0x08];
    u8 X[0x10];
    u8 pad2[0x10];
} Frame;

void HomingProjectileTick(u8 *arg0) {
    Frame fr;
#define mat (fr.mat)
#define v20 (*(Vec *)fr.v20)
#define buf (fr.buf)
#define v5c (fr.v5c)
#define b70 (fr.X)
    u16 ids[2];
    u8 *p;
    u8 *q;
    f32 f;
    f32 f31;
    f32 r;
    f32 f2;

    p = fn_8001DB04(0);
    if (p == 0) {
        return;
    }
    if (*(f32 *)(arg0 + 0x130) > lbl_11_rodata_16D0) {
        *(f32 *)(arg0 + 0x130) = *(f32 *)(arg0 + 0x130) - FrameDeltaTime;
        if (!(*(f32 *)(arg0 + 0x130) <= lbl_11_rodata_16D0)) {
            return;
        }
        *(f32 *)(arg0 + 0x130) = lbl_11_rodata_16D0;
        *(u16 *)(arg0 + 6) = *(u16 *)(arg0 + 6) | 2;
        fn_800D12C0(arg0, *(u16 *)(arg0 + 0x108), arg0 + 0x40, 0, 1);
        fn_80026310(arg0, 5, arg0 + 0x80, *(u16 *)(arg0 + 0x108));
        return;
    }
    q = (u8 *)fn_8001F194(*(u16 *)(arg0 + 0x108));
    fn_8015E8A8(&v20, p + 0x80, arg0 + 0x80);
    f = fn_8015ECE4(&v20);
    if (f < lbl_11_rodata_16FC) {
        f = lbl_11_rodata_16FC;
    } else if (f > lbl_11_rodata_170C) {
        f = lbl_11_rodata_170C;
    }
    f31 = (*(f32 *)(q + 8) * FrameDeltaTime) / f;
    v20.x = *(f32 *)(p + 0x80);
    v20.y = *(f32 *)(p + 0x84);
    v20.z = *(f32 *)(p + 0x88);
    v20.y = v20.y + lbl_11_rodata_16F4;
    fn_8015E8A8(&v20, &v20, arg0 + 0x80);
    *(f32 *)(arg0 + 0x110) = f31 * (v20.x - *(f32 *)(arg0 + 0x110)) + *(f32 *)(arg0 + 0x110);
    *(f32 *)(arg0 + 0x114) = f31 * (v20.y - *(f32 *)(arg0 + 0x114)) + *(f32 *)(arg0 + 0x114);
    *(f32 *)(arg0 + 0x118) = f31 * (v20.z - *(f32 *)(arg0 + 0x118)) + *(f32 *)(arg0 + 0x118);
    fn_8015E904(arg0 + 0x110, arg0 + 0x110);
    {
        f32 r = (f32)(s16) * (s16 *)(q + 0) / lbl_11_rodata_1710;
        f2 = r * FrameDeltaTime + lbl_11_rodata_16F4;
    }
    r = fn_80061F84(arg0 + 0x80, arg0 + 0x110, &v5c, arg0, 0x30, lbl_11_rodata_16FC, f2);
    if (r >= lbl_11_rodata_16D0) {
        ids[0] = *(u16 *)(arg0 + 0x108);
        memset(buf, 0, 0x2C);
        *(u16 *)(buf + 0x28) = ids[0];
        q = (u8 *)fn_8001F194(ids[0]);
        *(u32 *)(buf + 0x00) = (u32)arg0;
        *(u32 *)(buf + 0x24) = 0x670;
        *(u8 *)(buf + 0x20) = 1;
        *(f32 *)(buf + 0x04) = *(f32 *)(arg0 + 0x80);
        *(f32 *)(buf + 0x08) = *(f32 *)(arg0 + 0x84);
        *(f32 *)(buf + 0x0C) = *(f32 *)(arg0 + 0x88);
        {
            f32 s6 = (f32)(s16) * (s16 *)(q + 6);
            *(f32 *)(buf + 0x10) = s6 / lbl_11_rodata_16D4;
        }
        *(u8 *)(buf + 0x2A) = 4;
        fn_800CDEF4(0, ids[0], 0x1E, arg0 + 0x80, lbl_11_rodata_16F8, 0, 1);
        fn_8009145C(0x81, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
        fn_80025264(buf);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    fn_800319F0(arg0 + 0x90, arg0 + 0x94, arg0 + 0x110);
    *(s32 *)(arg0 + 0x98) = *(s32 *)(arg0 + 0x98) + (0x20000 / FrameRate);
    f = ((f32)(s16) * (s16 *)(q + 0) / lbl_11_rodata_1710) * FrameDeltaTime;
    fn_8015E8DC(&v20, arg0 + 0x110, f);
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, &v20);
    fn_80066520(arg0 + 0x80, &v5c, 0, 0x20);
    *(u16 *)(mat + 0) = (u16) * (u32 *)(arg0 + 0x90);
    *(u16 *)((u8 *)mat + 2) = (u16) * (u32 *)(arg0 + 0x94);
    *(u16 *)((u8 *)mat + 4) = (u16) * (u32 *)(arg0 + 0x98);
    fn_8008DFAC(0x2CE, b70, (u8 *)&v5c + 8, mat, 0, *(f32 *)(arg0 + 0x84));
    *(f32 *)(arg0 + 0xE4) = *(f32 *)(arg0 + 0x80);
    *(f32 *)(arg0 + 0xE8) = *(f32 *)(arg0 + 0x84);
    *(f32 *)(arg0 + 0xEC) = *(f32 *)(arg0 + 0x88);
    if (fn_80025264(arg0 + 0xE0) != 0) {
        fn_8001F194(*(u16 *)(arg0 + 0x108));
        fn_8009145C(0x81, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
        fn_800CDEF4(0, *(u16 *)(arg0 + 0x108), 0x1E, arg0 + 0x80, lbl_11_rodata_16F8, 0, 1);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    *(f32 *)(arg0 + 0x12C) = *(f32 *)(arg0 + 0x12C) + FrameDeltaTime;
    f = *(f32 *)(arg0 + 0x12C);
    f2 = (f32)(s16) * (s16 *)(q + 2) / ((f32)(s16) * (s16 *)(q + 0) / lbl_11_rodata_1710);
    if (!(f >= f2)) {
        if (*(s32 *)(arg0 + 0x134) > 0) {
            return;
        }
    }
    fn_800D335C((void *)&fr, 0, 0, 0x22F, (u32)(arg0 + 0x80), 0, 0, 1, lbl_11_rodata_16FC);
    fn_8009145C(0x38, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
    fn_8003CFD0(ObjectArena, arg0);
}
