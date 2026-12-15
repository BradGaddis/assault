#include "m8/m8_types.h"
#include "main/game_object.h"
#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp24 (*(f32 *)(sp_frame + 0x4))
#define arg_sp30 (*(M2C_UNK *)(sp_frame + 0x10))
#define arg_sp18 (*(s32 *)(sp_frame - 0x8))
#define arg_sp1C (*(s32 *)(sp_frame - 0x4))
#define arg_sp34 (*(f32 *)(sp_frame + 0x14))
#define arg_sp38 (*(f32 *)(sp_frame + 0x18))

typedef struct { u8 pad0[8]; u16 unk8; u8 padA[0x80 - 0xa]; u8 unk80[0xde - 0x80]; s16 unkde; u8 padE0[2]; u16 unke2; u8 padE4[0x100 - 0xe4]; u32 unk100; u8 pad104[0x180 - 0x104]; u8 unk180[0x10]; u8 unk190[0x10]; } Obj;
typedef struct { s16 unk0; s16 unk2; s16 unk4; f32 x; f32 y; f32 z; } Vec6;
typedef struct { u8 pad0[0x10]; void *unk10; u8 pad14[0x80 - 0x14]; u8 unk80[0x10]; f32 unk90; f32 unk94; f32 unk98; u8 pad9C[0x100 - 0x9C]; u32 unk100; u8 pad104[4]; f32 f108; f32 f10C; f32 f110; s32 unk114; } DrawObj;

extern u8 lbl_11_data_CC0[];
extern const f32 lbl_11_rodata_A74;
extern const f32 lbl_11_rodata_A78;
extern const f32 lbl_11_rodata_A7C;
extern const f32 lbl_11_rodata_A80;
extern void  fn_8002010C();
extern s32  SamplePositionCurve();
extern s32  GetObjectNameIdByPtr();
extern s32  GetObjectTypeId();
extern void InitRingSegment();
extern u32  SelectProjectileEntry();
extern u32  CountActiveEntries();
extern void  SetObjectIdFromParam();
extern void SetRingSegmentPosition();
extern void RingUpdate(Obj *a);
extern void  UpdateChargeTimer();
extern void  fn_8015E874();
extern void  fn_8001FDE0();
extern void UpdateRingEmitter(Obj *arg0);
extern void  SpawnImpactEffect();
extern s32  UpdateObjectLifeState();
extern f32  GetObjectParamFloat();
extern M2C_UNK  ComputePitchYawFromEntry();
extern M2C_UNK  ComputeRandomScatterPosition();
extern M2C_UNK  GetAngleFromEntry();
extern s16 * CheckProjectileHit();
extern u32  SetupProjectileTransform();
extern f32  fn_8015ECE4();
extern void SelectRingSegmentTransform(u8 *a);
__declspec(section ".data") extern f32 lbl_11_rodata_A88;
__declspec(section ".data") extern const f32 lbl_11_rodata_A8C;
__declspec(section ".data") extern f32 lbl_11_rodata_A90;
__declspec(section ".data") extern f32 lbl_11_rodata_A94;
__declspec(section ".data") extern f32 lbl_11_rodata_A98;
__declspec(section ".data") extern f32 lbl_11_rodata_A9C;
extern M2C_UNK lbl_802A2B50[];
extern s32  SelectEntryByIndex();
extern f32 lbl_11_rodata_AA8;
extern f32 lbl_11_rodata_AAC;
extern f32 lbl_11_rodata_AB0;
extern u16  fn_80067D2C();
extern void UpdateEffectSlotGroup(u8 * __restrict arg0);
extern void  PlaySubObjectSound();
extern s32 HandleSubObjectHit(void * __restrict arg0, void * __restrict arg1, s32 arg2);
extern f32 lbl_11_rodata_AB4;
extern u64  SpawnSceneChildObject();
extern M2C_UNK  UpdateObjectEffect();
extern void DrawEffectSlotActor();
extern void UpdateEffectSlotTransform(u8 *arg0);
__declspec(section ".data") extern f32 lbl_11_rodata_AB8;
__declspec(section ".data") extern f32 lbl_11_rodata_ABC;
extern const f32 lbl_11_rodata_AA0;
extern const f32 lbl_11_rodata_AC0;
extern u8 lbl_11_data_1040[];
extern void * fn_8001DB04();
extern f32  fn_80020650();
extern void  fn_8015D1C4();
extern u32  fn_8015D484();
extern void  fn_8015D2A4();
extern void  fn_8015D660();
extern void  fn_8015EAE8();
extern void  SpawnMissionActor();
__declspec(section ".data") extern f32 lbl_11_rodata_AA4;
extern s32  GetObjectStateValue();
extern f32 lbl_11_rodata_AC4;
extern f32 lbl_11_rodata_AC8;
extern f32 lbl_11_rodata_ACC;
extern f32 lbl_11_rodata_AD0;
extern f32 lbl_11_rodata_AD4;
extern u8 *lbl_11_rodata_A70;
extern void  fn_800C9BF0();

