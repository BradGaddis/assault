#include "m8/m8_types.h"
#include "main/game_object.h"
#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(s32 *)(sp_frame - 0x10))
#define arg_sp14 (*(s32 *)(sp_frame - 0xC))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))

typedef f32 A16[4] __attribute__((aligned(16)));
typedef struct { u32 id; u8 pad0[0xC]; Vec3 pos; u8 pad1[4]; u32 w0; u32 w1; u32 w2; u8 pad2[4]; u8 sub[0x40]; } Entry;

extern const f32 lbl_11_rodata_7E8;
extern void fn_8002010C();
extern s32 SamplePositionCurve();
extern s32 GetObjectNameIdByPtr();
extern s32 GetObjectTypeId();
extern u32 SelectProjectileEntry();
extern u32 CountActiveEntries();
extern void SetObjectIdFromParam();
extern void EnemyUpdateA(u8* self);
extern void EnemyDrawA(u8 *arg0);
extern void DamageAndKnockback();
extern const f32 lbl_11_rodata_7F8;
extern void UpdateObjectEffect();
extern void fn_8015E874();
extern void fn_8001F770();
extern void fn_8001FDE0();
extern void CheckDistanceAndNotify();
extern void UpdateEnemyBehaviorA(u8 *self);
extern void KillCheckAndDespawn();
extern const f32 lbl_11_rodata_7FC;
extern const f32 lbl_11_rodata_800;
extern const f32 lbl_11_rodata_804;
extern const f32 lbl_11_rodata_808;
extern const f32 lbl_11_rodata_80C;
extern const f32 lbl_11_rodata_810;
extern const f32 lbl_11_rodata_814;
extern const f32 lbl_11_rodata_818;
extern const f32 lbl_11_rodata_81C;
extern const f32 lbl_11_rodata_820;
extern void GetAngleFromEntry();
extern f32 GetObjectParamFloat();
extern void SpawnFallingObjectChild();
extern f32 ComputePitchYawFromEntry();
extern void ComputeRandomScatterPosition();
extern void SteerEnemyTowardsTarget(u8 *arg0, void *arg1, void *arg2);
extern void fn_801269FC();
extern void fn_8015E8A8();
extern u32 fn_8015E904();
extern f32 fn_8015ECE4();
extern s32 fn_80126A4C();
extern u8 * fn_8001DBB8();
extern u32 fn_80015AB8();
extern f64 __fabs();
__declspec(section ".data") extern f32 lbl_11_rodata_824;
__declspec(section ".data") extern f32 lbl_11_rodata_828;
__declspec(section ".data") extern f32 lbl_11_rodata_82C;
__declspec(section ".data") extern f32 lbl_11_rodata_830;
extern M2C_UNK lbl_80223480[];
extern f32 lbl_11_rodata_834;
extern f32 lbl_11_rodata_838;
extern f32 lbl_11_rodata_83C;
extern f32 lbl_11_rodata_840;
extern f32 lbl_11_rodata_844;
extern f32 lbl_11_rodata_848;
extern f32 lbl_11_rodata_84C;
extern f32 lbl_11_rodata_850;
extern f32 lbl_11_rodata_854;
extern u32 lbl_802A2B50[3];
extern void fn_80070C78();
extern f32 fn_80070B80();
extern void BeginEffectRender();
extern void fn_800159AC();
extern void fn_8015D1C4();
extern void fn_8015D840();
extern s32 fn_8015D484();
extern void fn_8015D2A4();
extern void fn_8015D660();
extern void fn_8015D25C();
extern void fn_800148BC();
extern void fn_8015D214();
extern void fn_80162108();
extern void fn_801621B0();
extern void EndEffectRender();

/* ---- SpawnEnemyA ---- */
u32 SpawnEnemyA(u32 arg0, s32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x190);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, 0x1B);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 1);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) EnemyUpdateA;
        *(u32 *) (p + 0x2C) = (u32) EnemyDrawA;
        *(u32 *) (p + 0xC4) = (u32) DamageAndKnockback;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        *(f32 *) (p + 0x88) = v.z;
        *(f32 *) (p + 0xEC) = lbl_11_rodata_7E8;
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100));
        *(f32 *) (p + 0x104) = (f32) (s32) SelectProjectileEntry(p, *(u32 *) (p + 0x100), (f32 *) (p + 0x80), 0);
        *(u32 *) (p + 0x10C) = CountActiveEntries(p, *(u32 *) (p + 0x100));
    }
    return p;
}

