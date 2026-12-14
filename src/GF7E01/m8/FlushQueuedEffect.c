#include "dolphin/types.h"
#include "main/game_object.h"

extern u8 lbl_80386450[];
void FlushQueuedEffect(u8 *a) {
    u8 *p = *(u8 **)(a + 0x38);
    u32 x;
    u32 y;
    u8 *m;
    u8 *e;
    u32 v;

    if ((s32)*(u8 *)(p + 4) == *(s32 *)(a + 0x3C)) {
        v = *(u32 *)p;
        if (v != (u32)-1 && v == *(u32 *)(a + 0x40)) {
            return;
        }
    }
    x = *(u32 *)(a + 0x48);
    m = *(u8 **)lbl_80386450;
    y = *(u32 *)(a + 0x4C);
    e = m + 0x714 + *(u32 *)(m + 0x814) * 8;
    if (x != 0) {
        *(u32 *)e = x;
        *(u32 *)(e + 4) = (u32)-1;
    } else if ((s32)y >= 0) {
        *(u32 *)e = (u32)-1;
        *(u32 *)(e + 4) = y;
    }
    *(u32 *)(*(u8 **)lbl_80386450 + 0x814) =
        *(u32 *)(*(u8 **)lbl_80386450 + 0x814) + 1;
    fn_8003CFD0(ObjectArena, a);
}
