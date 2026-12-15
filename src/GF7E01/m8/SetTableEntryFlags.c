#include "dolphin/types.h"

extern s32 GetObjectValueByKeyA(u32 key);
extern u8 *GetObjectDataEntry(u8 key, s16 idx);

s32 SetTableEntryFlags(s8 *a, u8 *b) {
    u8 *f;
    u8 *q;
    u8 *p;
    s32 i;

    f = (u8 *) GetObjectValueByKeyA(b[0xE]);
    switch (a[0x13]) {
    case 3:
        break;
    default:
        return 1;
    }

    q = f + *(u32 *) (f + 0x10) + 0x10 + (*(u32 *) (a + 0x14) << 3);
    p = f + *(u32 *) q;
    for (i = 0; i < *(s8 *) (q + 4); i++) {
        u8 *s = GetObjectDataEntry(b[0xE], *(s16 *) p);
        s[6] |= 1;
        p += 2;
    }
    return -1;
}
