#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_8015E874(void *, void *, void *);
typedef struct {
    u8 pad0[8];
    u16 unk8;
    u8 padA[0x80 - 0xa];
    u8 unk80[0xde - 0x80];
    s16 unkde;
    u8 padE0[2];
    u16 unke2;
    u8 padE4[0x100 - 0xe4];
    u32 unk100;
    u8 pad104[0x180 - 0x104];
    u8 unk180[0x10];
    u8 unk190[0x10];
} Obj;

extern void fn_8001FDE0(Obj *);
extern void UpdateRingEmitter(Obj *);
extern void SpawnImpactEffect(Obj *, u32);
extern s32 UpdateObjectLifeState(Obj *, u32);

void RingUpdate(Obj *a) {
    {
        void *p = a->unk80;
        fn_8015E874(p, p, a->unk180);
    }
    fn_8015E874(a->unk180, a->unk180, a->unk190);
    fn_8001FDE0(a);
    UpdateRingEmitter(a);
    if (a->unke2 != 0) {
        a->unkde -= a->unke2;
        a->unke2 = 0;
        if (a->unkde <= 0) {
            a->unkde = 0;
        }
    }
    if (a->unk8 == 0) {
        SpawnImpactEffect(a, a->unk100);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
    } else if (UpdateObjectLifeState(a, a->unk100) < 0) {
        SpawnImpactEffect(a, a->unk100);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
    }
}
