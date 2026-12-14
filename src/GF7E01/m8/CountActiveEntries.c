#include "dolphin/types.h"

s32 CountActiveEntries(u8* self, u8* p) {
    s32 n;
    s32 cnt;
    u8* q;
    if (p == NULL) {
        return -1;
    }
    cnt = *(s16*)(p + 2);
    q = p + 0x20;
    for (n = 0; cnt > 0; cnt--) {
        if (*(s16*)q == 4) {
            n++;
        }
        q += 0x20;
    }
    if (n == 0) {
        return -1;
    }
    return n;
}
