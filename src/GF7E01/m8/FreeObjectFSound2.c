#include "dolphin/types.h"

extern void fn_80067B58(s32 v);
void FreeObjectFSound2(u8* p) {
    s32 v = *(s32 *)(p + 0xE0);
    if (v >= 0) fn_80067B58(v);
}
