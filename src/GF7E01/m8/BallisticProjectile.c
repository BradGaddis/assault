#include "dolphin/types.h"
#include "main/game_object.h"
#include "m2c_macros.h"
#include "libc/string.h"

extern f32 FrameDeltaTime;

#define SP10 (sp_frame + 0x0)
#define SP20 (sp_frame + 0x10)
#define SP30 (sp_frame + 0x20)
#define _mat (fr.mat)
#define _v20 (*(Vec *)fr.v20)
#define _buf (fr.buf)
#define _v5c (fr.v5c)
#define _b70 (fr.X)

typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad00[0x08]; u16 mat[0x04]; f32 v20[4] __attribute__((aligned(16))); u8 buf[0x2C]; Vec v5c; u8 pad68[0x08]; u8 X[0x10]; u8 pad2[0x10]; } Frame;

extern void fn_8003D75C();
extern u8 * fn_8001F194();
extern void SolveBallisticVelocity();
extern void fn_8015E8DC();
extern void fn_800D12C0();
extern void fn_80026310();
extern void NoOpStub_4234C(void);
extern void BallisticProjectileTick(u8 *arg0);
extern void NoOpStub_4270C(void);
extern f32 lbl_11_rodata_16D0;
extern f32 lbl_11_rodata_16D4;
extern f32 lbl_11_rodata_16D8;
extern f32 lbl_11_rodata_16DC;
extern f32 lbl_11_rodata_16E0;
extern void fn_8015E874();
extern f32 fn_8015ECE4();
extern void fn_80066520();
extern void fn_8008DFAC();
extern void fn_800319F0();
extern void fn_8015D1C4();
extern void fn_8015D484();
extern void fn_8015D2A4();
extern void fn_8015D660();
extern void fn_8015D25C();
extern f32 fn_80020510();
extern f32 fn_80061F84();
extern void fn_800CDEF4();
extern void fn_8009145C();
extern s32 fn_80025264();
extern const f32 lbl_11_rodata_16F0;
extern const f32 lbl_11_rodata_16F4;
extern const f32 lbl_11_rodata_16F8;
extern const f32 lbl_11_rodata_16FC;
extern const f32 lbl_11_rodata_1700;
extern s32 FrameRate;
extern s32 lbl_11_rodata_16C4[3];
extern f32 lbl_11_rodata_1704;
extern f32 lbl_11_rodata_1708;
extern s32 fn_8001DB04();
extern void fn_8015E8A8();
extern void fn_8015D214();
extern void fn_8015EAE8();
extern void SpawnHomingProjectile(void *arg0, void const *arg1, void *arg2, u16 arg3, f32 farg0);
extern s32 AbsorbProjectileHit(u8* p, void* q);
extern void NoOpStub_42CAC(void);
extern void HomingProjectileTick(u8 *arg0);
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_16B8;
extern void fn_8001EEC0();
extern void fn_8015E904();
extern void fn_800D335C();
extern const f32 lbl_11_rodata_16E8;
extern const f32 lbl_11_rodata_170C;
extern const f32 lbl_11_rodata_1710;

