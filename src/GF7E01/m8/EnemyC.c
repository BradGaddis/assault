#include "dolphin/types.h"
#include "main/game_object.h"
#include "m2c_macros.h"
#include "m8/m8_types.h"

extern f32 FrameDeltaTime;

#define arg_sp10 (*(void **)(sp_frame + 0x0))
#define arg_sp14 (*(s32 *)(sp_frame + 0x4))
#define arg_sp18 (*(s32 *)(sp_frame + 0x8))
#define arg_sp1C (*(s32 *)(sp_frame + 0xC))
#define arg_sp20 (*(s32 *)(sp_frame + 0x10))
#define arg_sp24 (*(s32 *)((u8 *)sp_frame + 0x14))
#define arg_sp28 (*(s32 *)(sp_frame + 0x18))
#define arg_sp2C (*(s32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(s32 *)(sp_frame + 0x20))
#define arg_sp34 (*(s32 *)(sp_frame + 0x24))
#define arg_sp38 (*(s32 *)(sp_frame + 0x28))
#define arg_sp3C (*(s32 *)(sp_frame + 0x2C))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))

typedef f32 MtxA[4] __attribute__((aligned(16)));
typedef struct { s32 a; s32 b; } Pair;
typedef struct { f32 x; f32 y; f32 z; u8 pad0[0x1c - 0xc]; f32 unk1c; } VecA;
typedef struct { u8 pad0[0xa]; s16 unkA; u8 padC[2]; u8 unkE; u8 padF[0x34 - 0xf]; u32 unk34; f32 unk38; u8 unk3c; u8 pad3d[3]; u32 unk40; u8 pad44[8]; u8 *unk4c; } Obj;
typedef struct { u32 unk0; u8 unk4; u8 pad5[0xde - 5]; s16 unkde; } Sub;

extern u8 lbl_11_data_4D0[];
extern const f32 lbl_11_rodata_918;
extern const f32 lbl_11_rodata_91C;
extern const f32 lbl_11_rodata_920;
extern u8 BattleState[];
extern void  fn_8002010C();
extern s32  GetObjectNameIdByPtr();
extern s16  GetObjectTypeId();
extern void  SetObjectIdFromParam();
extern s16  fn_80067D2C();
extern void  fn_8015E874();
extern void GetEnemyCSubObjectOffset(u8 *arg0);
extern void EnemyUpdateC(u8 *arg0);
extern void UpdateChargeTimer(u8 *p);
extern s32 SubObjectDamageCallback(u8 *self0, u8 *b, u8 *a);
extern void UpdateSubObject(void *arg);
extern void PlaySubObjectSound(void *a);
extern f32 lbl_11_rodata_924;
extern void UpdateEnemyCAttack(u8 *a);
extern void  fn_8001FDE0();
extern void  fn_800D335C();
extern void  SpawnImpactEffect();
extern s32  UpdateObjectLifeState();
extern void  SpawnSceneChildObject();
extern f32 lbl_802A2B50[];
extern f32 lbl_11_rodata_928;
extern u8 *lbl_80386450;
extern u8 * FindTableEntry();
extern void  SetPositionFromIndex();
extern void  fn_8015E8A8();
extern void  fn_8015E904();
extern void  ComputePitchYawFromEntry();
extern void  fn_8015E8DC();
extern f32  fn_8015ECE4();
extern u8 * GetTableSubEntry(u32 arg0, u32 arg1, u32 arg2);
extern void * SpawnSummonedObject(u8 *arg0, s32 arg1);
extern f32  GetObjectParamFloat();
extern M2C_UNK  fn_800C25B8();
extern void  fn_800D2A50();
extern void  fn_800D27A8();
extern void  fn_800D1780();
extern void  fn_800D2EF8();
extern void  fn_800911D4();
extern f32 lbl_11_rodata_92C;
extern f32 lbl_11_rodata_930;
extern f32 lbl_11_rodata_934;
extern f32 lbl_11_rodata_938;
extern f32 lbl_11_rodata_93C;
extern f32 lbl_11_rodata_940;
extern f32 lbl_11_rodata_944;
extern f32 lbl_11_rodata_948;
extern f32 lbl_11_rodata_94C;
extern void  fn_80070C78();
extern f32  fn_80070B80();
extern const f32 lbl_11_rodata_950;
extern const f32 lbl_11_rodata_954;
extern f64 lbl_11_rodata_958;
extern s32  GetObjectStateValue();
extern s32  fn_8001CFEC();
extern s32  fn_801F6038();
extern void  fn_800EB088();
extern s32  fn_8001EEC0();
extern void  fn_80126D9C();
extern void  fn_80020FD4();
extern void  fn_8009145C();
extern void  UpdateObjectEffectAlt();
extern void  CountMessageRepeat();
extern void  fn_8015D1C4();
extern void  fn_8015D484();
extern void  fn_8015D2A4();
extern void  fn_8015EAE8();
extern s32  GameRand16__Fi();
extern void  fn_80067A14();
extern void  fn_8010A594();
extern void  fn_8015D214();
extern void  fn_80162108();
extern void  fn_801621B0();
extern void CheckSummonedObjectState(Obj *a);
__declspec(section ".data") extern const f32 lbl_11_rodata_960;
__declspec(section ".data") extern const f32 lbl_11_rodata_964;
__declspec(section ".data") extern const f32 lbl_11_rodata_968;
__declspec(section ".data") extern const f32 lbl_11_rodata_96C;
extern void  fn_80020288();
extern void  SetMasterVolume();

