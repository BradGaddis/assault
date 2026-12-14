#include "m8/m8_types.h"
#include "main/game_object.h"

extern void SamplePositionCurve(u32, Vec3 *);
extern void fn_8002010C(void *, s32, s32);
extern s32 GetObjectNameIdByPtr(u32, s32);
extern s32 GetObjectTypeId(u32);
extern void SetObjectIdFromParam(void *, u32);
extern void EnemyUpdateFromParam(void);
extern void EnemyFromParamDraw(void);
extern void DamageAndKnockback(void);

u32 SpawnEnemyFromParam(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x1E0);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));

        *(u32 *) (p + 0x1AC) = arg1;
        SamplePositionCurve(arg1, &v);
        fn_8002010C((void *) p, 4, 0x2A);
        *(u8 *) (p + 0xAC) = 4;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x1AC), 1);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x1AC));
        *(u32 *) (p + 0x20) = (u32) EnemyUpdateFromParam;
        *(u32 *) (p + 0x2C) = (u32) EnemyFromParamDraw;
        *(u16 *) (p + 6) |= 1;
        switch (*(s16 *) (p + 0xF4)) {
        case 0x27:
        default:
            *(u32 *) (p + 0x114) = 3;
            break;
        case 0x28:
            *(u32 *) (p + 0x114) = 4;
            *(u32 *) (p + 0x10C) = 1;
            break;
        case 0x29:
            *(u32 *) (p + 0x114) = 5;
            break;
        case 0x45:
            *(u32 *) (p + 0x114) = 1;
            break;
        case 0x46:
            *(u32 *) (p + 0x114) = 2;
            break;
        }
        *(u32 *) (p + 0xC4) = (u32) DamageAndKnockback;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        *(f32 *) (p + 0x88) = v.z;
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x1AC));
    }
    return p;
}
