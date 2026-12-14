#include "dolphin/types.h"

void SwapBulletHandles(u8* p) {
    u32 t;
    if (*(u32 *)(p + 0x128) != 0) *(u32 *)(p + 0x128) = 0;
    t = *(u32 *)(p + 0x124);
    if (t != 0) {
        *(u32 *)(p + 0x128) = t;
        *(u32 *)(p + 0x124) = 0;
    }
}