/* ---- SpawnRingEmitter ---- */
u32 SpawnRingEmitter(u32 arg0, s32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x1E0);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));
        u32 i;
        u32 q;

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, -1);
        *(u8 *) (p + 0xAC) = 2;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) RingUpdate;
        *(u32 *) (p + 0x2C) = (u32) UpdateChargeTimer;
        for (i = 0; i < 0xE; i++) {
            q = (u32) CreateObject(ObjectArena, (s32) p, -1, 0x180);
            if (q != 0) {
                InitRingSegment(q, (s32) i, lbl_11_data_CC0);
            }
        }
        *(u32 *) (p + 0xC4) = 0;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        *(f32 *) (p + 0x88) = v.z;
        *(f32 *) (p + 0x13C) = lbl_11_rodata_A74;
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100));
        *(f32 *) (p + 0xEC) = lbl_11_rodata_A78;
        *(f32 *) (p + 0x13C) = (f32) (s32) SelectProjectileEntry(p, *(u32 *) (p + 0x100),
                                                     (f32 *) (p + 0x80), 0);
        *(u16 *) (p + 0x140) = CountActiveEntries(p, *(u32 *) (p + 0x100));
        *(u16 *) (p + 0x142) = 0;
        *(f32 *) (p + 0x130) = lbl_11_rodata_A7C;
        SetRingSegmentPosition(p, 0, 0);
    }
    return p;
}

/* ---- RingUpdate ---- */
void RingUpdate(Obj *a) {
    {
        void *p = a->unk80;
        fn_8015E874(p, p, a->unk180);
    }
    fn_8015E874(a->unk180, a->unk180, a->unk190);
    fn_8001FDE0(a);
    UpdateRingEmitter(a);
    if (a->unke2 != 0) {
        a->unkde -= a->unke2;
        a->unke2 = 0;
        if (a->unkde <= 0) {
            a->unkde = 0;
        }
    }
    if (a->unk8 == 0) {
        SpawnImpactEffect(a, a->unk100);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
    } else if (UpdateObjectLifeState(a, a->unk100) < 0) {
        SpawnImpactEffect(a, a->unk100);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
    }
}

/* ---- UpdateRingEmitter ---- */
void UpdateRingEmitter(Obj *arg0) {
    u8 sp_frame[32] __attribute__((aligned(16)));

    f32 temp_f1;
    s16 *temp_r3;
    s32 temp_r0;
    s32 temp_r0_2;

    s32 f100 = M2C_FIELD(arg0, s32 *, 0x100);

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 == 2) {
        goto block_19;
    }
    if (temp_r0 >= 2) {
        goto block_5;
    }
    if (temp_r0 == 0) {
        goto block_7;
    }
    if (temp_r0 >= 0) {
        goto block_16;
    }
    goto block_30;
block_5:
    if (temp_r0 >= 4) {
        goto block_30;
    }
    goto block_22;
block_7:
    GetAngleFromEntry(f100, arg0 + 0x160, arg0 + 0x16C, arg0 + 0x170);
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x160)) {
        goto block_11;
    }
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x164)) {
        goto block_11;
    }
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x168)) {
        goto block_11;
    }
    M2C_FIELD(arg0, f32 *, 0x160) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(arg0, f32 *, 0x164) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
block_11:
    M2C_FIELD(arg0, f32 *, 0x178) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 4);
    M2C_FIELD(arg0, f32 *, 0x174) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 3);
    temp_f1 = lbl_11_rodata_A8C * (FrameDeltaTime * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 9));
    M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) (temp_f1 / lbl_11_rodata_A90);
    M2C_FIELD(arg0, f32 *, 0x1B0) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 6);
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x1B0)) {
        goto block_13;
    }
    M2C_FIELD(arg0, f32 *, 0x1B0) = (f32) lbl_11_rodata_A94;
block_13:
    M2C_FIELD(arg0, f32 *, 0x1AC) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 7);
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x1AC)) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0x1AC) = (f32) lbl_11_rodata_A7C;
block_15:
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_30;
block_16:
    if (SetupProjectileTransform(arg0 + 0x11C, arg0 + 0x120, arg0 + 0x80, arg0 + 0x90, arg0 + 0x110, arg0 + 0x180) == 0U) {
        goto block_18;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_30;
block_18:
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
    fn_8015E8A8(&arg_sp30, arg0 + 0x110, arg0 + 0x80);
    fn_8015E904(&arg_sp30, &arg_sp30);
    ComputePitchYawFromEntry(arg0 + 0x90, &arg_sp30);
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, lbl_11_rodata_A98 * M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_30;
block_19:
    temp_r3 = CheckProjectileHit(arg0 + 0x11C, arg0 + 0x120, arg0 + 0x80, arg0 + 0x90, arg0 + 0x110, arg0 + 0x180, &arg_sp10);
    if (temp_r3 == NULL) {
        goto block_22;
    }
    if ((s16) *temp_r3 != 0x14) {
        goto block_22;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - 1);
block_22:
    if (fn_80126A4C(arg0 + 0x80, arg0 + 0x160, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170)) >= 0) {
        goto block_24;
    }
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    goto block_26;
block_24:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x144) != 0) {
        goto block_26;
    }
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
    M2C_FIELD(arg0, s32 *, 0x144) = 1;