/* ---- SpawnBallisticProjectile ---- */
void SpawnBallisticProjectile(u8 *arg0, u8 *arg1, s32 arg2, u16 arg3)
{
  u8 *r11;
  u8 *t;

  t = (u8 *)CreateObject(ObjectArena, *(u32 *) (arg0 + 0x10), -1, 0x120);
  if (t == 0) {
    return;
  }
  *(u32 *) (t + 0x2C) = (u32) &NoOpStub_4270C;
  *(u32 *) (t + 0x20) = (u32) &BallisticProjectileTick;
  *(u32 *) (t + 0x28) = (u32) &NoOpStub_4234C;
  *(u16 *) (t + 0xE) = 0x120;
  *(u32 *) (t + 0x10C) = 1;
  *(f32 *) (t + 0x11C) = lbl_11_rodata_16D0;
  *(f32 *) (t + 0x80) = *(f32 *) (arg1 + 0);
  *(f32 *) (t + 0x84) = *(f32 *) (arg1 + 4);
  *(f32 *) (t + 0x88) = *(f32 *) (arg1 + 8);
  *(u8 *) (t + 0xAC) = 2;
  fn_8003D75C();
  memset(t + 0xE0, 0, 0x2C);
  *(u16 *) (t + 0x108) = arg3;
  r11 = fn_8001F194(*(u16 *) (t + 0x108));
  *(u8 *) (t + 0x100) = 1;
  *(f32 *) (t + 0xF0) = (f32) * (s16 *) (r11 + 0xC) / lbl_11_rodata_16D4;
  *(u8 *) (t + 0x10A) = 4;
  *(u8 **) (t + 0xE0) = arg0;
  *(s32 *) (t + 0x104) = 0x670;
  SolveBallisticVelocity(t + 0x110, arg2, &lbl_11_rodata_16E0, &lbl_11_rodata_16DC,
              &lbl_11_rodata_16D8,
              (f32) * (s16 *) (r11 + 0) * lbl_11_rodata_16D8 / lbl_11_rodata_16DC,
              lbl_11_rodata_16E0, lbl_11_rodata_16D8);
  fn_8015E8DC(t + 0x110, t + 0x110, FrameDeltaTime);
  fn_800D12C0(t, *(u16 *) (t + 0x108), t + 0x40, t + 0x80, 1);
  fn_80026310(t, 5, t + 0x80, arg3);
  *(u16 *) (t + 6) = *(u16 *) (t + 6) | 1;
  *(u32 *) (t + 0x34) = *(u32 *) (t + 0x34) + 1;
}

/* ---- NoOpStub_4234C ---- */
void NoOpStub_4234C(void) {}

