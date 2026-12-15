#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"
#include "m8/m8_types.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp30 (*(M2C_UNK *)(sp_frame + 0x10))
#define arg_sp40 (*(M2C_UNK *)(sp_frame + 0x20))
#define arg_sp50 (*(f32 *)(sp_frame + 0x30))
#define arg_sp54 (*(f32 *)(sp_frame + 0x34))
#define arg_sp58 (*(f32 *)(sp_frame + 0x38))

typedef signed char s8;
typedef double f64;
typedef unsigned long long u64;
typedef signed long long s64;
typedef struct { u32 a, b, c; } Tri;
typedef struct { u32 a, b, c, d; } Quad;

extern M2C_UNK SetObjectIdFromParam();
extern s32 GetObjectNameIdByPtr();
extern s16 GetObjectTypeId();
extern s32 SpawnSubObjectFromEntry();
extern void DamageAndKnockback();
extern void EnemyUpdateCommonB(s32 p0);
extern void UpdateEnemyCoreObject(u8 *arg0);
extern void UpdateOrbitingChild(u8 *arg0);
extern void UpdateChargeTimer();
extern void fn_8002010C();
extern void fn_80020288();
extern s32 fn_800D335C();
extern void fn_800D2EF8();
extern void fn_800D27A8();
extern void fn_800D1780();
extern void fn_8015E8DC();
extern void fn_800911D4();
__declspec(section ".data") extern M2C_UNK lbl_11_data_450[];
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_8A0;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_8A8;
extern const f32 lbl_11_rodata_8B4;
extern f32 lbl_11_rodata_8B8;
extern const f32 lbl_11_rodata_8BC;
extern const f32 lbl_11_rodata_8C0;
extern f32 lbl_11_rodata_8C4;
extern f32 lbl_11_rodata_8C8;
extern const f32 lbl_11_rodata_8CC;
extern u8 *lbl_80386450;
extern s32 SpawnSceneChildObject();
extern s32 SpawnImpactEffect();
extern s32 UpdateObjectLifeState();
extern void SpawnEnemyProjectileVolley(u8 *obj);
extern s32 fn_8001FDE0();
extern s32 fn_8015E874();
extern u8 lbl_11_rodata_8D8[];
extern void SetupProjectileTransform();
extern void * CheckProjectileHit();
extern void SpawnSummonedObject();
extern void SwapBulletHandles();
extern f32 lbl_802A2B50[];
extern f32 lbl_11_rodata_8DC;
extern M2C_UNK ComputePitchYawFromEntry();
extern M2C_UNK SetDrawColorFromEntry();
extern void SyncEnemyToParent();
__declspec(section ".data") extern f32 lbl_11_rodata_8E0;
__declspec(section ".data") extern f32 lbl_11_rodata_8E4;
__declspec(section ".data") extern f32 lbl_11_rodata_8E8;
__declspec(section ".data") extern f32 lbl_11_rodata_8EC;
__declspec(section ".data") extern f32 lbl_11_rodata_8F0;
__declspec(section ".data") extern f32 lbl_11_rodata_8F4;
__declspec(section ".data") extern f32 lbl_11_rodata_8F8;
__declspec(section ".data") extern const f32 lbl_11_rodata_8FC;
extern M2C_UNK lbl_80386170[];
extern f32 fn_8015F068();
extern f32 fn_8015EFD0();
extern void fn_8015EAE8();
extern void fn_8015E8A8();
extern f32 fn_8015ECE4();
extern void fn_8015D1C4();
extern f32 fn_8015D484();
extern void fn_8015D2A4();
extern void fn_801269FC();
extern void fn_8001F548();
__declspec(section ".data") extern const f32 lbl_11_rodata_904;
__declspec(section ".data") extern const f32 lbl_11_rodata_908;
__declspec(section ".data") extern const f32 lbl_11_rodata_90C;

