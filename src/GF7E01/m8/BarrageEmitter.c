#include "m8/m8_types.h"
#include "main/game_object.h"
#include "dolphin/types.h"

extern f32 FrameDeltaTime;

typedef f32 A16[4] __attribute__((aligned(16)));
typedef struct { u32 unk0; s16 id; s16 pad; f32 rot[3]; f32 pos[3]; u32 tail[4]; } Res;

extern const f32 lbl_11_rodata_A48;
extern const f32 lbl_11_rodata_A50;
extern u8 lbl_11_data_A40[];
extern void fn_8002010C();
extern s32 SamplePositionCurve();
extern s32 GetObjectNameIdByPtr();
extern s32 GetObjectTypeId();
extern void SpawnRingSegment();
extern u32 SelectProjectileEntry();
extern u32 CountActiveEntries();
extern void SetObjectIdFromParam();
extern void BarrageUpdate(u8 *self);
extern void UpdateChargeTimer();
extern void UpdateBarrageEmitter(u8 *p);
extern void fn_8001FDE0();
extern s32 UpdateObjectLifeState();
extern void SpawnImpactEffect();
extern void SpawnSceneChildObject();
extern const f32 lbl_11_rodata_A58;
extern const f32 lbl_11_rodata_A5C;
extern const f32 lbl_11_rodata_A60;
extern const f32 lbl_11_rodata_A64;
extern const f32 lbl_11_rodata_A68;
extern const f32 lbl_11_rodata_A6C;
extern f32 fn_80065284();
extern void RotateTowardTarget();
extern s32 SelectEntryByIndex();
extern void SetupProjectileFromEntry();
extern void UpdateProjectileEffect();

/* ---- SpawnBarrageEmitter ---- */
u32 SpawnBarrageEmitter(u32 arg0, s32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x1E0);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));
        u32 i;

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, -1);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) BarrageUpdate;
        *(u32 *) (p + 0x2C) = (u32) UpdateChargeTimer;
        for (i = 0; i < 0xA; i++) {
            SpawnRingSegment((void *) p, i, lbl_11_data_A40);
        }
        *(u32 *) (p + 0xC4) = 0;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        *(f32 *) (p + 0x88) = v.z;
        *(f32 *) (p + 0x130) = lbl_11_rodata_A48;
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100));
        *(f32 *) (p + 0x13C) = (f32) (s32) SelectProjectileEntry(p, *(u32 *) (p + 0x100),
                                                     (f32 *) (p + 0x80), 0);
        *(u16 *) (p + 0x140) = CountActiveEntries(p, *(u32 *) (p + 0x100));
        *(u16 *) (p + 0x142) = 0;
    }
    return p;
}

/* ---- BarrageUpdate ---- */
void BarrageUpdate(u8 *self) {
    u16 d;

    UpdateBarrageEmitter(self);
    fn_8001FDE0(self);
    d = *(u16 *)(self + 0xE2);
    if (d != 0) {
        *(s16 *)(self + 0xDE) = *(s16 *)(self + 0xDE) - d;
        *(u16 *)(self + 0xE2) = 0;
        if (*(s16 *)(self + 0xDE) < 0)
            *(s16 *)(self + 0xDE) = 0;
    }
    if (UpdateObjectLifeState(self, *(u32 *)(self + 0x100)) < 0) {
        SpawnImpactEffect(self, *(u32 *)(self + 0x100));
        RemoveObjectChildren(ObjectArena, self);
        fn_8003CFD0(ObjectArena, self);
    } else if (*(s16 *)(self + 0xDE) <= 0) {
        if (*(u16 *)(self + 0x8) == *(s32 *)(self + 0x1DC)) {
            SpawnSceneChildObject(*(u32 *)(self + 0x10), *(s16 *)(self + 0xF4),
                        self + 0x80, self + 0x90, 0);
            SpawnImpactEffect(self, *(u32 *)(self + 0x100));
            RemoveObjectChildren(ObjectArena, self);
            fn_8003CFD0(ObjectArena, self);
        }
    }
}

