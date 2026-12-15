#include "dolphin/types.h"
#include "main/game_object.h"

extern void *lbl_80386450[];
extern void fn_80020288(void *, s32);
extern void UpdateTimedSfxObject(void);
extern void NoOpStub_392BC(void);
extern void AdjustObjectCounter(s32, s32, s32, s32, s32);

void SpawnTimedSfxObject(void *a, void *b, s32 c) {
    u8 *p;
    u8 *v;

    if (lbl_80386450[0] == 0) {
        return;
    }
    p = (u8 *)CreateObject(ObjectArena, (u32)a, -1, 0x40);
    if (p == 0) {
        return;
    }
    fn_80020288(p, 0);
    *(void **)(p + 0x20) = UpdateTimedSfxObject;
    *(void **)(p + 0x28) = NoOpStub_392BC;
    *(void **)(p + 0x3C) = b;
    if (c >= 0) {
        *(f32 *)(p + 0x38) = c;
    } else {
        *(f32 *)(p + 0x38) = -c * 0x3C;
    }
    v = *(u8 **)(p + 0x3C);
    AdjustObjectCounter(*(s16 *)(v + 0xA), *(u8 *)(v + 0xE), 3, 1, 0);
}