/* ---- SpawnChargingEnemyB ---- */
void SpawnChargingEnemyB(u32 arg0, void *arg1, f32 farg0, f32 farg1) {
    u8 *self = arg1;
    s32 sp40[3] __attribute__((aligned(16)));
    struct { s32 a; s16 b; } sp30;
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f1_2;
    s32 temp_r3_4;
    s32 var_r0;
    u32 var_r27;
    u32 var_r28;
    u32 var_r29;
    s32 var_r29s;
    u8 *temp_r3;
    u8 *temp_r3_2;

    fn_8002010C(arg0, 4U, -1);
    M2C_FIELD(arg0, s8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0xA8) = GetObjectNameIdByPtr(M2C_FIELD(arg0, void **, 0x100), 0);
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, void **, 0x100));
    M2C_FIELD(arg0, unsigned int **, 0x20) = (unsigned int *) (&EnemyUpdateCommonB);
    M2C_FIELD(arg0, unsigned int **, 0x2C) = (unsigned int *) (&UpdateChargeTimer);
    temp_f2 = M2C_FIELD(self, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) lbl_11_rodata_8B4;
    temp_f1 = M2C_FIELD(self, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(self, f32 *, 8);
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, void **, 0x100), temp_f1, temp_f2);
    M2C_FIELD(arg0, f32 *, 0xEC) = (f32) lbl_11_rodata_8B8;
    if ((void *) lbl_80386450 == NULL) {
        var_r28 = 0;
    } else {
        var_r28 = CreateObject(ObjectArena, M2C_FIELD(lbl_80386450, s32 *, 0x10C), -1, 0xD0);
        if (var_r28 != 0) {
            fn_80020288((s32) var_r28, 0);
            var_r27 = var_r28;
            M2C_FIELD(var_r28, unsigned int **, 0x20) = (unsigned int *) (&UpdateEnemyCoreObject);
            var_r29s = 0;
            M2C_FIELD(var_r28, u32 *, 0x38) = arg0;
            M2C_FIELD(var_r28, s32 *, 0x4C) = (s32) M2C_FIELD(arg0, u8 *, 4);
            M2C_FIELD(var_r28, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0);
            do {
                temp_r3 = (u8 *) CreateObject(ObjectArena, var_r28, -1, 0x1A0);
                if (temp_r3 != 0) {
                    fn_8002010C(temp_r3, 4U, -1);
                    M2C_FIELD(temp_r3, s8 *, 0xAC) = 2;
                    M2C_FIELD(temp_r3, s32 *, 0xA8) = 0x69C;
                    M2C_FIELD(temp_r3, s16 *, 0xF4) = 0x73;
                    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *) (&UpdateOrbitingChild);
                    fn_8015E8DC(temp_r3 + 0x9C, temp_r3 + 0x9C, lbl_11_rodata_8BC);
                    M2C_FIELD(temp_r3, f32 *, 0xEC) = (f32) lbl_11_rodata_8C0;
                    M2C_FIELD(temp_r3, s32 *, 0x100) = var_r29s;
                    M2C_FIELD(temp_r3, f32 *, 0x104) = (f32) lbl_11_rodata_8B4;
                    M2C_FIELD(temp_r3, unsigned int **, 0xC4) = (unsigned int *) (&DamageAndKnockback);
                }
                var_r29s += 1;
                M2C_FIELD(var_r27, u32 *, 0x3C) = (u32) temp_r3;
                var_r27 += 4;
            } while (var_r29s < 3);
            M2C_FIELD(var_r28, f32 *, 0xBC) = (f32) lbl_11_rodata_8C0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x13C) = var_r28;
    var_r28 = arg0;
    var_r29 = 0U;
    do {
        temp_r3_4 = SpawnSubObjectFromEntry(arg0, var_r29, &lbl_11_data_450);
        var_r29 += 1;
        M2C_FIELD(var_r28, s32 *, 0x1B0) = temp_r3_4;
        var_r28 += 4;
    } while (var_r29 < 2U);
    temp_r3_2 = M2C_FIELD(arg0, void **, 0x100);
    if (temp_r3_2 == NULL) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(temp_r3_2, s8 *, 4);
    }
    temp_f1_2 = lbl_11_rodata_8C4 * (f32) var_r0;
    if ((temp_f1_2 <= lbl_11_rodata_8C8) || (temp_f1_2 >= lbl_11_rodata_8B4)) {
        M2C_FIELD(arg0, f32 *, 0x130) = (f32) lbl_11_rodata_8B4;
    } else {
        M2C_FIELD(arg0, f32 *, 0x130) = temp_f1_2;
    }
    sp30.a = M2C_FIELD(&lbl_11_rodata_8A0, s32 *, 0);
    sp30.b = M2C_FIELD(&lbl_11_rodata_8A0, u16 *, 4);
    *sp40 = M2C_FIELD(&lbl_11_rodata_8A8, s32 *, 0);
    sp40[1] = M2C_FIELD(&lbl_11_rodata_8A8, s32 *, 4);
    sp40[2] = M2C_FIELD(&lbl_11_rodata_8A8, s32 *, 8);
    fn_800D335C(sp28, 0U, arg0, 0xDAU, sp40, &sp30, 2U, 1U, lbl_11_rodata_8B4);
    M2C_FIELD(arg0, s32 *, 0x140) = sp28[0];
    M2C_FIELD(arg0, s32 *, 0x144) = sp28[1];
    sp20[0] = M2C_FIELD(arg0, s32 *, 0x140);
    sp20[1] = M2C_FIELD(arg0, s32 *, 0x144);
    fn_800D2EF8(sp20, arg0 + 0x40);
    sp18[0] = M2C_FIELD(arg0, s32 *, 0x140);
    sp18[1] = M2C_FIELD(arg0, s32 *, 0x144);
    fn_800D27A8(sp18, lbl_11_rodata_8CC);
    sp10[0] = M2C_FIELD(arg0, s32 *, 0x140);
    sp10[1] = M2C_FIELD(arg0, s32 *, 0x144);
    fn_800D1780(sp10, 0xFFU, 0xFFU, 0xFFU, 0x80U, -1U);
    fn_800911D4(0x6FU, arg0 + 0x80, 0U, arg0, lbl_11_rodata_8B4, lbl_11_rodata_8C8);
}