/* ---- InitEnemyC ---- */
void InitEnemyC(u8 *arg0, u8 *arg1) {
    u8 *p;
    u8 *q;
    u8 *s;
    u32 i;

    fn_8002010C(arg0, 4, -1);
    *(u8 *) (arg0 + 0xAC) = 2;
    *(s32 *) (arg0 + 0xA8) = GetObjectNameIdByPtr(*(s32 *) (arg0 + 0x100), 0);
    *(s16 *) (arg0 + 0xF4) = GetObjectTypeId(*(s32 *) (arg0 + 0x100));
    *(u32 *) (arg0 + 0x20) = (u32) EnemyUpdateC;
    *(u32 *) (arg0 + 0x2C) = (u32) UpdateChargeTimer;
    *(f32 *) (arg0 + 0xEC) = *(f32 *) (&lbl_11_rodata_91C);
    *(f32 *) (arg0 + 0x130) = lbl_11_rodata_918;
    *(s32 *) (arg0 + 0xC4) = 0;
    *(f32 *) (arg0 + 0x80) = *(f32 *) (arg1 + 0);
    *(f32 *) (arg0 + 0x84) = *(f32 *) (arg1 + 4);
    *(f32 *) (arg0 + 0x88) = *(f32 *) (arg1 + 8);
    SetObjectIdFromParam(arg0, *(s32 *) (arg0 + 0x100));
    if (*(s16 *) (arg0 + 0xDE) < 0x32) {
        *(s16 *) (arg0 + 0xE0) = 0x2710;
        *(s16 *) (arg0 + 0xDE) = *(s16 *) (arg0 + 0xE0);
    }
    *(s16 *) (BattleState + 0xCC) = *(s16 *) (arg0 + 0xDE);
    *(s16 *) (BattleState + 0xCE) = *(s16 *) (arg0 + 0xE0);
    i = 0;
    p = lbl_11_data_4D0;
    do {
        q = (u8 *) CreateObject(ObjectArena, (u32)arg0, -1, 0x170);
        if (q != 0) {
            s = *(u8 **) (q + 0x10);
            fn_8002010C(q, 4, *(s32 *) (p + 0x24));
            if (*(s32 *) (p + 0x28) >= 0) {
                *(s16 *) (q + 0xDC) = fn_80067D2C(*(s32 *) (p + 0x28), q, 0, q + 0x40, 0x19FF);
            }
            *(u8 *) (q + 0xAC) = 2;
            *(u32 *) (q + 0x160) = (u32) lbl_11_data_4D0;
            *(s32 *) (q + 0xA8) = *(s32 *) (p + 0xC);
            *(s16 *) (q + 0xF4) = *(s16 *) (s + 0xF4);
            *(u32 *) (q + 0x20) = (u32) UpdateSubObject;
            *(u32 *) (q + 0x2C) = (u32) PlaySubObjectSound;
            if (*(s32 *) (p + 0x20) < *(s32 *) (s + 0x12C)) {
                *(s32 *) (s + 0x12C) = *(s32 *) (p + 0x20);
            }
            if (*(s32 *) (p + 0x20) < 0) {
                SetObjectIdFromParam(q, *(s32 *) (s + 0x100));
            } else {
                *(s16 *) (q + 0xE0) = 0x2710;
                *(s16 *) (q + 0xDE) = *(s16 *) (q + 0xE0);
                *(s32 *) (q + 0xC4) = 0;
            }
            *(u32 *) (q + 0xC4) = (u32) SubObjectDamageCallback;
            *(f32 *) (q + 0xEC) = lbl_11_rodata_920;
            *(u32 *) (q + 0x100) = (u32) i;
            *(f32 *) (q + 0x104) = lbl_11_rodata_918;
            fn_8015E874(q + 0x80, s + 0x80, p);
            *(s32 *) (q + 0x90) = (s32) *(f32 *) (p + 0x10);
            *(s32 *) (q + 0x94) = (s32) *(f32 *) (p + 0x14);
            *(s32 *) (q + 0x98) = (s32) *(f32 *) (p + 0x18);
        }
        i += 1;
        p += 0x30;
    } while (i < 0x1D);
    GetEnemyCSubObjectOffset(arg0);
}

