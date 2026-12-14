#include "dolphin/types.h"

extern u8 *GetObjectDataEntry(u8 *, s32);

s32 SumTableEntryCounts(u8 *p, s32 n) {
    s32 sum;
    u8 *q;
    s32 i;
    s32 v;
    if (n == 0) {
        return 0;
    }
    sum = 0;
    q = GetObjectDataEntry(p, 0);
    if (q == NULL) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        if ((*(u8 *)(q + 0x4) & 2) == 0) {
            if ((*(u8 *)(q + 0x4) & 4) != 0) {
                v = *(s16 *)(q + 0x0) + *(s8 *)(q + 0xA);
                sum += v;
            } else {
                sum += 1;
            }
        }
        q += 0xC;
    }
    return sum;
}