/* ---- EnemyUpdateA ---- */
void EnemyUpdateA(u8* self) {
    UpdateObjectEffect(self, *(u32*)(self + 0x100));
    fn_8015E874(self + 0x80, self + 0x80, self + 0x150);
    fn_8015E874(self + 0x150, self + 0x150, self + 0x160);
    fn_8001F770(self);
    fn_8001FDE0(self);
    CheckDistanceAndNotify(self, 1, lbl_11_rodata_7F8);
    UpdateEnemyBehaviorA(self);
    KillCheckAndDespawn(self, *(u32*)(self + 0x100));
}

/* ---- UpdateEnemyBehaviorA ---- */
void UpdateEnemyBehaviorA(u8 *self) {
    A16 b30;
    A16 b20;
    A16 b10;
    f32 t;
    s32 v;
    u8 *p;
    u8 *q;
    s32 flag;

    switch (*(s32 *)(self + 0x34)) {
    case 0:
        GetAngleFromEntry(*(s32 *)(self + 0x100), self + 0x130, self + 0x13C, self + 0x140);
        if (lbl_11_rodata_7FC == *(f32 *)(self + 0x130) &&
            lbl_11_rodata_7FC == *(f32 *)(self + 0x134) &&
            lbl_11_rodata_7FC == *(f32 *)(self + 0x138)) {
            *(f32 *)(self + 0x130) = *(f32 *)(self + 0x80);
            *(f32 *)(self + 0x134) = *(f32 *)(self + 0x84);
            *(f32 *)(self + 0x138) = *(f32 *)(self + 0x88);
        }
        *(f32 *)(self + 0x148) = GetObjectParamFloat(*(s32 *)(self + 0x100), 4);
        *(f32 *)(self + 0x144) = GetObjectParamFloat(*(s32 *)(self + 0x100), 3);
        *(s32 *)(self + 0x178) = (s32)((lbl_11_rodata_800 * (FrameDeltaTime * GetObjectParamFloat(*(s32 *)(self + 0x100), 9))) / lbl_11_rodata_804);
        *(f32 *)(self + 0x180) = lbl_11_rodata_808;
        *(f32 *)(self + 0x17C) = lbl_11_rodata_80C;
        fn_801269FC(0, self + 0x110);
        fn_8015E8A8(b30, self + 0x110, self + 0x80);
        fn_8015E904(b30, b30);
        ComputePitchYawFromEntry(self + 0x90, b30);
        ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_810 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
        *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        return;
    case 1:
        if (fn_80126A4C(self + 0x80, *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140), self + 0x130) < 0) {
            *(s32 *)(self + 0x11C) = 0;
        } else if (*(s32 *)(self + 0x11C) == 0) {
            if (*(f32 *)(self + 0x120) <= lbl_11_rodata_7FC) {
                ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_814 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
                *(f32 *)(self + 0x120) = lbl_11_rodata_818;
                *(s32 *)(self + 0x11C) = 1;
            }
        }
        fn_8015E8A8(b20, self + 0x110, self + 0x80);
        b20[1] = lbl_11_rodata_7FC;
        if (fn_8015ECE4(b20) < lbl_11_rodata_81C) {
            if (*(f32 *)(self + 0x120) <= lbl_11_rodata_7FC) {
                ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_814 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
                *(f32 *)(self + 0x120) = lbl_11_rodata_818;
            }
        }
        if (*(u16 *)(self + 0xE2) != 0) {
            if (*(f32 *)(self + 0x120) <= lbl_11_rodata_7FC) {
                ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_814 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
                *(f32 *)(self + 0x120) = lbl_11_rodata_818;
            }
            if ((s32) * (s16 *)(self + 0xDE) < (s32) * (s16 *)(self + 0xE0) / 2) {
                t = (f32)SelectProjectileEntry(self, *(s32 *)(self + 0x100), self + 0x80, *(s32 *)(self + 0x108));
                *(f32 *)(self + 0x104) = t;
                if (t > lbl_11_rodata_7FC) {
                    SpawnFallingObjectChild(self, self + 0x80, *(s32 *)(self + 0x100), *(s32 *)(self + 0x108));
                    *(s32 *)(self + 0x108) = *(s32 *)(self + 0x108) + 1;
                    if (*(s32 *)(self + 0x108) >= *(s32 *)(self + 0x10C)) {
                        *(s32 *)(self + 0x108) = 0;
                    }
                }
            }
        }
        SteerEnemyTowardsTarget(self, self + 0x150, self + 0x110);
        *(f32 *)(self + 0x120) = *(f32 *)(self + 0x120) - FrameDeltaTime;
        if (*(f32 *)(self + 0x120) < lbl_11_rodata_7FC) {
            *(f32 *)(self + 0x120) = lbl_11_rodata_7FC;
        }
        if (*(f32 *)(self + 0x104) <= lbl_11_rodata_7FC) {
            t = (f32)SelectProjectileEntry(self, *(s32 *)(self + 0x100), self + 0x80, *(s32 *)(self + 0x108));
            *(f32 *)(self + 0x104) = t;
            if (t > lbl_11_rodata_7FC) {
                SpawnFallingObjectChild(self, self + 0x80, *(s32 *)(self + 0x100), *(s32 *)(self + 0x108));
                *(s32 *)(self + 0x108) = *(s32 *)(self + 0x108) + 1;
                if (*(s32 *)(self + 0x108) >= *(s32 *)(self + 0x10C)) {
                    *(s32 *)(self + 0x108) = 0;
                }
            }
        } else {
            *(f32 *)(self + 0x104) = *(f32 *)(self + 0x104) - FrameDeltaTime;
        }
        *(f32 *)(self + 0x124) = *(f32 *)(self + 0x124) - FrameDeltaTime;
        if (*(f32 *)(self + 0x124) < lbl_11_rodata_7FC) {
            p = fn_8001DBB8(0);
            if (p != NULL) {
                q = *(u8 **)(p + 0x100);
                flag = 0;
                if (q == NULL) {
                    flag = 1;
                } else if (*(u8 *)(q + 4) == 7) {
                    flag = 1;
                }
                if (flag != 0) {
                    fn_8015E8A8(b10, self + 0x110, self + 0x80);
                    b10[1] = lbl_11_rodata_7FC;
                    if (fn_8015ECE4(b10) < lbl_11_rodata_820) {
                        SpawnFallingObjectChild(self, self + 0x80, *(s32 *)(self + 0x100), -1);
                        v = fn_80015AB8(0);
                        *(f32 *)(self + 0x124) = (f32)(v % 8 + 2);
                    }
                }
            }
        }
        return;
    }
}

