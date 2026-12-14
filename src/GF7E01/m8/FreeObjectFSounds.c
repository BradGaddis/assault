#include "dolphin/types.h"

extern void fn_80067B58(s32 v);
extern void fn_80127CC8(void* p);
void FreeObjectFSounds(u8* p) {
    s32 a = *(s32 *)(p + 0x12C);
    s32 b;
    if (a >= 0) fn_80067B58(a);
    b = *(s32 *)(p + 0x130);
    if (b >= 0) fn_80067B58(b);
    fn_80127CC8(p + 0x100);
}
