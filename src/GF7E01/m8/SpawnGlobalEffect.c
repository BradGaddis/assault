#include "dolphin/types.h"
#include "main/game_object.h"

extern u8 lbl_80386450[];
extern void fn_80020288(void *, s32);
extern void GlobalEffectDispatch(void);

void SpawnGlobalEffect(void) {
    u32 h = *(u32 *) lbl_80386450;

    if (h != 0) {
        u32 p = (u32) CreateObject(ObjectArena, *(u32 *) (h + 0x10C), -1, 0x180);

        if (p != 0) {
            fn_80020288((void *) p, 0);
            *(u32 *) (p + 0x20) = (u32) GlobalEffectDispatch;
            *(u32 *) (*(u32 *) lbl_80386450 + 0x11C) = 1;
        }
    }
}