block_26:
    fn_8015E8A8(&arg_sp20, arg0 + 0x110, arg0 + 0x80);
  arg_sp24 = lbl_11_rodata_A88;
    if (!(fn_8015ECE4(&arg_sp20) < lbl_11_rodata_A9C)) {
        goto block_28;
    }
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
block_28:
    if ((u16) M2C_FIELD(arg0, u16 *, 0xE2) == 0) {
        goto block_30;
    }
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
block_30:
    SelectRingSegmentTransform((u8 *) arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
block_32:
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x124);
    if (temp_r0_2 == 0) {
        goto block_34;
    }
    M2C_FIELD(arg0, s32 *, 0x128) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
block_34:
    return;
}

/* ---- SelectRingSegmentTransform ---- */
void SelectRingSegmentTransform(u8 *a) {
    f32 f0;
    f32 f1;

    if (*(s16 *)(a + 0x140) == 0) {
        return;
    }
    switch (*(s32 *)(a + 0x148)) {
    case 0:
        *(f32 *)(a + 0x13C) = *(f32 *)(a + 0x13C) - FrameDeltaTime;
        if (*(f32 *)(a + 0x13C) <= lbl_11_rodata_A88) {
            f0 = (f32)SelectProjectileEntry(0, *(s32 *)(a + 0x100), a + 0x80, *(s16 *)(a + 0x142));
            *(f32 *)(a + 0x13C) = f0;
            f1 = lbl_11_rodata_A88;
            if (f0 > f1) {
                *(f32 *)(a + 0x150) = lbl_11_rodata_A7C;
                *(s32 *)(a + 0x148) = 1;
                *(f32 *)(a + 0x14C) = f1;
            }
        }
        break;
    case 1:
        if (*(f32 *)(a + 0x150) != lbl_11_rodata_A88 && *(f32 *)(a + 0x14C) >= lbl_11_rodata_AAC) {
            f0 = (f32)SelectProjectileEntry(0, *(s32 *)(a + 0x100), a + 0x80, *(s16 *)(a + 0x142));
            *(f32 *)(a + 0x13C) = f0;
            if (f0 > lbl_11_rodata_A88) {
                *(f32 *)(a + 0x13C) = (f32)SelectEntryByIndex(0, *(s32 *)(a + 0x100), a + 0x80, *(s16 *)(a + 0x142));
                *(s16 *)(a + 0x142) = *(s16 *)(a + 0x142) + 1;
                if (*(s16 *)(a + 0x142) >= *(s16 *)(a + 0x140)) {
                    *(s16 *)(a + 0x142) = 0;
                }
                *(f32 *)(a + 0x150) = lbl_11_rodata_A88;
            }
        }
        *(f32 *)(a + 0x14C) = *(f32 *)(a + 0x14C) + lbl_11_rodata_A74 * FrameDeltaTime;
        if (*(f32 *)(a + 0x14C) >= lbl_11_rodata_AB0) {
            *(f32 *)(a + 0x14C) = lbl_11_rodata_AB0;
            *(f32 *)(a + 0x150) = lbl_11_rodata_AA8;
            *(s32 *)(a + 0x148) = *(s32 *)(a + 0x148) + 1;
        }
        break;
    case 2:
        *(f32 *)(a + 0x150) = *(f32 *)(a + 0x150) - FrameDeltaTime;
        if (*(f32 *)(a + 0x150) < lbl_11_rodata_A88) {
            *(s32 *)(a + 0x148) = *(s32 *)(a + 0x148) + 1;
        }
        break;
    case 3:
        *(f32 *)(a + 0x14C) = *(f32 *)(a + 0x14C) - lbl_11_rodata_A74 * FrameDeltaTime;
        if (*(f32 *)(a + 0x14C) <= lbl_11_rodata_A88) {
            *(f32 *)(a + 0x14C) = lbl_11_rodata_A88;
            *(s32 *)(a + 0x148) = 0;
        }
        break;
    }
}

/* ---- SpawnRingSegment ---- */
u32 SpawnRingSegment(u32 arg0, u32 arg1, u32 arg2) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x180);

    if (p != 0) {
        InitRingSegment(p, arg1, arg2);
    }
    return p;
}

