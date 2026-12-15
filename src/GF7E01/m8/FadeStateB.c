#include "dolphin/types.h"

extern const f32 lbl_11_rodata_14C4[];
extern const f32 lbl_11_rodata_14B0[];
extern const f32 lbl_11_rodata_14B8[];
extern const f32 lbl_11_rodata_14C8[];
extern const f32 FrameDeltaTime[];
extern void SetupEffectFade(void *, s32, f32, f32, f32, f32);
extern void SpawnScenarioChildObject(u32, s32, void *, void *, s32);

void FadeStateB(u8 *p) {
    SetupEffectFade(p, 0, lbl_11_rodata_14C4[0], lbl_11_rodata_14B0[0], lbl_11_rodata_14B8[0],
               lbl_11_rodata_14C8[0]);
    *(f32 *)(p + 0x110) = *(f32 *)(p + 0x110) + FrameDeltaTime[0];
    if (*(f32 *)(p + 0x110) > lbl_11_rodata_14B0[0]) {
        *(f32 *)(p + 0x110) = lbl_11_rodata_14B0[0];
        SpawnScenarioChildObject(*(u32 *)(p + 0x10), -*(s32 *)(p + 0x128), p + 0x80, p + 0x90, 0);
        *(s16 *)(p + 0x100) = *(s16 *)(p + 0x100) + 1;
    }
}
