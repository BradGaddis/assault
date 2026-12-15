#include "m8/m8_types.h"
#include "main/game_object.h"

extern u8 lbl_11_data_CC0[];
extern const f32 lbl_11_rodata_A74[];
extern const f32 lbl_11_rodata_A78[];
extern const f32 lbl_11_rodata_A7C[];
extern const f32 lbl_11_rodata_A80[];
extern void fn_8002010C(void *, s32, s32);
extern s32 SamplePositionCurve(s32, Vec3 *);
extern s32 GetObjectNameIdByPtr(s32, s32);
extern s32 GetObjectTypeId(s32);
extern void InitRingSegment(u32, s32, u8 *);
extern u32 SelectProjectileEntry(u32, u32, f32 *, s32);
extern u32 CountActiveEntries(u32, u32);
extern void SetObjectIdFromParam(void *, u32);
extern void SetRingSegmentPosition(u32, s32, s32);
extern void RingUpdate(void);
extern void UpdateChargeTimer(void);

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
        *(f32 *) (p + 0x13C) = lbl_11_rodata_A74[0];
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100));
        *(f32 *) (p + 0xEC) = lbl_11_rodata_A78[0];
        *(f32 *) (p + 0x13C) = (f32) (s32) SelectProjectileEntry(p, *(u32 *) (p + 0x100),
                                                     (f32 *) (p + 0x80), 0);
        *(u16 *) (p + 0x140) = CountActiveEntries(p, *(u32 *) (p + 0x100));
        *(u16 *) (p + 0x142) = 0;
        *(f32 *) (p + 0x130) = lbl_11_rodata_A7C[0];
        SetRingSegmentPosition(p, 0, 0);
    }
    return p;
}