/* ---- InitRingSegment ---- */
void InitRingSegment(void *obj, s32 index, u8 *arr) {
    u8 *h;
    u8 *base;
    f32 x;
    f32 c;

    base = arr + (index << 6);
    h = *(u8 **)((u8 *) obj + 0x10);
    fn_8002010C(obj, 4, *(u32 *)(base + 0x2C));
    if (*(s32 *)(base + 0x30) >= 0) {
        *(u16 *)((u8 *) obj + 0xDC) = fn_80067D2C(*(u32 *)(base + 0x30), obj, 0, (u8 *) obj + 0x40, 0x19FF);
    }
    *(u8 *)((u8 *) obj + 0xAC) = 2;
    *(u32 *)((u8 *) obj + 0x170) = (u32) arr;
    if (*(s32 *)(base + 0xC) < 0) {
        *(u32 *)((u8 *) obj + 0xA8) = -*(s32 *)(base + 0xC);
        *(u16 *)((u8 *) obj + 0xC8) = *(u16 *)((u8 *) obj + 0xC8) | 0xC000;
    } else {
        *(u32 *)((u8 *) obj + 0xA8) = *(s32 *)(base + 0xC);
    }
    *(u16 *)((u8 *) obj + 0xF4) = *(s16 *)(h + 0xF4);
    *(u32 *)((u8 *) obj + 0x20) = (u32) UpdateEffectSlotGroup;
    *(u32 *)((u8 *) obj + 0x2C) = (u32) PlaySubObjectSound;
    if (*(s16 *)(base + 0x20) < *(s32 *)(h + 0x12C)) {
        *(s32 *)(h + 0x12C) = *(s16 *)(base + 0x20);
    }
    if (*(s16 *)(base + 0x20) < 0) {
        SetObjectIdFromParam(obj, *(u32 *)(h + 0x100));
    } else {
        x = *(f32 *)(base + 0x1C);
        c = lbl_11_rodata_A88;
        if (c != x) {
            if (x < c) {
                *(s16 *)((u8 *) obj + 0xE0) = (s16) (-x);
                *(u16 *)((u8 *) obj + 0xC8) = *(u16 *)((u8 *) obj + 0xC8) | 0xC000;
            } else {
                *(s16 *)((u8 *) obj + 0xE0) = (s16) x;
            }
        } else {
            *(s16 *)((u8 *) obj + 0xE0) = 0x2710;
        }
        *(s16 *)((u8 *) obj + 0xDE) = *(s16 *)((u8 *) obj + 0xE0);
    }
    {
        f32 a = lbl_11_rodata_A7C;
        f32 b = lbl_11_rodata_AB4;
        u32 fp = (u32) HandleSubObjectHit;
        *(f32 *)((u8 *) obj + 0xEC) = b;
        *(u32 *)((u8 *) obj + 0x100) = (u32) index;
        *(f32 *)((u8 *) obj + 0x104) = a;
        *(u32 *)((u8 *) obj + 0xC4) = fp;
    }
    fn_8015E874((u8 *) obj + 0x80, h + 0x80, base);
    *(u32 *)((u8 *) obj + 0x90) = (s32) *(f32 *)(base + 0x10);
    *(u32 *)((u8 *) obj + 0x94) = (s32) *(f32 *)(base + 0x14);
    *(u32 *)((u8 *) obj + 0x98) = (s32) *(f32 *)(base + 0x18);
    if (*(s16 *)(base + 0x20) < 0) {
        *(u16 *)((u8 *) obj + 0xC8) = *(u16 *)((u8 *) obj + 0xC8) | 0xC000;
    }
    if (*(s32 *)(base + 0x28) < 0) {
        SetRingSegmentPosition(obj, -*(s32 *)(base + 0x28), base);
    }
}