/* ---- EnemyUpdateCommonB ---- */
#pragma optimization_level 3


void EnemyUpdateCommonB(s32 p0) { u8 stk8[0x10]; s32 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14; v0 = p0; v1 = fn_8015E874(v0 + 128, v0 + 128, v0 + 368); v2 = fn_8015E874(v0 + 368, v0 + 368, v0 + 384); SpawnEnemyProjectileVolley((u8 *) v0); v4 = fn_8001FDE0(v0); v7 = *(u16 *)((char *)v0 + 226); if ((u32)*(u16 *)((char *)v0 + 226) == (u32)0) { goto L_00009804; } *(u16 *)((char *)v0 + 222) = (*(s16 *)((char *)v0 + 222) - *(u16 *)((char *)v0 + 226)); *(u16 *)((char *)v0 + 226) = 0; v7 = *(u16 *)((char *)v0 + 226); if (*(s16 *)((char *)v0 + 222) > 0) { goto L_00009804; } *(u16 *)((char *)v0 + 222) = 0; v5 = fn_800D335C((&stk8), 0, 0, 563, v0 + 128, 0, 0, 1, *(f32 *)((char *)lbl_11_rodata_8D8 + 0)); v6 = SpawnImpactEffect(v0, *(u32 *)((char *)v0 + 256)); v7 = v6; L_00009804: v8 = UpdateObjectLifeState(v0, *(u32 *)((char *)v0 + 256)); if (v8 >= 0) { goto L_00009848; } v9 = SpawnImpactEffect(v0, *(u32 *)((char *)v0 + 256)); v10 = RemoveObjectChildren(ObjectArena, v0); v11 = fn_8003CFD0(ObjectArena, v0); return; L_00009848: if (*(s16 *)((char *)v0 + 222) > 0) { goto L_00009898; } if ((u32)*(u16 *)((char *)v0 + 8) > (u32)4) { goto L_00009898; } v12 = SpawnSceneChildObject(*(u32 *)((char *)v0 + 16), *(s16 *)((char *)v0 + 244), v0 + 128, v0 + 144, 0); v13 = RemoveObjectChildren(ObjectArena, v0); v14 = fn_8003CFD0(ObjectArena, v0); L_00009898: return; }

