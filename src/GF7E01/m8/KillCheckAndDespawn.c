#include "dolphin/types.h"
#include "main/game_object.h"

typedef struct {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u8 pad18[0x80 - 0x18];
    u8 unk80[0x10];
    u8 unk90[0x10];
    u8 padA0[0xde - 0xa0];
    s16 unkde;
    u8 padE0[0xe2 - 0xe0];
    u16 unke2;
    u8 padE4[0xf4 - 0xe4];
    s16 unkf4;
} Obj;

extern s32 UpdateObjectLifeState(Obj *, u32);
extern void SpawnImpactEffect(Obj *, u32);
extern void SpawnScenarioChildObject(u32, s32, void *, void *, s32);

s32 KillCheckAndDespawn(Obj *a, u32 b) {
    a->unke2 = 0;
    if (UpdateObjectLifeState(a, b) < 0) {
        SpawnImpactEffect(a, b);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
        return -1;
    }
    if (a->unkde <= 0) {
        SpawnScenarioChildObject(a->unk10, a->unkf4, a->unk80, a->unk90, 0);
        SpawnImpactEffect(a, b);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
        return -1;
    }
    return 0;
}
