#include "types.h"

extern void fn_80067B58(s32 v);
void fn_11_41E4(u8* p) {
    s16 v = *(s16 *)(p + 0xDC);
    if (v >= 0) fn_80067B58(v);
}