/* ---- UpdateBarrageEmitter ---- */
void UpdateBarrageEmitter(u8 *p) {
    f32 in[3];
    A16 v;
    Res r;

    switch (*(s32 *)(p + 0x34)) {
    case 0:
        in[0] = *(f32 *)(p + 0x80);
        in[1] = *(f32 *)(p + 0x84);
        in[2] = *(f32 *)(p + 0x88);
        fn_80065284(in, &r, lbl_11_rodata_A58, 0, 0x20);
        *(u32 *)(p + 0x94) = 0;
        if (r.id != -1) {
            v[0] = r.rot[0];
            v[1] = r.rot[1];
            v[2] = r.rot[2];
            RotateTowardTarget(p + 0x90, p + 0x90, v);
            *(f32 *)(p + 0x80) = r.pos[0];
            *(f32 *)(p + 0x84) = r.pos[1];
            *(f32 *)(p + 0x88) = r.pos[2];
            *(f32 *)(p + 0x1D0) = *(f32 *)(p + 0x80);
            *(f32 *)(p + 0x1D4) = *(f32 *)(p + 0x84);
            *(f32 *)(p + 0x1D8) = *(f32 *)(p + 0x88);
            *(s32 *)(p + 0x34) += 1;
        } else {
            *(f32 *)(p + 0x84) -= lbl_11_rodata_A5C * FrameDeltaTime;
        }
        break;
    case 1:
        break;
    }
    if (*(s16 *)(p + 0x140) != 0) {
        switch (*(s32 *)(p + 0x148)) {
        case 0:
            *(f32 *)(p + 0x13C) -= FrameDeltaTime;
            if (*(f32 *)(p + 0x13C) <= lbl_11_rodata_A60) {
                if ((*(f32 *)(p + 0x13C) = (f32)SelectProjectileEntry(
                        0, *(void **)(p + 0x100), p + 0x80,
                        *(s16 *)(p + 0x142))) > lbl_11_rodata_A60) {
                    *(f32 *)(p + 0x150) = lbl_11_rodata_A48;
                    *(s32 *)(p + 0x148) = 1;
                    *(f32 *)(p + 0x14C) = lbl_11_rodata_A60;
                    SetupProjectileFromEntry(p, p + 0x80, 1);
                }
            }
            break;
        case 1:
            if (lbl_11_rodata_A60 != *(f32 *)(p + 0x150)
                    && *(f32 *)(p + 0x14C) >= lbl_11_rodata_A64) {
                if ((*(f32 *)(p + 0x13C) = (f32)SelectProjectileEntry(
                        0, *(void **)(p + 0x100), p + 0x80,
                        *(s16 *)(p + 0x142))) > lbl_11_rodata_A60) {
                    *(f32 *)(p + 0x13C) = (f32)SelectEntryByIndex(
                        0, *(void **)(p + 0x100), p + 0x80, *(s16 *)(p + 0x142));
                    *(s16 *)(p + 0x142) += 1;
                    if (*(s16 *)(p + 0x142) >= *(s16 *)(p + 0x140)) {
                        *(s16 *)(p + 0x142) = 0;
                    }
                    *(f32 *)(p + 0x150) = lbl_11_rodata_A60;
                }
            }
            *(f32 *)(p + 0x14C) += lbl_11_rodata_A64 * FrameDeltaTime;
            if (*(f32 *)(p + 0x14C) >= lbl_11_rodata_A68) {
                *(f32 *)(p + 0x14C) = lbl_11_rodata_A68;
                *(f32 *)(p + 0x150) = lbl_11_rodata_A6C;
                *(s32 *)(p + 0x148) += 1;
            }
            break;
        case 2:
            *(f32 *)(p + 0x150) -= FrameDeltaTime;
            if (*(f32 *)(p + 0x150) < lbl_11_rodata_A60) {
                *(s32 *)(p + 0x148) += 1;
            }
            break;
        case 3:
            *(f32 *)(p + 0x14C) -= lbl_11_rodata_A64 * FrameDeltaTime;
            if (*(f32 *)(p + 0x14C) <= lbl_11_rodata_A60) {
                *(f32 *)(p + 0x14C) = lbl_11_rodata_A60;
                *(s32 *)(p + 0x148) = 0;
            }
            break;
        }
    }
    UpdateProjectileEffect(p, *(void **)(p + 0x100), p + 0x1C0, p + 0x1C8);
    if (*(s32 *)(p + 0x128) != 0) {
        *(u32 *)(p + 0x128) = 0;
    }
    if (*(s32 *)(p + 0x124) != 0) {
        *(u32 *)(p + 0x128) = *(u32 *)(p + 0x124);
        *(u32 *)(p + 0x124) = 0;
    }
    *(f32 *)(p + 0x80) = *(f32 *)(p + 0x1D0);
    *(f32 *)(p + 0x84) = *(f32 *)(p + 0x1D4);
    *(f32 *)(p + 0x88) = *(f32 *)(p + 0x1D8);
}