/* ---- SpawnEnemyProjectileVolley ---- */
void SpawnEnemyProjectileVolley(u8 *obj) {
    f32 f;
    void *p;
    s16 a;
    s16 b;
    f32 x;
    f32 c;
    u32 v = *(u32 *) (obj + 0x100);

    switch (*(u32 *) (obj + 0x34)) {
    case 0:
        SetupProjectileTransform(v, obj + 0x11C, obj + 0x120, obj + 0x80,
                   obj + 0x90, obj + 0x110, obj + 0x170);
        *(u32 *) (obj + 0x34) = *(u32 *) (obj + 0x34) + 1;
        break;
    case 1:
        p = CheckProjectileHit(v, obj + 0x11C, obj + 0x120, obj + 0x80,
                       obj + 0x90, obj + 0x110, obj + 0x170, &f);
        if (p != 0) {
            if (*(s16 *) p == 0x14) {
                *(u32 *) (obj + 0x34) = 0;
            } else if (*(s16 *) p == 0x43) {
                *(f32 *) (obj + 0x170) = lbl_802A2B50[0];
                *(f32 *) (obj + 0x174) = lbl_802A2B50[1];
                *(f32 *) (obj + 0x178) = lbl_802A2B50[2];
                *(f32 *) (obj + 0x180) = lbl_802A2B50[0];
                *(f32 *) (obj + 0x184) = lbl_802A2B50[1];
                *(f32 *) (obj + 0x188) = lbl_802A2B50[2];
                *(u32 *) (obj + 0x34) = 2;
            }
        }
        if (f < lbl_11_rodata_8DC) {
            lbl_80386450[0x711] = 1;
        }
        break;
    case 2:
        lbl_80386450[0x711] = 1;
        SpawnSummonedObject(obj, *(s16 *) (obj + 0xF4));
        *(u32 *) (obj + 0x34) = *(u32 *) (obj + 0x34) + 1;
        break;
    case 3:
        lbl_80386450[0x711] = 1;
        break;
    }
    if (*(s16 *) (obj + 0xDE) == 0) {
        *(f32 *) (obj + 0x170) = lbl_802A2B50[0];
        *(f32 *) (obj + 0x174) = lbl_802A2B50[1];
        *(f32 *) (obj + 0x178) = lbl_802A2B50[2];
        *(f32 *) (obj + 0x180) = lbl_802A2B50[0];
        *(f32 *) (obj + 0x184) = lbl_802A2B50[1];
        *(f32 *) (obj + 0x188) = lbl_802A2B50[2];
    }
    x = *(f32 *) (obj + 0x130);
    c = lbl_11_rodata_8B4;
    if (x != c) {
        a = *(s16 *) (obj + 0xDE);
        b = *(s16 *) (obj + 0xE0);
        if (a < b) {
            x = x + FrameDeltaTime;
            *(f32 *) (obj + 0x130) = x;
            if (*(f32 *) (obj + 0x130) >= c) {
                *(f32 *) (obj + 0x130) = c;
            }
        }
    }
    SwapBulletHandles(obj);
}

