#include "dolphin/types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_1488[];
extern f32 FrameDeltaTime[];
extern s32 UpdateObjectLifeState(s32, u32, f32);
extern void AdjustObjectCounter(s32, u32, s32, s32, s32);
extern u32 SpawnTimedEffectObject(u32, u32, u32, u32, u32, u32, u32, u32);
extern void SpawnHitSpark(u32, u32);

void UpdateTimedSpawn(u32 a0) {
    f32 t;
    u32 h;
    u32 r;

    t = *(f32 *) (a0 + 0x38);
    *(f32 *) (a0 + 0x38) = t - FrameDeltaTime[0];
    h = *(u32 *) (a0 + 0x44);
    if (UpdateObjectLifeState(0, h, t) < 0) {
        AdjustObjectCounter(*(s16 *) (h + 0xA), *(u8 *) (h + 0xE), 5, -1, 0);
        RemoveObjectChildren(ObjectArena, (void *) a0);
        fn_8003CFD0(ObjectArena, (void *) a0);
        return;
    }
    if (*(f32 *) (a0 + 0x38) < lbl_11_rodata_1488[0]) {
        AdjustObjectCounter(*(u32 *) (a0 + 0x40), *(u32 *) (a0 + 0x50), 5, -1, 0);
        r = SpawnTimedEffectObject(*(u32 *) (a0 + 0x3C), *(u32 *) (a0 + 0x40), h,
                        *(u32 *) (a0 + 0x48), *(u32 *) (a0 + 0x4C),
                        *(u32 *) (a0 + 0x50), *(u32 *) (a0 + 0x54), 1);
        if (r != 0 && *(s32 *) (a0 + 0x58) != 0) {
            SpawnHitSpark(r, h);
        }
        RemoveObjectChildren(ObjectArena, (void *) a0);
        fn_8003CFD0(ObjectArena, (void *) a0);
    }
}
