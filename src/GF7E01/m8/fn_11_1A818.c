#include "types.h"

extern void fn_11_3C2E4(s32 a, void* b, void* c);
s32 fn_11_1A818(void* a, void* b, u8* c) {
    *(u8 *)(c + 0x20) = 0x1C;
    fn_11_3C2E4(0x23, b, c);
    return 0;
}
