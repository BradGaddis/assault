#include "dolphin/types.h"
#include "main/game_object.h"

extern u8 lbl_80230794;
extern u8 lbl_802337B0;

__declspec(section ".rodata") extern const f32 lbl_11_rodata_1080;
__declspec(section ".rodata") extern const f32 lbl_11_rodata_109C;
__declspec(section ".rodata") extern const f32 lbl_11_rodata_10A8;
__declspec(section ".rodata") extern const f32 lbl_11_rodata_10AC;
__declspec(section ".rodata") extern const f32 lbl_11_rodata_10E0;

s16 GetObjectTypeId(s32);
u32 GetTableValueForObjectB(s32);
s32 GetTableValueForObject(s32);
f32 GetObjectParamFloat(s32, s32);
void SetObjectParam(void *, s32);
void InitAttackParams(void *, s32);
void fn_800950A4(void *, u32, u32, u8 *);
void SetObjectIdFromParam(void *, s32);
void fn_80127D0C(void *, void *, void *);
void fn_801278A0(u32);
s32 GameRand16__Fi(s32);
void SamplePositionCurve(s32, void *);
void fn_8003D75C(void *);
void DamageObjectJ();
void UpdateObjectJ();
void FreeObjectJ();
void DrawObjectJ();
void UpdateObjectJTick();

void InitObjectJ(u8 *self, s32 a) {
    u8 *p;
    f32 f;

    *(s32 *)(self + 0x11C) = a;
    *(s16 *)(self + 0xF4) = GetObjectTypeId(*(s32 *)(self + 0x11C));
    *(u32 *)(self + 0x1A8) = GetTableValueForObjectB(*(s32 *)(self + 0x11C));
    *(u32 *)(self + 0x180) = 0;
    *(u32 *)(self + 0x1AC) = 0;
    *(s16 *)(self + 0x1DC) = 0;
    *(s32 *)(self + 0x1B0) = 0;
    *(s32 *)(self + 0x124) = 0;
    SetObjectParam(self, 0x33);
    InitAttackParams(self + 0x1B4, 0x4A);
    *(void **)(self + 0x1B4) = self;
    *(u32 *)(self + 0x180) = (u32)&lbl_80230794;
    if (GetTableValueForObject(*(s32 *)(self + 0x11C)) > 9) {
        p = (u8 *)CreateObject(ObjectArena, (u32)self, -1, 0x400);
        if (p != 0) {
            *(s16 *)(p + 0xE) = 0x3F8;
            *(u32 *)(self + 0x1AC) = (u32)p;
        }
    }
    fn_800950A4(self + 0x184, *(u32 *)(self + 0x1A8), *(u32 *)(self + 0x180), (u8 *)&lbl_802337B0);
    *(s16 *)(self + 0x120) = 0x2CC;
    *(f32 *)(self + 0x12C) = lbl_11_rodata_1080;
    *(u16 *)(self + 0xC8) = *(u16 *)(self + 0xC8) | 0xC000;
    *(void **)(self + 0xC4) = (void *)DamageObjectJ;
    SetObjectIdFromParam(self, *(s32 *)(self + 0x11C));
    f = lbl_11_rodata_10A8 * GetObjectParamFloat(*(s32 *)(self + 0x11C), 0xC);
    *(s32 *)(self + 0x14C) = (s32)(f / lbl_11_rodata_10AC);
    *(s32 *)(self + 0x150) = (s32)((lbl_11_rodata_10A8 * GetObjectParamFloat(*(s32 *)(self + 0x11C), 0xB)) / lbl_11_rodata_10AC);
    *(f32 *)(self + 0x128) = lbl_11_rodata_109C;
    *(s16 *)(self + 0x122) = 0;
    *(f32 *)(self + 0x158) = lbl_11_rodata_109C;
    *(f32 *)(self + 0x170) = lbl_11_rodata_109C;
    *(s32 *)(self + 0x178) = 0;
    *(f32 *)(self + 0x16C) = lbl_11_rodata_109C;
    *(f32 *)(self + 0x220) = lbl_11_rodata_109C;
    *(f32 *)(self + 0x174) = lbl_11_rodata_10E0 * GetObjectParamFloat(*(s32 *)(self + 0x11C), 6);
    *(s16 *)(self + 0xE) = 0x330;
    *(void **)(self + 0x20) = (void *)UpdateObjectJ;
    *(void **)(self + 0x28) = (void *)FreeObjectJ;
    *(void **)(self + 0x2C) = (void *)DrawObjectJ;
    *(u16 *)(self + 6) = *(u16 *)(self + 6) | 1;
    *(u16 *)(self + 6) = *(u16 *)(self + 6) & ~2;
    *(s8 *)(self + 4) = 4;
    fn_80127D0C(self + 0x100, self, UpdateObjectJTick);
    fn_801278A0(*(u32 *)(self + 0x100));
    *(s8 *)(self + 0xAC) = 2;
    *(s32 *)(self + 0x94) = GameRand16__Fi(3);
    SamplePositionCurve(*(s32 *)(self + 0x11C), self + 0x80);
    fn_8003D75C(self);
}
