#include "dolphin/types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_166C[];
extern const f32 FrameDeltaTime[];
extern const f32 lbl_11_rodata_1658[];
extern void SpawnImpactEffect(void *, u32);

void FadeoutAfterDelay(u8 *p) {
    u32 t;

    t = *(u32 *)(p + 0x104);
    *(f32 *)(p + 0x1D8) = *(f32 *)(p + 0x1D8) - lbl_11_rodata_166C[0] * FrameDeltaTime[0];
    if (!(*(f32 *)(p + 0x1D8) <= lbl_11_rodata_1658[0])) {
        return;
    }
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_1658[0];
    *(u32 *)(p + 0x2C) = 0;
    SpawnImpactEffect(p, t);
    RemoveObjectChildren(ObjectArena, p);
    fn_8003CFD0(ObjectArena, p);
}
