#include "dolphin/types.h"
#include "main/game_object.h"

extern void UpdateBarrageEmitter(u8 *);
extern void fn_8001FDE0(u8 *);
extern s32 UpdateObjectLifeState(u8 *, u32);
extern void SpawnImpactEffect(u8 *, u32);
extern void SpawnScenarioChildObject(u32, s32, void *, void *, s32);

void BarrageUpdate(u8 *self) {
    u16 d;

    UpdateBarrageEmitter(self);
    fn_8001FDE0(self);
    d = *(u16 *)(self + 0xE2);
    if (d != 0) {
        *(s16 *)(self + 0xDE) = *(s16 *)(self + 0xDE) - d;
        *(u16 *)(self + 0xE2) = 0;
        if (*(s16 *)(self + 0xDE) < 0)
            *(s16 *)(self + 0xDE) = 0;
    }
    if (UpdateObjectLifeState(self, *(u32 *)(self + 0x100)) < 0) {
        SpawnImpactEffect(self, *(u32 *)(self + 0x100));
        RemoveObjectChildren(ObjectArena, self);
        fn_8003CFD0(ObjectArena, self);
    } else if (*(s16 *)(self + 0xDE) <= 0) {
        if (*(u16 *)(self + 0x8) == *(s32 *)(self + 0x1DC)) {
            SpawnScenarioChildObject(*(u32 *)(self + 0x10), *(s16 *)(self + 0xF4),
                        self + 0x80, self + 0x90, 0);
            SpawnImpactEffect(self, *(u32 *)(self + 0x100));
            RemoveObjectChildren(ObjectArena, self);
            fn_8003CFD0(ObjectArena, self);
        }
    }
}
