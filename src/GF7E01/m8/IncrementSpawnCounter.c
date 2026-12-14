#include "dolphin/types.h"

s32 IncrementSpawnCounter(u8* p, u8* q) {
    u8* m = *(u8 **)(p + 0x10);
    s16 v;
    if (*(u8 *)(q + 0x2A) == 0 && m != 0) {
        v = *(s16 *)(m + 0x3A0);
        if (v < 0x3E7) *(s16 *)(m + 0x3A0) = v + 1;
    }
    return 0;
}