/* ---- UpdateEnemyCoreObject ---- */
void UpdateEnemyCoreObject(u8 *arg0) {
    f32 __m2c_bw1;
    f32 __m2c_bw2;
    f32 __m2c_bw3;
    u8 sp_frame[52] __attribute__((aligned(16)));

    f32 temp_f31;
    f32 temp_f31_2;
    s32 var_r28;
    s32 var_r6;
    u32 *var_r6_2;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_ret;
    u32 temp_ret_2;
    u8 var_r5;
    u8 var_r5_2;
    u8 *temp_r27;
    u8 *temp_r30;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *var_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x38);
    if (((s32) M2C_FIELD(temp_r30, u8 *, 4) != (s32) M2C_FIELD(arg0, s32 *, 0x4C)) || (temp_r3 = M2C_FIELD(temp_r30, u32 *, 0), (((u32) (temp_r3 + 0x10000) == 0xFFFF) != 0)) || (temp_r3 != (u32) M2C_FIELD(arg0, u32 *, 0x50))) {
        RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
        fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        return;
    }
    fn_801269FC(NULL, &arg_sp40);
    *((s32 *) &arg_sp50) = lbl_11_rodata_8C8;
    arg_sp54 = lbl_11_rodata_8C8;
    arg_sp58 = lbl_11_rodata_8E0;
    fn_8015D1C4();
    temp_ret = fn_8015D484(M2C_FIELD(temp_r30, u32 *, 0x94));
    fn_8015D2A4(M2C_FIELD(temp_r30, u32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
    fn_8015EAE8(&arg_sp50, &arg_sp50);
    fn_8015E874(&arg_sp30, temp_r30 + 0x80, &arg_sp50);
    fn_8015E904(&arg_sp20, &arg_sp50);
    fn_8015E8A8(&arg_sp50, &arg_sp40, &arg_sp30);
    fn_8015E904(&arg_sp50, &arg_sp50);
    if (fn_8015ECBC(&arg_sp20, &arg_sp50) > lbl_11_rodata_8E4) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
    switch (temp_r0) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) lbl_11_rodata_8C8;
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) lbl_11_rodata_8C8;
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) lbl_11_rodata_8E8;
        SetDrawColorFromEntry(temp_r30 + 0x90, arg0 + 0x70, &lbl_11_rodata_8C8, lbl_11_rodata_8C8);
        M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        /* fallthrough */
    case 1:
        SetDrawColorFromEntry(temp_r30 + 0x90, arg0 + 0x70);
        fn_8015E8A8(&arg_sp50, &arg_sp40, temp_r30 + 0x80);
        __m2c_bw1 = (fn_8015ECE4());
        if ((*( f32 *)(void *)&__m2c_bw1) < lbl_11_rodata_8EC) {
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            fn_8015E904(arg0 + 0x70, &arg_sp50);
            fn_8015E8DC(arg0 + 0x90, arg0 + 0x70, (s32) &lbl_11_rodata_8F0);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) -((lbl_11_rodata_8F0 * FrameDeltaTime) - M2C_FIELD(arg0, f32 *, 0xBC));
        if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_11_rodata_8F4) {
            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) lbl_11_rodata_8F4;
            if (var_r6 != 0) {
                fn_8015E8A8(&arg_sp50, &arg_sp40, temp_r30 + 0x80);
                fn_8015E904(arg0 + 0x70, &arg_sp50);
                fn_8015E8DC(arg0 + 0x90, arg0 + 0x70, (s32) &lbl_11_rodata_8F0);
                __m2c_bw2 = (fn_8015ECE4());
                temp_f31 = (*( f32 *)(void *)&__m2c_bw2);
                fn_8015E904(arg0 + 0x70, arg0 + 0x90);
                M2C_FIELD(arg0, f32 *, 0xC0) = (f32) lbl_11_rodata_8F8;
                fn_8015E8DC(arg0 + 0xA0, arg0 + 0x70, (s32) &FrameDeltaTime);
                M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            }
        }
        break;
    case 3:
        temp_r3_2 = arg0 + 0x80;
        fn_8015E874(temp_r3_2, temp_r3_2, arg0 + 0xA0);
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) - FrameDeltaTime);
        if (M2C_FIELD(arg0, f32 *, 0xC0) < lbl_11_rodata_8C8) {
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 4:
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) ((lbl_11_rodata_8F0 * FrameDeltaTime) + M2C_FIELD(arg0, f32 *, 0xBC));
        if (M2C_FIELD(arg0, f32 *, 0xBC) > lbl_11_rodata_8FC) {
            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) lbl_11_rodata_8FC;
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) lbl_11_rodata_8F4;
            temp_ret_2 = CreateObject(ObjectArena, (s32) arg0, -1, 0x100);
            temp_r3_3 = temp_ret_2;
            if (temp_r3_3) {
                var_r30 = M2C_FIELD(temp_r3_3, void **, 0x10);
                fn_8002010C(temp_r3_3, 4U, (*( f32 *)(void *)&(temp_ret_2)));
                M2C_FIELD(temp_r3_3, s16 *, 0xDC) = fn_80067D2C(0xAAU, temp_r3_3, 0U, temp_r3_3 + 0x40, 0x19FFU);
                M2C_FIELD(temp_r3_3, s8 *, 0xAC) = 2;
                M2C_FIELD(temp_r3_3, s32 *, 0xA8) = 0x69C;
                temp_r3_4 = (unsigned char *) (temp_r3_3 + 0x9C);
                M2C_FIELD(temp_r3_3, unsigned int **, 0x20) = (unsigned int *) (&SyncEnemyToParent);
                M2C_FIELD(temp_r3_3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3_3, u16 *, 6) & 0xFFFE);
                fn_8015E8DC(temp_r3_4, temp_r3_4, (s32) &SyncEnemyToParent);
                M2C_FIELD(temp_r3_3, f32 *, 0xEC) = (f32) lbl_11_rodata_8F0;
                M2C_FIELD(temp_r3_3, s16 *, 0xE0) = 0x2710;
                M2C_FIELD(temp_r3_3, s16 *, 0xDE) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0xE0);
                M2C_FIELD(temp_r3_3, f32 *, 0x80) = (f32) M2C_FIELD(var_r30, f32 *, 0x60);
                M2C_FIELD(temp_r3_3, f32 *, 0x84) = (f32) M2C_FIELD(var_r30, f32 *, 0x64);
                M2C_FIELD(temp_r3_3, f32 *, 0x88) = (f32) M2C_FIELD(var_r30, f32 *, 0x68);
                ComputePitchYawFromEntry(temp_r3_3 + 0x90, var_r30 + 0x70);
                fn_800D335C((u32) &arg_sp10, (u32) &lbl_80386170, temp_r3_3, 0x2A3U, 0U, 0U, 2U, 1U, lbl_11_rodata_8B4);
                var_r5 = 0;
                var_r6_2 = M2C_FIELD(&lbl_80386170, u32 **, 0);
                if ((var_r6_2 != NULL) && ((u32) *var_r6_2 == (u32) M2C_FIELD(&lbl_80386170, u32 *, 4))) {
                    var_r5 = 1;
                }
                if (var_r5 != 0) {
                    var_r5_2 = 0;
                    if ((var_r6_2 != NULL) && ((u32) *var_r6_2 == (u32) M2C_FIELD(&lbl_80386170, u32 *, 4))) {
                        var_r5_2 = 1;
                    }
                    if (var_r5_2 != 0) {

                    } else {
                        var_r6_2 = NULL;
                    }
                    temp_r27 = M2C_FIELD(var_r6_2, void **, 0x1D8);
                    var_r28 = 0;
                    do {
                        fn_800F4DC8(temp_r27, var_r28, M2C_FIELD(var_r30, s32 *, 0x3C) + 0x80);
                        var_r28 += 1;
                        var_r30 += 4;
                    } while (var_r28 < 3);
                }
            }
            M2C_FIELD(arg0, u32 *, 0x48) = temp_r3_3;
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 5:
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) - FrameDeltaTime);
        if (M2C_FIELD(arg0, f32 *, 0xC0) < lbl_11_rodata_8C8) {
            fn_8003CFD0((u32) ObjectArena, M2C_FIELD(arg0, u32 *, 0x48));
            M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 6:
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) -((lbl_11_rodata_8F0 * FrameDeltaTime) - M2C_FIELD(arg0, f32 *, 0xBC));
        if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_11_rodata_8F4) {
            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) lbl_11_rodata_8F4;
            fn_8015E8A8(&arg_sp50, arg0 + 0x80, arg0 + 0x90);
            __m2c_bw3 = (fn_8015ECE4());
            temp_f31_2 = (*( f32 *)(void *)&__m2c_bw3);
            fn_8015E904(arg0 + 0x70, &arg_sp50);
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) lbl_11_rodata_8B4;
            fn_8015E8DC(arg0 + 0xA0, arg0 + 0x70, (s32) &FrameDeltaTime);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 7:
        temp_r3_5 = arg0 + 0x80;
        fn_8015E874(temp_r3_5, temp_r3_5, arg0 + 0xA0);
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) - FrameDeltaTime);
        if (M2C_FIELD(arg0, f32 *, 0xC0) < lbl_11_rodata_8C8) {
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            fn_8015E8A8(&arg_sp50, &arg_sp40, temp_r30 + 0x80);
            fn_8015E904(arg0 + 0x70, &arg_sp50);
            fn_8015E8DC(arg0 + 0x90, arg0 + 0x70, (s32) &lbl_11_rodata_8F0);
            M2C_FIELD(arg0, u32 *, 0x34) = 1U;
        }
        break;
    }
    fn_8015E874(arg0 + 0x60, &arg_sp30, arg0 + 0x80);
}