/* ---- UpdateEffectSlotGroup ---- */
void UpdateEffectSlotGroup(u8 * __restrict arg0) {
    u8 *self = arg0;
    u8 sp_frame[2] __attribute__((aligned(16)));

    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    s16 temp_r3_2;
    s16 temp_r0_2;
    s16 temp_r3_3;
    s32 temp_r0;
    s32 temp_r3;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u32 var_r4;
    u8 *temp_r30;
    u8 *temp_r31;
    u8 *temp_r3_4;
    u8 *temp_r3_5;

    temp_r31 = M2C_FIELD(self, void **, 0x10);
    temp_r30 = (unsigned char *) (M2C_FIELD(self, s32 *, 0x170) + (M2C_FIELD(self, s32 *, 0x100) << 6));
    fn_8001FDE0(self);
    if ((s16) M2C_FIELD(temp_r30, s16 *, 0x20) != (s32) M2C_FIELD(temp_r31, s32 *, 0x12C)) {
        goto block_3;
    }
    if ((s32) M2C_FIELD(temp_r30, s32 *, 0x2C) < 0) {
        goto block_3;
    }
    UpdateObjectEffect(self, M2C_FIELD(temp_r31, s32 *, 0x100));
block_3:
    temp_r3 = M2C_FIELD(self, s32 *, 0x34);
    if (temp_r3 == 3) {
        goto block_45;
    }
    if (temp_r3 >= 3) {
        goto block_8;
    }
    if (temp_r3 == 0) {
        goto block_12;
    }
    if (temp_r3 >= 0) {
        goto block_44;
    }
    return;
block_8:
    if (temp_r3 == 0xB) {
        goto block_50;
    }
    if (temp_r3 >= 0xB) {
        goto block_52;
    }
    if (temp_r3 >= 0xA) {
        goto block_46;
    }
    return;
block_12:
    temp_f2 = M2C_FIELD(temp_r30, f32 *, 0x24);
    arg_sp18 = 0;
    arg_sp1C = 0;
    arg_sp20 = 0;
    if (lbl_11_rodata_A88 == temp_f2) {
        goto block_20;
    }
    if (!(temp_f2 < lbl_11_rodata_A88)) {
        goto block_17;
    }
    temp_f3 = -M2C_FIELD(temp_r31, f32 *, 0x14C);
    if (!(temp_f3 > temp_f2)) {
        goto block_16;
    }
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (u32) ((lbl_11_rodata_A8C * temp_f3) / lbl_11_rodata_A90);
    goto block_20;
block_16:
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (s32) ((lbl_11_rodata_A8C * temp_f2) / lbl_11_rodata_A90);
    goto block_20;
block_17:
    temp_f3_2 = M2C_FIELD(temp_r31, f32 *, 0x14C);
    if (!(temp_f3_2 < temp_f2)) {
        goto block_19;
    }
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (s32) ((lbl_11_rodata_A8C * temp_f3_2) / lbl_11_rodata_A90);
    goto block_20;
block_19:
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (s32) ((lbl_11_rodata_A8C * temp_f2) / lbl_11_rodata_A90);
block_20:
    M2C_FIELD(self, s32 *, 0x90) = (s32) ((f32) arg_sp18 + ((f32) M2C_FIELD(temp_r31, s32 *, 0x90) + M2C_FIELD(temp_r30, f32 *, 0x10)));
    M2C_FIELD(self, s32 *, 0x94) = (s32) ((f32) arg_sp1C + ((f32) M2C_FIELD(temp_r31, s32 *, 0x94) + M2C_FIELD(temp_r30, f32 *, 0x14)));
    M2C_FIELD(self, s32 *, 0x98) = (s32) ((f32) arg_sp20 + ((f32) M2C_FIELD(temp_r31, s32 *, 0x98) + M2C_FIELD(temp_r30, f32 *, 0x18)));
    fn_8015D1C4();
    temp_ret = fn_8015D484((u32) M2C_FIELD(temp_r31, s32 *, 0x94));
    fn_8015D2A4((u32) M2C_FIELD(temp_r31, s32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
    fn_8015EAE8(&arg_sp30, temp_r30);
    fn_8015E874(self + 0x80, temp_r31 + 0x80, &arg_sp30);
    temp_r0 = M2C_FIELD(temp_r30, s32 *, 0x28);
    if (temp_r0 == 2) {
        goto block_25;
    }
    if (temp_r0 >= 2) {
        goto block_26;
    }
    if (temp_r0 >= 1) {
        goto block_24;
    }
    goto block_26;
block_24:
    UpdateEffectSlotTransform(self);
    goto block_26;
block_25:
    DrawEffectSlotActor(self);
block_26:
    if ((u16) M2C_FIELD(self, u16 *, 0xE2) == 0) {
        goto block_33;
    }
    temp_r3_2 = M2C_FIELD(temp_r30, s16 *, 0x20);
    if (temp_r3_2 != (s32) M2C_FIELD(temp_r31, s32 *, 0x12C)) {
        goto block_29;
    }
    M2C_FIELD(temp_r31, u32 *, 0x124) = fn_801F6038((s32) temp_r3_2);
    goto block_32;
block_29:
    if (lbl_11_rodata_A88 != M2C_FIELD(temp_r30, f32 *, 0x1C)) {
        goto block_31;
    }
    M2C_FIELD(self, s16 *, 0xDE) = (s16) M2C_FIELD(self, s16 *, 0xE0);
    goto block_32;
block_31:
    M2C_FIELD(self, f32 *, 0xE8) = (f32) lbl_11_rodata_A7C;
block_32:
    M2C_FIELD(self, u16 *, 0xE2) = 0U;
block_33:
    temp_ret_2 = fn_801F6038((s32) M2C_FIELD(temp_r30, s16 *, 0x20));
    var_r4 = (u32) (u64) temp_ret_2;
    if ((s32) M2C_FIELD(temp_r31, s32 *, 0x128) != temp_ret_2) {
        goto block_35;
    }
    M2C_FIELD(self, f32 *, 0xE8) = (f32) lbl_11_rodata_A7C;
block_35:
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) <= 0) {
        goto block_37;
    }
    if (M2C_FIELD(self, s16 *, 0xDE) > 0) {
        goto block_52;
    }
block_37:
    temp_r3_3 = M2C_FIELD(temp_r30, s16 *, 0x20);
    if (temp_r3_3 != (s32) M2C_FIELD(temp_r31, s32 *, 0x12C)) {
        goto block_41;
    }
    M2C_FIELD(temp_r31, s32 *, 0x12C) = (s32) (temp_r3_3 + 1);
    temp_r0_2 = M2C_FIELD(self, s16 *, 0xF4);
    if (temp_r0_2 == 0x56) {
        goto block_40;
    }
    if (temp_r0_2 != 0x57) {
        goto block_41;
    }
block_40:
    fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x225U, (u32) (self + 0x80), 0U, 0U, 1U, lbl_11_rodata_AB8);
    var_r4 = (u32) SpawnSceneChildObject(M2C_FIELD(temp_r31, s32 *, 0x10), M2C_FIELD(temp_r31, s16 *, 0xF4), self + 0x80, self + 0x90, 0);