/* ---- SteerEnemyTowardsTarget ---- */
void SteerEnemyTowardsTarget(u8 *arg0, void *arg1, void *arg2) {
    u8 sp_frame[24] __attribute__((aligned(16)));

    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f1_3;
    f32 temp_f1_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f31;
    f32 var_f4;
    s32 temp_r0;
    s32 var_r6;
    u32 temp_ret;

    fn_8015E8A8(&arg_sp20, arg2, arg0 + 0x80);
    temp_f1 = ComputePitchYawFromEntry(&arg_sp10, &arg_sp20);
    if (arg_sp10 <= 0x1000) {
        goto block_2;
    }
    arg_sp10 = 0x1000;
    goto block_4;
block_2:
    if (arg_sp10 >= -0x1000) {
        goto block_4;
    }
    arg_sp10 = -0x1000;
block_4:
    temp_f1_2 = fn_8015ECE4((f32 *)&arg_sp20);
    var_r6 = (arg_sp14 - M2C_FIELD(arg0, u32 *, 0x94)) & 0xFFFF;
    var_r6 = (var_r6 < 0x8000) ? var_r6 : var_r6 - 0x10000;
block_6:
    temp_f5 = temp_f1_2 / lbl_11_rodata_82C;
    var_f4 = temp_f5;
    temp_f3 = lbl_11_rodata_828 - (f32) __fabs((f64) ((f32) var_r6 / lbl_11_rodata_824));
    if (!(temp_f5 > lbl_11_rodata_818)) {
        goto block_8;
    }
    var_f4 = lbl_11_rodata_818;
block_8:
    temp_f5_2 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_f1_3 = (f32) __fabs((f64) temp_f3);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) (FrameDeltaTime * (((((temp_f3 * (var_f4 - lbl_11_rodata_828)) + lbl_11_rodata_828) * lbl_11_rodata_814 * (M2C_FIELD(arg1, f32 *, 0x30) - temp_f5_2)) + temp_f5_2) - M2C_FIELD(arg1, f32 *, 0x1C)));
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x28);
    var_f31 = (f32) temp_r0 * temp_f1_3 + (f32) -temp_r0;
    if ((s32) var_r6 >= 0) {
        goto block_10;
    }
    var_f31 = -var_f31;