/* ---- EnemyUpdateC ---- */
void EnemyUpdateC(u8 *arg0) {
    u8 stk8[0x10];

    fn_8015E874(arg0 + 0x80, arg0 + 0x80, arg0 + 0x170);
    fn_8015E874(arg0 + 0x170, arg0 + 0x170, arg0 + 0x180);
    UpdateEnemyCAttack(arg0);
    fn_8001FDE0(arg0);
    if (*(u16 *)(arg0 + 0xE2) != 0) {
        *(s16 *)(arg0 + 0xDE) = *(s16 *)(arg0 + 0xDE) - *(u16 *)(arg0 + 0xE2);
        *(u16 *)(arg0 + 0xE2) = 0;
        if (*(s16 *)(arg0 + 0xDE) <= 0) {
            *(s16 *)(arg0 + 0xDE) = 0;
            fn_800D335C(stk8, 0, 0, 0x233, arg0 + 0x80, 0, 0, 1, lbl_11_rodata_924);
            SpawnImpactEffect(arg0, *(s32 *)(arg0 + 0x100));
        }
    }
    *(s16 *)(BattleState + 0xCC) = *(s16 *)(arg0 + 0xDE);
    if (UpdateObjectLifeState(arg0, *(s32 *)(arg0 + 0x100)) < 0) {
        SpawnImpactEffect(arg0, *(s32 *)(arg0 + 0x100));
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    if (*(s16 *)(arg0 + 0xDE) <= 0 && *(u16 *)(arg0 + 8) == 0) {
        SpawnSceneChildObject(*(s32 *)(arg0 + 0x10), *(s16 *)(arg0 + 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
    }
}

/* ---- UpdateEnemyCAttack ---- */
void UpdateEnemyCAttack(u8 *a) {
    Vec m0;
    Vec m1;
    f32 d;
    u8 *p;
    u8 *obj;
    u8 *res;

    switch (*(s32 *)(a + 0x34)) {
    case 0:
        obj = *(u8 **)(a + 0x100);
        res = FindTableEntry(*(u8 *)(obj + 0xE), *(s16 *)(obj + 0xA), 0x14, *(u32 *)(a + 0x11C));
        if (res != 0) {
            SetPositionFromIndex(a + 0x110, *(u32 *)(res + 0x10));
            *(s32 *)(a + 0x120) = *(s32 *)(res + 0x1C);
            *(f32 *)(a + 0x18C) = *(f32 *)(res + 0x4);
            fn_8015E8A8(&m0, (f32 *)(a + 0x110), (f32 *)(a + 0x80));
            fn_8015E904(&m0, &m0);
            ComputePitchYawFromEntry(a + 0x90, &m0);
            fn_8015E8DC(a + 0x170, &m0, *(f32 *)(a + 0x18C) * FrameDeltaTime);
        } else {
            *(f32 *)(a + 0x110) = *(f32 *)(a + 0x80);
            *(f32 *)(a + 0x114) = *(f32 *)(a + 0x84);
            *(f32 *)(a + 0x118) = *(f32 *)(a + 0x88);
        }
        *(f32 *)(a + 0x180) = lbl_802A2B50[0];
        *(f32 *)(a + 0x184) = lbl_802A2B50[1];
        *(f32 *)(a + 0x188) = lbl_802A2B50[2];
        *(s32 *)(a + 0x34) += 1;
        break;
    case 1:
        obj = *(u8 **)(a + 0x100);
        p = 0;
        fn_8015E8A8(&m1, (f32 *)(a + 0x110), (f32 *)(a + 0x80));
        d = fn_8015ECE4(&m1);
        if (d < *(f32 *)(a + 0x18C) * FrameDeltaTime) {
*(f32 *)(a + 0x170) = lbl_802A2B50[0];
*(f32 *)(a + 0x174) = lbl_802A2B50[1];
*(f32 *)(a + 0x178) = lbl_802A2B50[2];
            *(f32 *)(a + 0x80) = *(f32 *)(a + 0x110);
            *(f32 *)(a + 0x84) = *(f32 *)(a + 0x114);
            *(f32 *)(a + 0x88) = *(f32 *)(a + 0x118);
            *(s32 *)(a + 0x11C) += 1;
            if (*(s32 *)(a + 0x120) != 0) {
                p = GetTableSubEntry(*(u8 *)(obj + 0xE), *(s16 *)(obj + 0xA), *(s32 *)(a + 0x120));
            }
        }
        if (p != 0) {
            if (*p == 0x14) {
                *(s32 *)(a + 0x34) = 0;
            } else if (*p == 0x43) {
*(f32 *)(a + 0x170) = lbl_802A2B50[0];
*(f32 *)(a + 0x174) = lbl_802A2B50[1];
*(f32 *)(a + 0x178) = lbl_802A2B50[2];
*(f32 *)(a + 0x180) = lbl_802A2B50[0];
*(f32 *)(a + 0x184) = lbl_802A2B50[1];
*(f32 *)(a + 0x188) = lbl_802A2B50[2];
                *(s32 *)(a + 0x34) = 2;
            }
        }
        if (d < lbl_11_rodata_928) {
            lbl_80386450[0x711] = 1;
        }
        break;
    case 2:
        lbl_80386450[0x711] = 1;
        SpawnSummonedObject((u8 *) (s32) *(s16 *)(a + 0xF4), 0);
        *(s32 *)(a + 0x34) += 1;
        break;
    case 3:
        lbl_80386450[0x711] = 1;
        break;
    }
    if (*(s16 *)(a + 0xDE) == 0) {
*(f32 *)(a + 0x170) = lbl_802A2B50[0];
*(f32 *)(a + 0x174) = lbl_802A2B50[1];
*(f32 *)(a + 0x178) = lbl_802A2B50[2];
*(f32 *)(a + 0x180) = lbl_802A2B50[0];
*(f32 *)(a + 0x184) = lbl_802A2B50[1];
*(f32 *)(a + 0x188) = lbl_802A2B50[2];
    }
    if (*(s32 *)(a + 0x128) != 0) {
        *(s32 *)(a + 0x128) = 0;
    }
    if (*(s32 *)(a + 0x124) != 0) {
        *(s32 *)(a + 0x128) = *(s32 *)(a + 0x124);
        *(s32 *)(a + 0x124) = 0;
    }
    GetEnemyCSubObjectOffset(a);
}

/* ---- GetEnemyCSubObjectOffset ---- */
void GetEnemyCSubObjectOffset(u8 *arg0) {
    MtxA m80;
    MtxA m70;
    s16 h[3];
    Pair p60;
    Pair p58;
    Pair p50;
    Pair p48;
    Pair p40;
    Pair p38;
    Pair p30;
    Pair p28;
    Pair p20;
    Pair p18;
    Pair p10;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x12C);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x144) == temp_r0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x144) = temp_r0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x12C);
    if (temp_r0 == -2) {
        goto block_8;
    }
    if (temp_r0 >= -2) {
        goto block_4;
    }
    if (temp_r0 >= -3) {
        goto block_12;
    }
