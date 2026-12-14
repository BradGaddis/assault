#include "m8/m8_types.h"
#include "main/game_object.h"

extern u8 ScenarioState[];
extern u8 lbl_11_bss_8[];
extern void SamplePositionCurve(u32, Vec3 *);
extern void fn_8002010C(void *, s32, s32);
extern s32 GetObjectNameIdByPtr(u32, s32);
extern s32 GetObjectTypeId(u32);
extern void SetObjectIdFromParam(void *, u32);
extern void SpecialAttackUpdate(void);
extern void SpecialAttackDraw(void);
extern void CaptureAttackParams(void);

u32 SpawnSpecialAttack(u32 arg0, u32 arg1) {
    u32 p;

    if (*(u8 *) (ScenarioState + 0x13E) != 4) {
        return 0;
    }
    p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);
    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));

        SamplePositionCurve(arg1, &v);
        *(f32 *) (p + 0x140) = v.x;
        *(f32 *) (p + 0x144) = v.y;
        *(f32 *) (p + 0x148) = v.z;
        *(u32 *) (p + 0x158) = 5;
        *(u32 *) (p + 0x100) = arg1;
        fn_8002010C((void *) p, 4, 0x35);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0x4000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 0);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) SpecialAttackUpdate;
        *(u32 *) (p + 0x2C) = (u32) SpecialAttackDraw;
        *(u32 *) (p + 0x184) = (*(u32 *) lbl_11_bss_8)++;
        *(u32 *) (p + 0xC4) = (u32) CaptureAttackParams;
        *(f32 *) (p + 0x80) = *(f32 *) (p + 0x140);
        *(f32 *) (p + 0x84) = *(f32 *) (p + 0x144);
        *(f32 *) (p + 0x88) = *(f32 *) (p + 0x148);
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100));
    }
    return p;
}