block_10:
    M2C_FIELD(arg0, u32 *, 0x98) = fn_80031934(M2C_FIELD(arg0, u32 *, 0x98), (u32) (s32) (var_f31 / lbl_11_rodata_830), 0x1AEU, 0U);
    M2C_FIELD(arg0, u32 *, 0x94) = (u32) (M2C_FIELD(arg0, u32 *, 0x94) + (s32) var_f31);
    M2C_FIELD(arg0, u32 *, 0x90) = fn_80031934(M2C_FIELD(arg0, u32 *, 0x90), (u32) arg_sp10, 0x80U, 0U);
    fn_8015D1C4();
    temp_ret = fn_8015D484(M2C_FIELD(arg0, u32 *, 0x94));
    fn_8015D2A4(M2C_FIELD(arg0, u32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
    fn_8015EAE8(&arg_sp20, &lbl_80223480);
    fn_8015E8DC(arg1, &arg_sp20);
    return;
}

/* ---- EnemyDrawA ---- */
void EnemyDrawA(u8 *arg0) {
    u8 tmp[0x40];
    Entry e[6] __attribute__((aligned(16)));
    f32 f31;

    fn_80070C78(arg0 + 0x80, *(volatile f32 *)(arg0 + 0xEC), lbl_11_rodata_828);
    f31 = fn_80070B80();
    if (!(f31 <= lbl_11_rodata_7FC)) {
        e[0].id = 0x68A;
        e[1].id = 0x68B;
        e[2].id = 0x68C;
        e[3].id = 0x68D;
        e[4].id = 0x68E;
        e[5].id = 0x690;
        BeginEffectRender(arg0);
        e[0].pos.z = e[0].pos.y = e[0].pos.x = lbl_11_rodata_7FC;
        e[1].pos.x = lbl_11_rodata_834;
        e[1].pos.y = lbl_11_rodata_838;
        e[1].pos.z = lbl_11_rodata_83C;
        e[2].pos.x = lbl_11_rodata_840;
        e[2].pos.y = e[1].pos.y;
        e[2].pos.z = e[1].pos.z;
        e[3].pos.x = lbl_11_rodata_844;
        e[3].pos.y = lbl_11_rodata_848;
        e[3].pos.z = lbl_11_rodata_84C;
        e[4].pos.x = lbl_11_rodata_850;
        e[4].pos.y = e[3].pos.y;
        e[4].pos.z = e[3].pos.z;
        e[5].pos.x = lbl_11_rodata_7FC;
        e[5].pos.y = lbl_11_rodata_828;
        e[5].pos.z = lbl_11_rodata_854;
        e[0].w0 = lbl_802A2B50[0];
        e[0].w1 = lbl_802A2B50[1];
        e[0].w2 = lbl_802A2B50[2];
        e[1].w0 = lbl_802A2B50[0];
        e[1].w1 = lbl_802A2B50[1];
        e[1].w2 = lbl_802A2B50[2];
        e[2].w0 = lbl_802A2B50[0];
        e[2].w1 = lbl_802A2B50[1];
        e[2].w2 = lbl_802A2B50[2];
        e[3].w0 = lbl_802A2B50[0];
        e[3].w1 = lbl_802A2B50[1];
        e[3].w2 = lbl_802A2B50[2];
        e[4].w0 = lbl_802A2B50[0];
        e[4].w1 = lbl_802A2B50[1];
        e[4].w2 = lbl_802A2B50[2];
        e[5].w0 = lbl_802A2B50[0];
        e[5].w1 = lbl_802A2B50[1];
        e[5].w2 = lbl_802A2B50[2];
        fn_800159AC(tmp, arg0 + 0x40);
        {
            s32 i;
            for (i = 0; i < 6; i++) {
                fn_8015D1C4();
                fn_8015D840(e[i].pos.x, e[i].pos.y, e[i].pos.z);
                fn_8015D484(e[i].w1);
                fn_8015D2A4(e[i].w0);
                fn_8015D660(e[i].w2);
                fn_8015D25C(e[i].sub);
            }
        }
        fn_800148BC(e[0].sub, e[0].sub, tmp);
        fn_800148BC(e[1].sub, e[1].sub, e[0].sub);
        fn_800148BC(e[2].sub, e[2].sub, e[0].sub);
        fn_800148BC(e[3].sub, e[3].sub, e[0].sub);
        fn_800148BC(e[4].sub, e[4].sub, e[0].sub);
        fn_800148BC(e[5].sub, e[5].sub, e[0].sub);
        if (lbl_11_rodata_828 == f31) {
            s32 i;
            for (i = 0; i < 6; i++) {
                fn_8015D214(e[i].sub);
                fn_80162108(e[i].id);
            }
        } else {
            s32 i;
            for (i = 0; i < 6; i++) {
                fn_8015D214(e[i].sub);
                fn_801621B0(e[i].id, f31);
            }
        }
        EndEffectRender(arg0);
    }
}
