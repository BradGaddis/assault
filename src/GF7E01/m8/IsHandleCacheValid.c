#include "dolphin/types.h"

u8 IsHandleCacheValid(u8* p) {
    u32 r = 0;
    if (*(u32 **)(p + 0x0) != 0 && **(u32 **)(p + 0x0) == *(u32 *)(p + 0x4)) r = 1;
    return (u8)r;
}
