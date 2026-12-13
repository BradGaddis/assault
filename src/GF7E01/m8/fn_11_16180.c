#include "types.h"

u8 fn_11_16180(u8* p) {
    u32 r = 0;
    if (*(u32 **)(p + 0x0) != 0 && **(u32 **)(p + 0x0) == *(u32 *)(p + 0x4)) r = 1;
    return (u8)r;
}