/* ---- UpdateOrbitingChild ---- */
void UpdateOrbitingChild(u8 *arg0) {
    Quad q40;
    Quad q30 __attribute__((aligned(16)));
    Tri  t;
    Vec3 v;
    f32 temp_f1;
    s32 i29;
    u8 *p31;

    p31 = *(u8 **)(arg0 + 0x10);
    ComputePitchYawFromEntry(&t, p31 + 0x70);
    i29 = (s32) ((lbl_11_rodata_904 * (lbl_11_rodata_908 * (f32) (*(s32 *)(arg0 + 0x100)))) / lbl_11_rodata_90C);
    v.x = *(f32 *)(p31 + 0xBC) * fn_8015F068(i29);
    temp_f1 = *(f32 *)(p31 + 0xBC) * fn_8015EFD0(i29);
    v.z = lbl_11_rodata_8C8;
    v.y = temp_f1;
    fn_8015D1C4();
    fn_8015D2A4(t.a, fn_8015D484(t.b));
    fn_8015EAE8(&v, &v);
    fn_8015E874(arg0 + 0x80, p31 + 0x60, &v);
    if (arg0 + 0x90 == NULL) {
        goto block_2;
    }
    *(u32 *)(arg0 + 0x90) = t.a;
    *(u32 *)(arg0 + 0x94) = t.b;
    *(s32 *)(arg0 + 0x98) = t.c;
block_2:
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, arg0 + 0x120);
    fn_8015E874(arg0 + 0x120, arg0 + 0x120, arg0 + 0x130);
    if (*(u16 *)(p31 + 8) != 4) {
        goto block_7;
    }
    fn_801269FC(NULL, &q30);
    fn_8015E8A8(&q40, &q30, arg0 + 0x80);
    if (!(fn_8015ECE4(&q40) < lbl_11_rodata_8F4)) {
        goto block_6;
    }
    if (*(s32 *)(p31 + 0xC4) != 0) {
        goto block_7;
    }
    fn_8001F548(arg0, 0U);
    *(s32 *)(p31 + 0xC4) = *(s32 *)(p31 + 0xC4) | (1 << *(s32 *)(arg0 + 0x100));
    return;
block_6:
    *(s32 *)(p31 + 0xC4) = *(s32 *)(p31 + 0xC4) & ~(1 << *(s32 *)(arg0 + 0x100));
block_7:
    return;
}
