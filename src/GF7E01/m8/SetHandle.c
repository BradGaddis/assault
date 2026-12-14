#include "dolphin/types.h"

void SetHandle(u8* p, u32* a) {
    u32* t;
    *(u32 **)(p + 0x0) = a;
    t = *(u32 **)(p + 0x0);
    *(u32 *)(p + 0x4) = (t != 0) ? *t : 0xFFFFFFFF;
}
