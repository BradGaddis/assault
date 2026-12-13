#include "types.h"

void fn_11_40AB4(u8* p) {
    u8* q = *(u8 **)(p + 0x108);
    *(s16 *)(p + 0x10E) = *(u32 *)(q + 0x1C);
    *(s16 *)(p + 0x10C) = *(s16 *)(p + 0x10C) + 1;
}