block_4:
    m80[0] = lbl_11_rodata_92C;
    m80[1] = lbl_11_rodata_92C;
    m80[2] = lbl_11_rodata_930;
    p60.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p60.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D2A50(&p60, &m80);
    p58.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p58.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D27A8(&p58, lbl_11_rodata_934);
    p50.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p50.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D1780(&p50, 0xFF, 0xFF, 0xFF, 0xFF, -1);
    temp_f1 = GetObjectParamFloat(M2C_FIELD(arg0, u8 **, 0x100), 7);
    if (temp_f1 != lbl_11_rodata_92C) {
        M2C_FIELD(arg0, f32 *, 0x18C) = temp_f1;
    } else {
        M2C_FIELD(arg0, f32 *, 0x18C) = (f32) (M2C_FIELD(arg0, f32 *, 0x18C) * lbl_11_rodata_938);
    }
    fn_8015E904(&m70, arg0 + 0x170);
    fn_8015E8DC(arg0 + 0x170, &m70, M2C_FIELD(arg0, f32 *, 0x18C) * FrameDeltaTime);
    m80[2] = lbl_11_rodata_93C;
    m80[2] = lbl_11_rodata_92C;
    fn_8015E874(&m80, arg0 + 0x80, &m80);
    fn_800D335C(&p48, 0, 0, 0x233, &m80, 0, 0, 1, lbl_11_rodata_924);
    fn_800C25B8(0x4E8);
    return;
block_8:
    m80[0] = lbl_11_rodata_92C;
    m80[1] = lbl_11_rodata_92C;
    m80[2] = lbl_11_rodata_940;
    p40.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p40.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D2A50(&p40, &m80);
    p38.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p38.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D27A8(&p38, lbl_11_rodata_934);
    p30.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p30.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D1780(&p30, 0xFF, 0xFF, 0xFF, 0x80, -1);
    temp_f1_2 = GetObjectParamFloat(M2C_FIELD(arg0, u8 **, 0x100), 6);
    if (temp_f1_2 != lbl_11_rodata_92C) {
        M2C_FIELD(arg0, f32 *, 0x18C) = temp_f1_2;
    } else {
        M2C_FIELD(arg0, f32 *, 0x18C) = (f32) (M2C_FIELD(arg0, f32 *, 0x18C) * lbl_11_rodata_938);
    }
    fn_8015E904(&m70, arg0 + 0x170);
    fn_8015E8DC(arg0 + 0x170, &m70, M2C_FIELD(arg0, f32 *, 0x18C) * FrameDeltaTime);
    m80[2] = lbl_11_rodata_944;
    m80[2] = lbl_11_rodata_92C;
    fn_8015E874(&m80, arg0 + 0x80, &m80);
    fn_800D335C(&p28, 0, 0, 0x233, &m80, 0, 0, 1, lbl_11_rodata_924);
    fn_800C25B8(0x4E7);
    return;
