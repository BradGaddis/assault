#include "m8/m8_types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_9B0[];
extern void fn_8002010C(void *, s32, s32);
extern s32 fn_80067D2C(s32, void *, s32, void *, u32);
extern s32 SamplePositionCurve(s32, Vec3 *);
extern s32 GetObjectNameIdByPtr(s32, s32);
extern s32 GetObjectTypeId(s32);
extern s32 AllocColorSlot(s32);
extern void SetObjectIdFromParam(void *, u32, f32);
extern void DamageAndKnockback(void);
extern void ColorProjectileUpdate(void);
extern void ColorProjectileDestroy(void);
extern void ColorProjectileDraw(void);

u32 SpawnColorProjectile(u32 arg0, s32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x150);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));
        f32 v2;

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, 0x38);
        *(s16 *) (p + 0xDC) = fn_80067D2C(0x9C, (void *) p, 0, (void *) (p + 0x40), 0x19FF);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 1);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) ColorProjectileUpdate;
        *(u32 *) (p + 0x2C) = (u32) ColorProjectileDraw;
        *(u32 *) (p + 0x28) = (u32) ColorProjectileDestroy;
        *(u32 *) (p + 0xC4) = (u32) DamageAndKnockback;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        v2 = v.z;
        *(f32 *) (p + 0x88) = v2;
        *(f32 *) (p + 0xEC) = lbl_11_rodata_9B0[0];
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100), v2);
        *(u32 *) (p + 0x12C) = AllocColorSlot(*(u32 *) (p + 0x10));
    }
    return p;
}
