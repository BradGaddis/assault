#include "m8/m8_types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_B70[];
extern void fn_8002010C(void *, s32, s32);
extern s32 SamplePositionCurve(s32, Vec3 *);
extern s32 GetObjectNameIdByPtr(s32, s32);
extern s16 GetObjectTypeId(s32);
extern void SetObjectIdFromParam(void *, u32, f32);
extern void FallingObjectUpdate(void);
extern void FallingObjectDrawAlt(void);
extern void DamageAndKnockback(void);

u32 SpawnFallingObject(u32 arg0, s32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x160);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));
        f32 v2;

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, 0x24);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) FallingObjectUpdate;
        *(u32 *) (p + 0x2C) = (u32) FallingObjectDrawAlt;
        *(u32 *) (p + 0xC4) = (u32) DamageAndKnockback;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        v2 = v.z;
        *(f32 *) (p + 0x88) = v2;
        *(f32 *) (p + 0xEC) = lbl_11_rodata_B70[0];
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100), v2);
    }
    return p;
}