block_12:
    h[0] = 0;
    h[1] = -0x8000;
    h[2] = 0;
    m80[0] = lbl_11_rodata_92C;
    m80[1] = lbl_11_rodata_92C;
    m80[2] = lbl_11_rodata_948;
    fn_800D335C(&p20, 0, (u32) arg0, 0xDB, &m80, h, 0, 1, lbl_11_rodata_94C);
    M2C_FIELD(arg0, s32 *, 0x13C) = p20.a;
    M2C_FIELD(arg0, s32 *, 0x140) = p20.b;
    p18.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p18.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D1780(&p18, 0xFF, 0xFF, 0xFF, 0x40, -1);
    p10.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p10.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D2EF8(&p10, arg0 + 0x40);
    fn_800911D4(0x70, arg0 + 0x80, 0, arg0, lbl_11_rodata_918, lbl_11_rodata_92C);
}

/* ---- SwapBulletHandles ---- */
void SwapBulletHandles(u8* p) {
    u32 t;
    if (*(u32 *)(p + 0x128) != 0) *(u32 *)(p + 0x128) = 0;
    t = *(u32 *)(p + 0x124);
    if (t != 0) {
        *(u32 *)(p + 0x128) = t;
        *(u32 *)(p + 0x124) = 0;
    }
}

/* ---- CheckProjectileHit ---- */
s32 CheckProjectileHit(Obj *a, u32 *cnt, s32 *flag, f32 *dst, void *unused, f32 *src,
               VecA *vec, f32 *out, void *x) {
    Vec3 v __attribute__((aligned(16)));
    f32 d;
    s32 r = 0;

    fn_8015E8A8(&v, src, dst);
    d = fn_8015ECE4(&v);
    *out = d;
    if (d < vec->unk1c * FrameDeltaTime) {
        vec->x = lbl_802A2B50[0];
        vec->y = lbl_802A2B50[1];
        vec->z = lbl_802A2B50[2];
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        (*cnt)++;
        if (*flag != 0) {
            r = (s32) GetTableSubEntry(a->unkE, a->unkA, *flag);
        }
    }
    return r;
}

/* ---- SetupProjectileTransform ---- */
u8 *SetupProjectileTransform(u8 *a, u8 *b, u32 *o26, f32 *v27, void *o28, f32 *v29, u8 *o30) {
    Vec3 m __attribute__((aligned(16)));
    u8 *p;

    p = FindTableEntry(*(u8 *)(a + 0xE), *(s16 *)(a + 0xA), 0x14, *(u32 *)b);
    if (p != 0) {
        SetPositionFromIndex(v29, *(u32 *)(p + 0x10));
        *o26 = *(u32 *)(p + 0x1C);
        *(f32 *)(o30 + 0x1C) = *(f32 *)(p + 0x4);
        fn_8015E8A8(&m, v29, v27);
        fn_8015E904(&m, &m);
        ComputePitchYawFromEntry(o28, &m);
        fn_8015E8DC(o30, &m, *(f32 *)(o30 + 0x1C) * FrameDeltaTime);
    } else {
        v29[0] = v27[0];
        v29[1] = v27[1];
        v29[2] = v27[2];
    }
    *(f32 *)(o30 + 0x10) = lbl_802A2B50[0];
    *(f32 *)(o30 + 0x14) = lbl_802A2B50[1];
    *(f32 *)(o30 + 0x18) = lbl_802A2B50[2];
    return p;
}

/* ---- UpdateChargeTimer ---- */
void UpdateChargeTimer(u8 *p) {
    f32 v;

    fn_80070C78(p + 0x80, *(f32 *)(p + 0xec), lbl_11_rodata_918);
    v = fn_80070B80();
    if (v <= lbl_11_rodata_92C) {
        *(f32 *)(p + 0x134) = lbl_11_rodata_92C;
        *(u32 *)(p + 0x138) = 0;
    } else {
        *(f32 *)(p + 0x134) = v;
        *(u32 *)(p + 0x138) = 1;
    }
}

/* ---- SpawnSubObjectFromEntry ---- */
u32 SpawnSubObjectFromEntry(u32 arg0, s32 arg1, void *arg2) {
    u8 *t;
    u8 *s;
    u32 p;
    s32 v;

    p = (u32)CreateObject(ObjectArena, arg0, -1, 0x170);
    if (p != 0) {
        s = *(u8 **)(p + 0x10);
        t = (u8 *)arg2 + arg1 * 0x30;
        fn_8002010C((void *)p, 4, *(s32 *)(t + 0x24));
        v = *(s32 *)(t + 0x28);
        if (v >= 0) {
            *(s16 *)(p + 0xDC) = fn_80067D2C(v, (void *)p, 0, (void *)(p + 0x40), 0x19FF);
        }
        *(u8 *)(p + 0xAC) = 2;
        *(u32 *)(p + 0x160) = (u32)arg2;
        *(u32 *)(p + 0xA8) = *(u32 *)(t + 0xC);
        *(s16 *)(p + 0xF4) = *(s16 *)(s + 0xF4);
        *(u32 *)(p + 0x20) = (u32)UpdateSubObject;
        *(u32 *)(p + 0x2C) = (u32)PlaySubObjectSound;
        v = *(s32 *)(t + 0x20);
        if (v < *(s32 *)(s + 0x12C)) {
            *(s32 *)(s + 0x12C) = v;
        }
        if (*(s32 *)(t + 0x20) < 0) {
            SetObjectIdFromParam((void *)p, *(s32 *)(s + 0x100));
        } else {
            *(s16 *)(p + 0xE0) = 0x2710;
            *(s16 *)(p + 0xDE) = *(s16 *)(p + 0xE0);
            *(u32 *)(p + 0xC4) = 0;
        }
        *(u32 *)(p + 0xC4) = (u32)SubObjectDamageCallback;
        *(f32 *)(p + 0xEC) = lbl_11_rodata_920;
        *(u32 *)(p + 0x100) = (u32)arg1;
        *(f32 *)(p + 0x104) = lbl_11_rodata_918;
        fn_8015E874((void *)(p + 0x80), (void *)(s + 0x80), t);
        *(s32 *)(p + 0x90) = (s32)*(f32 *)(t + 0x10);
        *(s32 *)(p + 0x94) = (s32)*(f32 *)(t + 0x14);
        *(s32 *)(p + 0x98) = (s32)*(f32 *)(t + 0x18);
    }
    return p;
}

