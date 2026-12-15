#include "dolphin/types.h"
#include "main/game_object.h"

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 pad5[0x34 - 5];
    s32 unk34;
    f32 unk38;
    u32 unk3c;
    u32 unk40;
    u8 pad44[0x4c - 0x44];
    u8 *unk4c;
} Obj;

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 pad5[0xde - 5];
    s16 unkde;
} Sub;

extern void SetMasterVolume(void);
extern const f32 FrameDeltaTime;
extern const f32 lbl_11_rodata_92C;

void CheckSummonedObjectState(Obj *a) {
    Sub *q;
    u8 v;
    u32 w;

    q = (Sub *)a->unk4c;
    v = q->unk4;
    if (v != 4) goto fail;
    w = q->unk0;
    if (w == 0xFFFFFFFF) goto fail;
    if (v != a->unk3c) goto fail;
    if (w != a->unk40) goto fail;
    goto ok;

fail:
    fn_8003CFD0(ObjectArena, a);
    return;

ok:
    if (q->unkde <= 0) {
        fn_8003CFD0(ObjectArena, a);
        return;
    }
    switch (a->unk34) {
    case 0:
        a->unk38 -= FrameDeltaTime;
        if (a->unk38 < lbl_11_rodata_92C) {
            a->unk34++;
        }
        break;
    case 1:
        SetMasterVolume();
        a->unk34++;
        break;
    case 2:
        break;
    }
}
