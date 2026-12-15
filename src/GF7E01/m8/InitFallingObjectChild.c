#include "dolphin/types.h"
#include "main/game_object.h"

extern void UpdateObjectEffect(s32);
extern void fn_8015E874(void *, void *, void *);
extern void SelectEntryByIndex(s32, s32, void *);
extern void fn_8002010C(void *, s32, s32);
extern s16 GetObjectTypeId(s32);
extern void FallingObjectTick(void);
extern void FallingObjectDraw(void);
extern void DamageAndKnockback(void);
extern void SetObjectIdFromParam(void *, s32);
extern void *fn_8001F194(u16);
extern void fn_800D12C0(void *, u16, void *, void *, s32);
extern void fn_800D335C(void *, s32, s32, u32, void *, s32, s32, s32, f32);
extern void fn_8001FDE0(void *);
extern void SpawnScenarioChildObject(s32, s16, void *, void *, s32);
extern void *lbl_80386450;
extern f32 lbl_11_rodata_B40[];
extern f32 lbl_11_rodata_B50[];
extern f32 lbl_11_rodata_B54[];
extern f32 lbl_11_rodata_B58[];
extern f64 lbl_11_rodata_B60[];
extern f32 FrameDeltaTime[];

void InitFallingObjectChild(u8 *a) {
    u8 sp8;
    s32 st;
    u8 *p;
    u8 *m;

    UpdateObjectEffect(*(s32 *)(a + 0x100));
    fn_8015E874(a + 0x80, a + 0x80, a + 0x110);
    fn_8015E874(a + 0x110, a + 0x110, a + 0x120);
    if (*(s32 *)(a + 0x34) == 0) {
        *(f32 *)(a + 0x104) = *(f32 *)(a + 0x104) - FrameDeltaTime[0];
        if (*(f32 *)(a + 0x104) < lbl_11_rodata_B50[0]) {
            if (*(s32 *)(a + 0x108) >= 0) {
                SelectEntryByIndex(0, *(s32 *)(a + 0x100), a + 0x80);
            } else if (lbl_80386450 != 0 && *(u32 *)((u8 *)lbl_80386450 + 0x10C) != 0) {
                st = *(s32 *)(a + 0x100);
                if ((p = (u8 *)CreateObject(ObjectArena, *(u32 *)((u8 *)lbl_80386450 + 0x10C), -1, 0x170)) != 0) {
                    *(s32 *)(p + 0x100) = st;
                    fn_8002010C(p, 4, 1);
                    *(s8 *)(p + 0xAC) = 2;
                    *(s16 *)(p + 0xF4) = GetObjectTypeId(*(s32 *)(p + 0x100));
                    *(void **)(p + 0x20) = (void *)&FallingObjectTick;
                    *(void **)(p + 0x2C) = (void *)&FallingObjectDraw;
                    *(u16 *)(p + 0x6) = *(u16 *)(p + 0x6) & 0xFFFE;
                    *(void **)(p + 0xC4) = (void *)&DamageAndKnockback;
                    *(f32 *)(p + 0x80) = *(f32 *)(a + 0x80);
                    *(f32 *)(p + 0x84) = *(f32 *)(a + 0x84);
                    *(f32 *)(p + 0x88) = *(f32 *)(a + 0x88);
                    SetObjectIdFromParam(p, *(s32 *)(p + 0x100));
                    memset(p + 0x104, 0, 0x2C);
                    *(u16 *)(p + 0x12C) = 0x84;
                    m = fn_8001F194(*(u16 *)(p + 0x12C));
                    *(s8 *)(p + 0x124) = 1;
                    *(f32 *)(p + 0x114) = (f32)*(s16 *)(m + 0xC) / lbl_11_rodata_B54[0];
                    *(s8 *)(p + 0x12E) = 4;
                    *(void **)(p + 0x104) = p;
                    *(s32 *)(p + 0x128) = 0x670;
                    fn_800D12C0(p, *(u16 *)(p + 0x12C), p + 0x40, p + 0x80, 1);
                }
            }
        }
        if (*(s32 *)(a + 0x158) == 0 && *(f32 *)(a + 0x104) < lbl_11_rodata_B40[0]) {
            fn_800D335C(&sp8, 0, 0, 0x230, a + 0x80, 0, 0, 1, lbl_11_rodata_B58[0]);
            *(s32 *)(a + 0x158) = 1;
        }
    }
    fn_8001FDE0(a);
    if (*(f32 *)(a + 0x104) < lbl_11_rodata_B50[0]) {
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
        return;
    }
    if (*(s16 *)(a + 0xDE) <= 0) {
        SpawnScenarioChildObject(*(s32 *)(a + 0x10), *(s16 *)(a + 0xF4), a + 0x80, a + 0x90, 0);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
    }
}