/* ---- BallisticProjectileTick ---- */
void BallisticProjectileTick(u8 *arg0) {
    u16 mat[4];
    f32 v20[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v40[4] __attribute__((aligned(16)));
    u8 buf[0x2C];
    f32 v5c[3];
    u8 pad5[0x08];
    u8 X[0x10];
    u8 *q;
    u8 *q2;
    u8 *p;
    u16 id;
    f32 f;
    f32 r;
    f32 f2;

    q = fn_8001F194(*(u16 *)(arg0 + 0x108));
    v40[0] = *(f32 *)(arg0 + 0x80);
    v40[1] = *(f32 *)(arg0 + 0x84);
    v40[2] = *(f32 *)(arg0 + 0x88);
    if (*(s32 *)(arg0 + 0x34) <= 0) {
        return;
    }
    *(f32 *)(arg0 + 0x114) = *(f32 *)(arg0 + 0x114) - (lbl_11_rodata_16E0 * FrameDeltaTime * FrameDeltaTime);
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, arg0 + 0x110);
    f = fn_8015ECE4(arg0 + 0x110);
    *(f32 *)(arg0 + 0x11C) = *(f32 *)(arg0 + 0x11C) + f;
    fn_80066520(arg0 + 0x80, v5c, 0, 0x20);
    mat[0] = (u16) * (u32 *)(arg0 + 0x90);
    mat[1] = (u16) * (u32 *)(arg0 + 0x94);
    mat[2] = (u16) * (u32 *)(arg0 + 0x98);
    fn_8008DFAC(0x2CE, X, (u8 *)&v5c[0] + 8, mat, 0, *(f32 *)(arg0 + 0x84));
    fn_800319F0(arg0 + 0x90, arg0 + 0x94, arg0 + 0x110);
    p = arg0 + 0x40;
    fn_8015D1C4();
    fn_8015D484(*(s32 *)(p + 0x54));
    fn_8015D2A4(*(s32 *)(p + 0x50));
    *(s32 *)(p + 0x58) = *(s32 *)(p + 0x58) + (0x20000 / FrameRate);
    fn_8015D660(*(s32 *)(p + 0x58));
    fn_8015D25C(p);
    *(f32 *)(arg0 + 0xE4) = *(f32 *)(arg0 + 0x80);
    *(f32 *)(arg0 + 0xE8) = *(f32 *)(arg0 + 0x84);
    *(f32 *)(arg0 + 0xEC) = *(f32 *)(arg0 + 0x88);
    f = fn_80020510(v30, arg0 + 0x110);
    f2 = lbl_11_rodata_16F4 + f;
    r = fn_80061F84(v40, v30, v5c, arg0, 0x30, lbl_11_rodata_16F0, f2);
    if (r > lbl_11_rodata_16D0) {
        goto block_4;
    }
    if (*(s32 *)(arg0 + 0x10C) <= 0) {
        goto block_4;
    }
    if (!(*(f32 *)(arg0 + 0x11C) >= (f32)(*(s16 *)(q + 2)))) {
        goto block_5;
    }
block_4:
    fn_8015E8DC(v20, (u8 *)&v5c[0] + 8);
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, v20);
    id = *(u16 *)(arg0 + 0x108);
    memset(buf, 0, 0x2C);
    *(u16 *)(buf + 0x28) = id;
    q2 = fn_8001F194(id);
    *(u32 *)(buf + 0x00) = (u32)arg0;
    *(u32 *)(buf + 0x24) = 0x670;
    *(u8 *)(buf + 0x20) = 1;
    *(f32 *)(buf + 0x04) = *(f32 *)(arg0 + 0x80);
    *(f32 *)(buf + 0x08) = *(f32 *)(arg0 + 0x84);
    *(f32 *)(buf + 0x0C) = *(f32 *)(arg0 + 0x88);
    *(u8 *)(buf + 0x2A) = 4;
    *(f32 *)(buf + 0x10) = (f32)(*(s16 *)(q2 + 6)) / lbl_11_rodata_16D4;
    fn_800CDEF4(0, id, 0x1E, arg0 + 0x80, lbl_11_rodata_16F8, 0, 1);
    fn_8009145C(0x81, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
    fn_80025264(buf);
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_5:
    if (fn_80025264(arg0 + 0xE0) != 0) {
        fn_8009145C(0x81, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
        fn_800CDEF4(0, *(u16 *)(arg0 + 0x108), 0x1E, arg0 + 0x80, lbl_11_rodata_16F8, 0, 1);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    if (*(f32 *)(arg0 + 0x84) < lbl_11_rodata_1700) {
        fn_8003CFD0(ObjectArena, arg0);
    }
}

/* ---- NoOpStub_4270C ---- */
void NoOpStub_4270C(void) {}

/* ---- SpawnHomingProjectileSpread ---- */
void SpawnHomingProjectileSpread(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 sp_frame[0x30] __attribute__((aligned(16)));

    s32 var_r31;
    s32 var_r25;
    s32 var_r31_2;
    s32 var_r30;
    s32 var_r24;
    void *p;

    var_r31 = 0;
    ((s32 *) SP20)[0] = lbl_11_rodata_16C4[0];
    ((s32 *) SP20)[1] = lbl_11_rodata_16C4[1];
    ((s32 *) SP20)[2] = lbl_11_rodata_16C4[2];
    p = (void *) fn_8001DB04(0U);
    if (p == 0) {
        goto after_check;
    }
    fn_8015E8A8(SP10, (u8 *) p + 0x80, arg1);
    {
        f32 f = fn_8015ECE4();
        if (f < lbl_11_rodata_1704) {
            var_r31 = 1;
        }
        if (f < lbl_11_rodata_1708) {
            var_r31 = 2;
        }
    }
after_check:
    if (arg3 != 0x52) {
        goto other;
    }
    var_r25 = 0;
    var_r31_2 = 0xE38;
    if (var_r31 != 0) {
        var_r25 = -0xE38;
        var_r31_2 = var_r31_2 / 2;
    }
    fn_8015D214(arg2);
    var_r30 = -var_r25 / 2;
    fn_8015D2A4(var_r30);
    fn_8015D484(var_r31_2 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile((void *) arg0, (void const *) arg1, (void *)(SP30), (u16) arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r30);
    fn_8015D484(-var_r31_2 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile((void *) arg0, (void const *) arg1, (void *)(SP30), (u16) arg3, lbl_11_rodata_16D0);
    return;
other:
    var_r25 = 0x1C71;
    var_r30 = -var_r25;
    var_r24 = var_r30 / 2;
    if (var_r31 != 0) {
        var_r24 = -var_r24 / 4;
        var_r30 = var_r30 / 2;
    }
    if (var_r31 == 2) {
        var_r25 = var_r25 / 2;
    }
    var_r31 = var_r25 / 2;
    fn_8015D214(arg2);
    fn_8015D2A4(var_r24);
    fn_8015D484(var_r31);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile((void *) arg0, (void const *) arg1, (void *)(SP30), (u16) arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r24);
    fn_8015D484(-var_r25 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile((void *) arg0, (void const *) arg1, (void *)(SP30), (u16) arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r30);
    fn_8015D484(var_r31);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile((void *) arg0, (void const *) arg1, (void *)(SP30), (u16) arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r30);
    fn_8015D484(-var_r25 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile((void *) arg0, (void const *) arg1, (void *)(SP30), (u16) arg3, lbl_11_rodata_16D0);
}

/* ---- StartEffectWithDefault ---- */
void StartEffectWithDefault(void* a, void* b, void* c, void* d) {
    SpawnHomingProjectile((void *) a, (void const *) b, (void *) c, (u16) d, lbl_11_rodata_16D0);
}

/* ---- SpawnHomingProjectile ---- */
void SpawnHomingProjectile(void *arg0, void const *arg1, void *arg2, u16 arg3, f32 farg0) {
    f32 __attribute__((aligned(16))) sp10;
    f32 spC;
    u32 temp_r3_2;
    u32 temp_r3;
    f32 sp8;
    u32 temp_r4;
    u32 temp_ret;

    temp_r3 = temp_ret;
    temp_ret = CreateObject(ObjectArena, M2C_FIELD(arg0, s32 *, 0x10), 8, 0x140);
    if (temp_r3 == 0) {
        goto block_3;
    }
    fn_8002010C(temp_r3, 2U, (*( f32 *)(void *)&(temp_ret)), ((s32)0));
    M2C_FIELD(temp_r3, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *) (&HomingProjectileTick);
    if (M2C_FIELD(temp_r3, unsigned int **, 0x20)) M2C_FIELD(temp_r3, unsigned int **, 0x28) = (unsigned int *) (&NoOpStub_42CAC);
    M2C_FIELD(temp_r3, s16 *, 0xE) = 0x140;
    M2C_FIELD(temp_r3, s16 *, 0xC8) = 0xC100;
    M2C_FIELD(temp_r3, unsigned int **, 0xC4) = (unsigned int *) (&AbsorbProjectileHit);
    M2C_FIELD(temp_r3, f32 *, 0x80) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x84) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x88) = (f32) M2C_FIELD(arg1, f32 *, 8);
    sp8 = M2C_FIELD(&lbl_11_rodata_16B8, f32 *, 0);
    spC = M2C_FIELD(&lbl_11_rodata_16B8, f32 *, 4);
    sp10 = M2C_FIELD(&lbl_11_rodata_16B8, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x9C) = sp8;
    M2C_FIELD(temp_r3, f32 *, 0xA0) = spC;
    M2C_FIELD(temp_r3, f32 *, 0xA4) = sp10;
    M2C_FIELD(temp_r3, s8 *, 0xAC) = 2;
    fn_8003D75C((void *) temp_r3);
    temp_r4 = (u32) memset((void *) (temp_r3 + 0xE0), 0, 0x2C);
    M2C_FIELD(temp_r3, u16 *, 0x108) = arg3;
    temp_r3_2 = (u32) fn_8001F194((u32) M2C_FIELD(temp_r3, u16 *, 0x108), (u32) temp_r4);
    M2C_FIELD(temp_r3, s8 *, 0x100) = 1;
    M2C_FIELD(temp_r3, f32 *, 0xF0) = (f32) ((f32) M2C_FIELD(temp_r3_2, s16 *, 0xC) / lbl_11_rodata_16D4);
    M2C_FIELD(temp_r3, s8 *, 0x10A) = 4;
    M2C_FIELD(temp_r3, void **, 0xE0) = arg0;
    M2C_FIELD(temp_r3, s32 *, 0x104) = 0x670;
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x124) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x128) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x110) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x114) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x118) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x12C) = (f32) lbl_11_rodata_16D0;
    M2C_FIELD(temp_r3, f32 *, 0x130) = farg0;
    M2C_FIELD(temp_r3, s32 *, 0x134) = 1;
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) | 1);
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) & 0xFFFFFFFD);
    M2C_FIELD(temp_r3, s32 *, 0x34) = 0;
    ((s32)0);
    if (lbl_11_rodata_16D0 > farg0) {
        goto block_3;
    }
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) | 2);
    fn_800D12C0((s32) temp_r3, (s32) M2C_FIELD(temp_r3, u16 *, 0x108), temp_r3 + 0x40, 0, 1);
    fn_80026310(temp_r3, 5U, temp_r3 + 0x80, (u32) arg3, ((s32)0), ((s32)0));