block_41:
    if ((s16) M2C_FIELD(self, s16 *, 0xF4) != 0x4B) {
        goto block_43;
    }
    fn_80067A14((u32) M2C_FIELD(self, s16 *, 0xDC), var_r4);
    M2C_FIELD(temp_r31, s32 *, 0x1DC) = (s32) (M2C_FIELD(temp_r31, s32 *, 0x1DC) + 1);
    M2C_FIELD(self, s32 *, 0x34) = 1;
    return;
block_43:
    fn_8015E8A8(&arg_sp30, self + 0x80, temp_r31 + 0x80);
    fn_8015E904(&arg_sp30, &arg_sp30);
    fn_8015E8DC(self + 0x130, &arg_sp30, (s32) &lbl_11_rodata_ABC);
    M2C_FIELD(self, s32 *, 0x120) = (s32) (fn_80015AB8(0) - 0x80);
    M2C_FIELD(self, s32 *, 0x34) = 0xA;
    return;
block_44:
    M2C_FIELD(self, s32 *, 0x34) = (s32) (temp_r3 + 1);
    return;
block_45:
    fn_8003CFD0((u32) ObjectArena, (u32) self);
    return;
block_46:
    temp_r3_4 = self + 0x80;
    M2C_FIELD(self, s32 *, 0x90) = (s32) (M2C_FIELD(self, s32 *, 0x90) - M2C_FIELD(self, s32 *, 0x120));
    fn_8015E874(temp_r3_4, temp_r3_4, self + 0x130);
    temp_r3_5 = self + 0x130;
    fn_8015E874(temp_r3_5, temp_r3_5, self + 0x140);
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) > 0) {
        goto block_48;
    }
    fn_80067A14((u32) M2C_FIELD(self, s16 *, 0xDC));
    M2C_FIELD(self, s16 *, 0xDC) = -1;
block_48:
    M2C_FIELD(self, f32 *, 0x104) = (f32) (M2C_FIELD(self, f32 *, 0x104) - FrameDeltaTime);
    if (!(M2C_FIELD(self, f32 *, 0x104) < lbl_11_rodata_A88)) {
        goto block_52;
    }
    M2C_FIELD(self, f32 *, 0x104) = (f32) lbl_11_rodata_A88;
    M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) & 0xFFFE);
    M2C_FIELD(self, s32 *, 0x90) = (s32) ((f32) M2C_FIELD(temp_r31, s32 *, 0x90) + M2C_FIELD(temp_r30, f32 *, 0x10));
    M2C_FIELD(self, s32 *, 0x94) = (s32) ((f32) M2C_FIELD(temp_r31, s32 *, 0x94) + M2C_FIELD(temp_r30, f32 *, 0x14));
    M2C_FIELD(self, s32 *, 0x98) = (s32) ((f32) M2C_FIELD(temp_r31, s32 *, 0x98) + M2C_FIELD(temp_r30, f32 *, 0x18));
    fn_8015D1C4();
    temp_ret_3 = fn_8015D484((u32) M2C_FIELD(temp_r31, s32 *, 0x94));
    fn_8015D2A4((u32) M2C_FIELD(temp_r31, s32 *, 0x90), (u32) (u64) temp_ret_3, (*( f32 *)(void *)&(temp_ret_3)));
    fn_8015EAE8(&arg_sp30, temp_r30);
    fn_8015E874(self + 0x80, temp_r31 + 0x80, &arg_sp30);
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    return;
block_50:
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) > 0) {
        goto block_52;
    }
    fn_8003CFD0((u32) ObjectArena, (u32) self);
block_52:
    return;
}

