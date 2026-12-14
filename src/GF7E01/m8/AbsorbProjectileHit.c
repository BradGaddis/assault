#include "dolphin/types.h"

extern void fn_8001EEC0(void* q);
s32 AbsorbProjectileHit(u8* p, void* q) {
    fn_8001EEC0(q);
    if (*(s32 *)(p + 0x134) > 0) *(s32 *)(p + 0x134) = *(s32 *)(p + 0x134) - 1;
    return 1;
}