s32 SubObjectDamageCallback(u8 *self0, u8 *b, u8 *a) {
    u8 *self = self0;
    u8 *other = *(u8 **)(self0 + 0x10);
    u8 *p = self0;
    u8 *q;
    s32 v;
    s32 n;
    s32 sh;

    if (*(s16 *)(self + 0xDE) <= 0) {
        return 1;
    }
    if (b == NULL) {
        return 0;
    }
    if (*(u16 *)(b + 0x28) >= 0x27U) {
        return 0;
    }
    if (fn_8001CFEC() != 0) {
        return 0;
    }
    if (*(s16 *)(other + 0xDE) <= 0) {
        return 0;
    }
    if (*(u8 *)(BattleState + 0xA8) != 0) {
        return 0;
    }

    v = *(u32 *)(p + 0x100);
    p = *(u8 **)(p + 0x160);
    p = p + v * 0x30;
    v = (s32)fn_801F6038(*(u32 *)(p + 0x20));
    if (*(s32 *)(other + 0x128) == v) {
        *(f32 *)(self + 0xE8) = lbl_11_rodata_918;
        fn_800EB088(a + 8, *(u8 *)(b + 0x2A), 5, 0);
    }
    n = (s32)fn_8001EEC0(b);
    *(u16 *)(self + 0xE2) = (u16)(*(u16 *)(self + 0xE2) + n);
    *(s16 *)(self + 0xDE) = (s16)(*(s16 *)(self + 0xDE) - n);

    if (*(s32 *)(p + 0x20) == *(s32 *)(other + 0x12C)) {
        if (*(u16 *)(self + 0xE2) > *(u16 *)(other + 0xE2)) {
            *(u16 *)(other + 0xE2) = *(u16 *)(self + 0xE2);
        }
        if (*(s16 *)(other + 0xDE) - *(u16 *)(other + 0xE2) <= 0) {
            *(s16 *)(other + 0xDE) = 0;
            fn_80126D9C(GetObjectStateValue(*(s32 *)b));
            if (*(s16 *)(self + 0xF4) == 0x70) {
                q = *(u8 **)(other + 0x100);
                sh = q == NULL ? 0 : *(s8 *)(q + 4);
                *(s16 *)(BattleState + 0xD0) = (s16)(*(s16 *)(BattleState + 0xD0) | (1 << sh));
            }
            *(s16 *)(self + 0xDE) = 0;
            fn_80020FD4(self, 6, b, a);
            return 1;
        }
    } else if (*(s16 *)(self + 0xDE) <= 0) {
        fn_80126D9C(GetObjectStateValue(*(s32 *)b));
        if (*(s16 *)(self + 0xF4) == 0x70) {
            q = *(u8 **)(other + 0x100);
            sh = q == NULL ? 0 : *(s8 *)(q + 4);
            *(s16 *)(BattleState + 0xD0) = (s16)(*(s16 *)(BattleState + 0xD0) | (1 << sh));
        }
        *(s16 *)(self + 0xDE) = 0;
        fn_80020FD4(self, 6, b, a);
        return 1;
    }

    fn_8009145C(0x36, a + 8, 0, 0, lbl_11_rodata_918, lbl_11_rodata_92C);
    return 0;
}