/* ---- DrawEffectSlotActor ---- */
void DrawEffectSlotActor(DrawObj *self) {
    f32 sp20[4] __attribute__((aligned(16)));
    f32 sp10[4] __attribute__((aligned(16)));
    DrawObj *ctx;
    void *r30;
    f32 f31;

    ctx = self->unk10;
    if (self->f108 > lbl_11_rodata_A88) {
        self->f108 = self->f108 - FrameDeltaTime;
        return;
    }
    r30 = fn_8001DB04(0);
    if (r30 == NULL) {
        return;
    }
    if (lbl_11_rodata_A88 == self->f10C) {
        f31 = GetObjectParamFloat(ctx->unk100, 3);
        if (lbl_11_rodata_A88 == f31) {
            f31 = lbl_11_rodata_AA0;
        }
        if (fn_80020650((u8 *)r30 + 0x80, ctx->unk80) <= f31) {
            self->f10C = GetObjectParamFloat(ctx->unk100, 0xC);
            self->f110 = lbl_11_rodata_A88;
        }
    }
    if (lbl_11_rodata_A88 == self->f10C) {
        return;
    }
    if (lbl_11_rodata_A88 == self->f110) {
        sp20[0] = lbl_11_rodata_A88;
        sp20[1] = lbl_11_rodata_A7C;
        sp20[2] = lbl_11_rodata_A88;
        fn_8015D1C4();
        fn_8015D484(self->unk94);
        fn_8015D2A4(self->unk90);
        fn_8015D660(self->unk98);
        fn_8015EAE8(sp20, sp20);
        {
            s32 n = self->unk114;
            s32 q = n / 3;
            s32 rem = n - q * 3;
            f32 (*t)[3] = (f32 (*)[3])lbl_11_data_1040;
            f32 a = t[rem][0];
            f32 b = t[rem][1];
            f32 c = t[rem][2];

            sp10[0] = a;
            sp10[1] = b;
            sp10[2] = c;
            sp10[0] = a - lbl_11_rodata_AC0 * (f32)q;
        }
        fn_8015D1C4();
        fn_8015D484(self->unk94);
        fn_8015D2A4(self->unk90);
        fn_8015D660(self->unk98);
        fn_8015EAE8(sp10, sp10);
        fn_8015E874(sp10, self->unk80, sp10);
        SpawnMissionActor(self, sp10, sp20, r30, 0x74);
        self->unk114 = self->unk114 + 1;
        if (self->unk114 >= 12) {
            self->unk114 = 0;
        }
        self->f110 = GetObjectParamFloat(ctx->unk100, 0xB);
    } else {
        self->f110 = self->f110 - FrameDeltaTime;
        if (self->f110 < lbl_11_rodata_A88) {
            self->f110 = lbl_11_rodata_A88;
        }
    }
    self->f10C = self->f10C - FrameDeltaTime;
    if (self->f10C < lbl_11_rodata_A88) {
        self->f110 = lbl_11_rodata_A88;
        self->f10C = lbl_11_rodata_A88;
        self->f108 = GetObjectParamFloat(ctx->unk100, 0xD);
    }
}

/* ---- UpdateEffectSlotTransform ---- */
void UpdateEffectSlotTransform(u8 *arg0) {
    u8 sp_frame[32] __attribute__((aligned(16)));

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f31;
    u32 temp_r3;
    u32 temp_ret;
    u32 temp_ret_2;
    u8 *temp_r31;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x108);
    temp_r31 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_f1 > lbl_11_rodata_A88) {
        M2C_FIELD(arg0, f32 *, 0x108) = (f32) (temp_f1 - FrameDeltaTime);
        return;
    }
    temp_r3 = (u32) fn_8001DB04(0U);
    if (temp_r3 != 0) {
        if (lbl_11_rodata_A88 == M2C_FIELD(arg0, f32 *, 0x10C)) {
            var_f31 = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 3);
            if (lbl_11_rodata_A88 == var_f31) {
                var_f31 = lbl_11_rodata_AA0;
            }
            if (fn_80020650(temp_r3 + 0x80, temp_r31 + 0x80) <= var_f31) {
                M2C_FIELD(arg0, f32 *, 0x10C) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 6);
                M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_A88;
            }
        }
        if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x10C)) {
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x110);
            if (lbl_11_rodata_A88 == temp_f1_2) {
                fn_801269FC(NULL, &arg_sp20);
                temp_f2 = M2C_FIELD(temp_r31, f32 *, 0x84);
                temp_f3 = M2C_FIELD(arg0, f32 *, 0x84) - temp_f2;
                if ((temp_f3 * (arg_sp24 - temp_f2)) >= lbl_11_rodata_A88) {
                    arg_sp30 = lbl_11_rodata_A88;
                    arg_sp34 = lbl_11_rodata_A98 * temp_f3;
                    arg_sp38 = lbl_11_rodata_AA8 * temp_f3;
                    fn_8015D1C4();
                    fn_8015D484(M2C_FIELD(arg0, u32 *, 0x94));
                    fn_8015D2A4(M2C_FIELD(arg0, u32 *, 0x90));
                    fn_8015D660(M2C_FIELD(arg0, u32 *, 0x98));
                    fn_8015EAE8(&arg_sp30, &arg_sp30);
                    fn_8015E874(&arg_sp30, arg0 + 0x80, &arg_sp30);
                    fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x229U, (u32) &arg_sp30, 0U, 0U, 1U, lbl_11_rodata_AA4);
                    fn_800261E4((u32) arg0, (u32) &arg_sp30, temp_r3, 0x73U);
                }
                M2C_FIELD(arg0, f32 *, 0x110) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 1);
            } else {
                M2C_FIELD(arg0, f32 *, 0x110) = (f32) (temp_f1_2 - FrameDeltaTime);
                if (M2C_FIELD(arg0, f32 *, 0x110) < lbl_11_rodata_A88) {
                    M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_A88;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (M2C_FIELD(arg0, f32 *, 0x10C) - FrameDeltaTime);
            if (M2C_FIELD(arg0, f32 *, 0x10C) < lbl_11_rodata_A88) {
                M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_A88;
                M2C_FIELD(arg0, f32 *, 0x10C) = (f32) lbl_11_rodata_A88;
                M2C_FIELD(arg0, f32 *, 0x108) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 7);
            }
        }
    }
}

