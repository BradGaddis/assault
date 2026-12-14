#include "dolphin/types.h"

extern u8* GetObjectDataEntry(u8*, s32);

s32 SumTableEntryCosts(u8* a, s32 count) {
    s32 sum;
    u8* p;

    if (count == 0) {
        return 0;
    }
    sum = 0;
    p = GetObjectDataEntry(a, 0);
    if (p == NULL) {
        return 0;
    }
    for (; count > 0; count--) {
        if ((*(u8*)(p + 4) & 2) == 0) {
            sum += *(s16*)(p + 2);
            sum += *(s8*)(p + 8);
            sum += *(s8*)(p + 9);
        }
        p += 0xC;
    }
    return sum;
}
