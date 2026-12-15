#include "m8/m8_types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_7E8[];
extern void fn_8002010C(void *, s32, s32);
extern s32 SamplePositionCurve(s32, Vec3 *);
extern s32 GetObjectNameIdByPtr(s32, s32);
extern s32 GetObjectTypeId(s32);
extern u32 SelectProjectileEntry(u32, u32, f32 *, s32);
extern u32 CountActiveEntries(u32, u32);
extern void SetObjectIdFromParam(void *, u32);
extern void EnemyUpdateA(void);
extern void EnemyDrawA(void);
extern void DamageAndKnockback(void);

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
        *(f32 *) (p + 0xEC) = lbl_11_rodata_7E8[0];
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100));
        *(f32 *) (p + 0x104) = (f32) (s32) SelectProjectileEntry(p, *(u32 *) (p + 0x100), (f32 *) (p + 0x80), 0);
        *(u32 *) (p + 0x10C) = CountActiveEntries(p, *(u32 *) (p + 0x100));
    }
    return p;
}
