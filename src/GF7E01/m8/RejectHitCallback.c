#include "dolphin/types.h"

extern void CountMessageRepeat(s32 a, void* b, void* c);
s32 RejectHitCallback(void* a, void* b, u8* c) {
    *(u8 *)(c + 0x20) = 0x1C;
    CountMessageRepeat(0x23, b, c);
    return 0;
}