/* ---- HandleSubObjectHit ---- */
s32 HandleSubObjectHit(void * __restrict arg0, void * __restrict arg1, s32 arg2) {
    void *self = arg0;
    s32 temp_ret;
    u16 temp_r3_2;
    u32 temp_r3;
    s32 temp_ret_2;
    void *temp_r27 = arg0;
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(self, s16 *, 0xDE) > 0) {
        goto block_2;
    }
    return 1;
block_2:
    if (arg1 != NULL) {
        goto block_4;
    }
    return 0;
block_4:
    if ((u16) M2C_FIELD(arg1, u16 *, 0x28) < 0x27U) {
        goto block_6;
    }
    return 0;
block_6:
    temp_ret = fn_8001CFEC();
    if (temp_ret == 0) {
        goto block_8;
    }
    return 0;
block_8:
    if (M2C_FIELD(temp_r30, s16 *, 0xDE) > 0) {
        goto block_10;
    }
    return 0;
block_10:
    temp_r27 = (void *) (M2C_FIELD(temp_r27, s32 *, 0x170) + (M2C_FIELD(temp_r27, s32 *, 0x100) << 6));
    temp_ret_2 = fn_801F6038((s32) M2C_FIELD(temp_r27, s16 *, 0x20));
    if (M2C_FIELD(temp_r30, s32 *, 0x128) == temp_ret_2) {
        M2C_FIELD(self, f32 *, 0xE8) = lbl_11_rodata_A7C;
        fn_800EB088(arg2 + 8, (u32) M2C_FIELD(arg1, u8 *, 0x2A), 5U, 0U);
    }
    temp_r3 = fn_8001EEC0((u32) arg1);
    M2C_FIELD(self, u16 *, 0xE2) = (u16) (M2C_FIELD(self, u16 *, 0xE2) + temp_r3);
    M2C_FIELD(self, s16 *, 0xDE) = (s16) (M2C_FIELD(self, s16 *, 0xDE) - temp_r3);
    if ((s16) M2C_FIELD(temp_r27, s16 *, 0x20) != (s32) M2C_FIELD(temp_r30, s32 *, 0x12C)) {
        goto block_17;
    }
    temp_r3_2 = M2C_FIELD(self, u16 *, 0xE2);
    if (temp_r3_2 <= (u16) M2C_FIELD(temp_r30, u16 *, 0xE2)) {
        goto block_15;
    }
    M2C_FIELD(temp_r30, u16 *, 0xE2) = temp_r3_2;
block_15:
    if ((M2C_FIELD(temp_r30, s16 *, 0xDE) - M2C_FIELD(temp_r30, u16 *, 0xE2)) > 0) {
        goto block_19;
    }
    M2C_FIELD(temp_r30, s16 *, 0xDE) = 0;
    fn_80126D9C(GetObjectStateValue(M2C_FIELD(arg1, s32 *, 0)));
    M2C_FIELD(self, s16 *, 0xDE) = 0;
    fn_80020FD4((u32) self, 6U, (u32) arg1, (u32) arg2);
    return 1;
block_17:
    if (M2C_FIELD(self, s16 *, 0xDE) > 0) {
        goto block_19;
    }
    fn_80126D9C(GetObjectStateValue(M2C_FIELD(arg1, s32 *, 0)));
    M2C_FIELD(self, s16 *, 0xDE) = 0;
    fn_80020FD4((u32) self, 6U, (u32) arg1, (u32) arg2);
    return 1;
block_19:
    fn_8009145C(0x36U, arg2 + 8, 0U, 0U, lbl_11_rodata_A7C, lbl_11_rodata_A88);
    return 0;
}

/* ---- SetRingSegmentPosition ---- */
void SetRingSegmentPosition(u8 *self, s32 mode, f32 *v) {
    Vec6 s;
    s32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 f;

    if (v != NULL) {
        x = v[0];
        y = v[1];
        z = v[2];
    } else {
        x = lbl_11_rodata_A88;
        y = x;
        z = x;
    }

    switch (mode) {
    case 0:
    default:
        s.unk0 = 0;
        s.unk2 = -0x8000;
        s.unk4 = 0;
        s.x = -x;
        s.y = -y;
        s.z = lbl_11_rodata_AC4 - z;
        f = lbl_11_rodata_AC8;
        break;
    case 1:
        s.unk0 = 0;
        s.unk2 = -0x8000;
        s.unk4 = 0;
        s.x = lbl_11_rodata_ACC - x;
        s.y = -y;
        s.z = lbl_11_rodata_AD0 - z;
        f = lbl_11_rodata_AC8;
        break;
    case 2:
        s.unk0 = 0;
        s.unk2 = -0x8000;
        s.unk4 = 0;
        s.x = lbl_11_rodata_AD4 - x;
        s.y = -y;
        s.z = lbl_11_rodata_AD0 - z;
        f = lbl_11_rodata_AC8;
        break;
    }

    t = (s32)lbl_11_rodata_A70;
    fn_800C9BF0(self, 0x10C, &s.x, &s, self + 0x40, &t, f);
}