void UpdateSubObject(void *arg) {
    Vec3 sp __attribute__((aligned(16)));
    u8 *self;
    u8 *a;
    u8 *p;
    f32 r;
    s16 v;
    p = *(u8 **)(self + 0x160);
    p += *(u32 *)(self + 0x100) * 0x30;
    self = (u8 *)arg;
    a = *(u8 **)(self + 0x10);

    p = *(u8 **)(self + 0x160);
    p += *(u32 *)(self + 0x100) * 0x30;
    a = *(u8 **)(self + 0x10);
    fn_8001FDE0(self);
    if (*(s32 *)(p + 0x20) == *(s32 *)(a + 0x12c) &&
        *(s32 *)(p + 0x24) >= 0) {
        if (*(s16 *)(a + 0xe0) != 0) {
            r = (f32)*(s16 *)(a + 0xde) / (f32)*(s16 *)(a + 0xe0);
        } else {
            r = lbl_11_rodata_918;
        }
        UpdateObjectEffectAlt(a, *(s32 *)(a + 0x100), self, r);
        *(u16 *)(self + 0xc8) = *(u16 *)(self + 0xc8) | 0xc000;
    }
    switch (*(s32 *)(self + 0x34)) {
    case 0:
        *(s32 *)(self + 0x90) =
            (s32)((f32)*(s32 *)(a + 0x90) + *(f32 *)(p + 0x10));
        *(s32 *)(self + 0x94) =
            (s32)((f32)*(s32 *)(a + 0x94) + *(f32 *)(p + 0x14));
        *(s32 *)(self + 0x98) =
            (s32)((f32)*(s32 *)(a + 0x98) + *(f32 *)(p + 0x18));
        fn_8015D1C4();
        fn_8015D484(*(s32 *)(a + 0x94));
        fn_8015D2A4(*(s32 *)(a + 0x90));
        fn_8015EAE8(&sp, p);
        fn_8015E874((Vec3 *)(self + 0x80), (Vec3 *)(a + 0x80), &sp);
        if (*(u16 *)(self + 0xe2) != 0) {
            if (*(s32 *)(p + 0x20) == *(s32 *)(a + 0x12c)) {
                *(u16 *)(self + 0xe2) = 0;
                *(u32 *)(a + 0x124) = fn_801F6038(*(u32 *)(p + 0x20));
            } else {
                CountMessageRepeat(*(s16 *)(self + 0xf4));
                *(u16 *)(self + 0xe2) = 0;
                *(s16 *)(self + 0xde) = *(s16 *)(self + 0xe0);
            }
        }
        if (*(s32 *)(a + 0x128) == fn_801F6038(*(u32 *)(p + 0x20))) {
            *(f32 *)(self + 0xe8) = lbl_11_rodata_918;
        }
        r = lbl_11_rodata_950 * ((f32)*(s16 *)(a + 0xde) /
                                 (f32)*(s16 *)(a + 0xe0));
        if (r <= *(f32 *)(p + 0x1c)) {
            fn_80067A14(*(s16 *)(self + 0xdc));
            if (*(s32 *)(p + 0x20) == *(s32 *)(a + 0x12c)) {
                *(s32 *)(a + 0x12c) = *(s32 *)(p + 0x20) + 1;
                if (*(s16 *)(a + 0xde) <= 0) {
                    fn_8010A594((Vec3 *)(self + 0x80));
                }
            }
            *(s16 *)(self + 0xde) = 0;
            fn_8015E8A8(&sp, (Vec3 *)(self + 0x80), (Vec3 *)(a + 0x80));
            fn_8015E904(&sp, &sp);
            fn_8015E8DC((Vec3 *)(self + 0x120), &sp,
                        lbl_11_rodata_924 * FrameDeltaTime);
            *(s32 *)(self + 0x110) = (u8)GameRand16__Fi(0) - 0x80;
            *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        }
        break;
    case 1:
        *(u16 *)(self + 0xc8) = *(u16 *)(self + 0xc8) & 0x3fff;
        *(s32 *)(self + 0x90) = *(s32 *)(self + 0x90) - *(s32 *)(self + 0x110);
        fn_8015E874((Vec3 *)(self + 0x80), (Vec3 *)(self + 0x80),
                    (Vec3 *)(self + 0x120));
        fn_8015E874((Vec3 *)(self + 0x120), (Vec3 *)(self + 0x120),
                    (Vec3 *)(self + 0x130));
        *(f32 *)(self + 0x104) = *(f32 *)(self + 0x104) - lbl_11_rodata_954 * FrameDeltaTime;
        if (*(f32 *)(self + 0x104) < lbl_11_rodata_92C) {
            fn_8003CFD0(ObjectArena, self);
        }
        break;
    }
}

void PlaySubObjectSound(void *a) {
    u8 *q = (u8 *)a;
    u8 *e = *(u8 **)(q + 0x10);
    if (*(s32 *)(e + 0x138) != 0 && *(s32 *)(q + 0xA8) >= 0) {
        f32 v;
        fn_8001FD28(q);
        fn_8015D214(q + 0x40);
        v = *(f32 *)(q + 0x104) * (*(f32 *)(e + 0x130) * *(f32 *)(e + 0x134));
        if (v >= lbl_11_rodata_918) {
            fn_80162108(*(s32 *)(q + 0xA8));
        } else {
            fn_801621B0(*(s32 *)(q + 0xA8), v);
        }
        fn_8001FCF0(q);
    }
}

/* ---- SpawnSummonedObject ---- */
#pragma opt_common_subs off




