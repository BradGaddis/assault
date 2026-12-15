#include "dolphin/types.h"
#include "main/game_object.h"

extern u8 ScenarioState[];
extern const f32 lbl_11_rodata_350[];
extern const f32 lbl_11_rodata_368[];
extern const f32 lbl_11_rodata_370[];
extern const f32 lbl_11_rodata_374[];
extern const f32 lbl_11_rodata_378[];
extern const f32 lbl_11_rodata_37C[];
extern const f32 lbl_11_rodata_380[];
extern const f32 lbl_11_rodata_384[];
extern const f32 lbl_11_rodata_388[];
extern const f32 lbl_11_rodata_390[];
extern const f32 FrameDeltaTime[];
extern void fn_8002010C(void *, s32, s32);
extern void *fn_8001DB04(s32);
extern void *fn_8001F194(u32);
extern s32 fn_800203E4(s32);
extern void fn_80027AD4(void *, u32, s32, u32, u32, u16);
extern void fn_800D12C0(void *, u16, void *, s32, s32);
extern void UpdateMissionActorInstance(void);

f32 SpawnMissionActor(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u16 arg4) {
    f32 r;
    u8 *p = (u8 *) CreateObject(ObjectArena, *(u32 *) (ScenarioState + 0x190), -1, 0x400);

    if (p != 0) {
        void *q;

        fn_8002010C((void *) p, 4, 2);
        *(u32 *) (p + 0x20) = (u32) UpdateMissionActorInstance;
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 6) &= ~1;
        *(u16 *) (p + 0xC8) |= 0xC000;
        if (arg3 == 0) {
            arg3 = (u32) fn_8001DB04(0);
        }
        *(u32 *) (p + 0x100) = arg3;
        if (arg3 != 0) {
            *(u32 *) (p + 0x104) = *(u32 *) arg3;
        }
        q = fn_8001F194(arg4);
        *(f32 *) (p + 0x130) = *(f32 *) ((u32) q + 8) * FrameDeltaTime[0];
        fn_80027AD4((void *) (p + 0x140), arg0, 5, arg1, arg2, arg4);
        *(f32 *) (p + 0x1C0) = lbl_11_rodata_368[0];
        *(f32 *) (p + 0x12C) = *(f32 *) (p + 0x15C);
        *(f32 *) (p + 0x1D0) = lbl_11_rodata_370[0] + (f32) fn_800203E4(0x258) / lbl_11_rodata_374[0];
        *(f32 *) (p + 0x1D8) = lbl_11_rodata_370[0] + (f32) fn_800203E4(0x258) / lbl_11_rodata_374[0];
        *(f32 *) (p + 0x1D4) = lbl_11_rodata_378[0] + (f32) fn_800203E4(0x64) / lbl_11_rodata_374[0];
        if (*(u8 *) (ScenarioState + 0x13E) == 0xA || *(u8 *) (ScenarioState + 0x13E) == 6) {
            *(f32 *) (p + 0x1C4) = lbl_11_rodata_37C[0];
            *(f32 *) (p + 0x1C8) = lbl_11_rodata_380[0];
        } else {
            *(f32 *) (p + 0x1C4) = lbl_11_rodata_384[0];
            *(f32 *) (p + 0x1C8) = lbl_11_rodata_388[0];
        }
        fn_800D12C0((void *) p, arg4, (void *) (p + 0x40), 0, 1);
    }
    return lbl_11_rodata_350[0];
}
