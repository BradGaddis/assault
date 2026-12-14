#include "m8/m8_types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_988[];
extern void fn_8002010C(void *, s32, s32);
extern s32 SamplePositionCurve(s32, Vec3 *);
extern s32 GetObjectNameIdByPtr(s32, s32);
extern s32 GetObjectTypeId(s32);
extern void SetObjectIdFromParam(void *, u32);
extern void ProjectileContactCallback(void);
extern void ProjectileUpdate(void);
extern void ProjectileDraw(void);

u32 SpawnProjectileEnemy(u32 arg0, s32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x170);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        if (GetObjectTypeId(*(u32 *) (p + 0x100)) == 0x32) {
            fn_8002010C((void *) p, 4, 0x32);
        } else {
            fn_8002010C((void *) p, 4, 0x3A);
        }
        *(u8 *) (p + 0xAC) = 4;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) ProjectileUpdate;
        *(u32 *) (p + 0x2C) = (u32) ProjectileDraw;
        *(u32 *) (p + 0xC4) = (u32) ProjectileContactCallback;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        *(f32 *) (p + 0x88) = v.z;
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100));
        *(u32 *) (p + 0x11C) = *(s16 *) (p + 0xDE);
        if (*(s16 *) (p + 0xF4) == 0x3C) {
            *(f32 *) (p + 0xEC) = lbl_11_rodata_988[0];
        }
    }
    return p;
}