void *SpawnSummonedObject(u8 *arg0, s32 arg1) {
    u8 sp_frame[0x40] __attribute__((aligned(16)));

    void *temp_r3;
    void *temp_r4;
    s32 v27_a, v27_b;
    s32 v28_a, v28_b;
    s32 v29_a, v29_b;

    temp_r4 = lbl_80386450;
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r4 = *(void **)((u8 *)temp_r4 + 0x10C);
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r3 = (void *)CreateObject(ObjectArena, (u32)temp_r4, -1, 0x50);
    if (temp_r3 != 0) {
        fn_80020288(temp_r3, 0);
        *(void (**)(void *))((u8 *)temp_r3 + 0x20) = (void (*)(void *))CheckSummonedObjectState;
        M2C_FIELD(temp_r3, void **, 0x4C) = arg0;
        M2C_FIELD(temp_r3, s32 *, 0x3C) = *(u8 *)(arg0 + 4);
        M2C_FIELD(temp_r3, s32 *, 0x40) = *(s32 *)arg0;
        if (arg1 == 0x71) goto case_280;
        asm {
            bge check_range
            b case_27F
        }
    check_range:
        asm {
            cmpwi r29, 0x73
            bge case_27F
            b case_281
        }

    case_27F:
        {
            f32 *p92 = (f32 *)&lbl_11_rodata_92C;
            arg_sp40 = *p92;
            arg_sp44 = *p92;
            arg_sp48 = lbl_11_rodata_960;
            fn_800D335C(&arg_sp38, 0, arg0, 0x27F, &arg_sp40, 0, 0, 1, lbl_11_rodata_964);
        }
        M2C_FIELD(temp_r3, s32 *, 0x44) = arg_sp38;
        M2C_FIELD(temp_r3, s32 *, 0x48) = arg_sp3C;
        v27_b = M2C_FIELD(temp_r3, s32 *, 0x44);
        v27_a = M2C_FIELD(temp_r3, s32 *, 0x48);
        arg_sp30 = v27_b;
        arg_sp34 = v27_a;
        fn_800D2EF8(&arg_sp30, arg0 + 0x40);
        M2C_FIELD(temp_r3, f32 *, 0x38) = lbl_11_rodata_964;
        goto done;
    case_280:
        {
            f32 *p92 = (f32 *)&lbl_11_rodata_92C;
            arg_sp40 = *p92;
            arg_sp44 = *p92;
            arg_sp48 = lbl_11_rodata_950;
            fn_800D335C(&arg_sp28, 0, arg0, 0x280, &arg_sp40, 0, 0, 1, lbl_11_rodata_968);
        }
        M2C_FIELD(temp_r3, s32 *, 0x44) = arg_sp28;
        M2C_FIELD(temp_r3, s32 *, 0x48) = arg_sp2C;
        v28_b = M2C_FIELD(temp_r3, s32 *, 0x44);
        v28_a = M2C_FIELD(temp_r3, s32 *, 0x48);
        arg_sp20 = v28_b;
        arg_sp24 = v28_a;
        fn_800D2EF8(&arg_sp20, arg0 + 0x40);
        M2C_FIELD(temp_r3, f32 *, 0x38) = lbl_11_rodata_964;
        goto done;
    case_281:
        {
            f32 *p92 = (f32 *)&lbl_11_rodata_92C;
            arg_sp40 = *p92;
            arg_sp44 = *p92;
            arg_sp48 = lbl_11_rodata_96C;
            fn_800D335C(&arg_sp18, 0, arg0, 0x281, &arg_sp40, 0, 0, 1, lbl_11_rodata_950);
        }
        M2C_FIELD(temp_r3, s32 *, 0x44) = arg_sp18;
        M2C_FIELD(temp_r3, s32 *, 0x48) = arg_sp1C;
        v29_b = M2C_FIELD(temp_r3, s32 *, 0x44);
        v29_a = M2C_FIELD(temp_r3, s32 *, 0x48);
        arg_sp10 = (void *)v29_b;
        arg_sp14 = v29_a;
        fn_800D2EF8(&arg_sp10, arg0 + 0x40);
        M2C_FIELD(temp_r3, f32 *, 0x38) = lbl_11_rodata_964;
    done:
        ;
    }
    return temp_r3;
}

/* ---- CheckSummonedObjectState ---- */
void CheckSummonedObjectState(Obj *a) {
    Sub *q;
    u8 v;
    u32 w;

    q = (Sub *)a->unk4c;
    v = q->unk4;
    if (v != 4) goto fail;
    w = q->unk0;
    if (w == 0xFFFFFFFF) goto fail;
    if (v != a->unk3c) goto fail;
    if (w != a->unk40) goto fail;
    goto ok;

fail:
    fn_8003CFD0(ObjectArena, a);
    return;

ok:
    if (q->unkde <= 0) {
        fn_8003CFD0(ObjectArena, a);
        return;
    }
    switch (a->unk34) {
    case 0:
        a->unk38 -= FrameDeltaTime;
        if (a->unk38 < lbl_11_rodata_92C) {
            a->unk34++;
        }
        break;
    case 1:
        SetMasterVolume();
        a->unk34++;
        break;
    case 2:
        break;
    }
}