block_3:
    return;
}

/* ---- AbsorbProjectileHit ---- */
s32 AbsorbProjectileHit(u8* p, void* q) {
    fn_8001EEC0(q);
    if (*(s32 *)(p + 0x134) > 0) *(s32 *)(p + 0x134) = *(s32 *)(p + 0x134) - 1;
    return 1;
}

/* ---- NoOpStub_42CAC ---- */
void NoOpStub_42CAC(void) {}

/* ---- HomingProjectileTick ---- */
void HomingProjectileTick(u8 *arg0) {
    Frame fr;
    u16 ids[2];
    u8 *p;
    u8 *q;
    f32 f;
    f32 f31;
    f32 r;
    f32 f2;

    p = (u8 *) fn_8001DB04(0);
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
    fn_8015E8A8(&_v20, p + 0x80, arg0 + 0x80);
    f = fn_8015ECE4(&_v20);
    if (f < lbl_11_rodata_16FC) {
        f = lbl_11_rodata_16FC;
    } else if (f > lbl_11_rodata_170C) {
        f = lbl_11_rodata_170C;
    }
    f31 = (*(f32 *)(q + 8) * FrameDeltaTime) / f;
    _v20.x = *(f32 *)(p + 0x80);
    _v20.y = *(f32 *)(p + 0x84);
    _v20.z = *(f32 *)(p + 0x88);
    _v20.y = _v20.y + lbl_11_rodata_16F4;
    fn_8015E8A8(&_v20, &_v20, arg0 + 0x80);
    *(f32 *)(arg0 + 0x110) = f31 * (_v20.x - *(f32 *)(arg0 + 0x110)) + *(f32 *)(arg0 + 0x110);
    *(f32 *)(arg0 + 0x114) = f31 * (_v20.y - *(f32 *)(arg0 + 0x114)) + *(f32 *)(arg0 + 0x114);
    *(f32 *)(arg0 + 0x118) = f31 * (_v20.z - *(f32 *)(arg0 + 0x118)) + *(f32 *)(arg0 + 0x118);
    fn_8015E904(arg0 + 0x110, arg0 + 0x110);
    {
        f32 r = (f32)(s16) * (s16 *)(q + 0) / lbl_11_rodata_1710;
        f2 = r * FrameDeltaTime + lbl_11_rodata_16F4;
    }
    r = fn_80061F84(arg0 + 0x80, arg0 + 0x110, &_v5c, arg0, 0x30, lbl_11_rodata_16FC, f2);
    if (r >= lbl_11_rodata_16D0) {
        ids[0] = *(u16 *)(arg0 + 0x108);
        memset(_buf, 0, 0x2C);
        *(u16 *)(_buf + 0x28) = ids[0];
        q = (u8 *)fn_8001F194(ids[0]);
        *(u32 *)(_buf + 0x00) = (u32)arg0;
        *(u32 *)(_buf + 0x24) = 0x670;
        *(u8 *)(_buf + 0x20) = 1;
        *(f32 *)(_buf + 0x04) = *(f32 *)(arg0 + 0x80);
        *(f32 *)(_buf + 0x08) = *(f32 *)(arg0 + 0x84);
        *(f32 *)(_buf + 0x0C) = *(f32 *)(arg0 + 0x88);
        {
            f32 s6 = (f32)(s16) * (s16 *)(q + 6);
            *(f32 *)(_buf + 0x10) = s6 / lbl_11_rodata_16D4;
        }
        *(u8 *)(_buf + 0x2A) = 4;
        fn_800CDEF4(0, ids[0], 0x1E, arg0 + 0x80, lbl_11_rodata_16F8, 0, 1);
        fn_8009145C(0x81, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
        fn_80025264(_buf);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    fn_800319F0(arg0 + 0x90, arg0 + 0x94, arg0 + 0x110);
    *(s32 *)(arg0 + 0x98) = *(s32 *)(arg0 + 0x98) + (0x20000 / FrameRate);
    f = ((f32)(s16) * (s16 *)(q + 0) / lbl_11_rodata_1710) * FrameDeltaTime;
    fn_8015E8DC(&_v20, arg0 + 0x110, f);
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, &_v20);
    fn_80066520(arg0 + 0x80, &_v5c, 0, 0x20);
    *(u16 *)(_mat + 0) = (u16) * (u32 *)(arg0 + 0x90);
    *(u16 *)((u8 *)_mat + 2) = (u16) * (u32 *)(arg0 + 0x94);
    *(u16 *)((u8 *)_mat + 4) = (u16) * (u32 *)(arg0 + 0x98);
    fn_8008DFAC(0x2CE, _b70, (u8 *)&_v5c + 8, _mat, 0, *(f32 *)(arg0 + 0x84));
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

/* ---- SpawnDeathEffect ---- */
void SpawnDeathEffect(s32 arg0, f32 *arg1, u32 arg2) {
    u8 sp8[0x2c];
    u8 *p;
    f32 f;

    memset(sp8, 0, 0x2c);
    *(u16 *) (sp8 + 0x28) = arg2;
    p = fn_8001F194(arg2);
    *(s32 *) (sp8 + 0x00) = arg0;
    *(s32 *) (sp8 + 0x24) = 0x670;
    *(u8 *) (sp8 + 0x20) = 1;
    *(f32 *) (sp8 + 0x04) = arg1[0];
    *(f32 *) (sp8 + 0x08) = arg1[1];
    *(f32 *) (sp8 + 0x0c) = arg1[2];
    f = *(s16 *) (p + 6);
    *(f32 *) (sp8 + 0x10) = f / lbl_11_rodata_16D4;
    *(u8 *) (sp8 + 0x2a) = 4;
    fn_800CDEF4(0, arg2, 0x1e, arg1, 0, 1, lbl_11_rodata_16F8, f);
    fn_8009145C(0x81, arg1, 0, 0, lbl_11_rodata_16FC, lbl_11_rodata_16D0);
    fn_80025264(sp8);
}
