#include "dolphin/types.h"

extern u8* lbl_80386450[];
typedef struct { u32 key; u8* sub; u8 pad[0x10]; } Ent;
u8* GetTableSubEntry(u32 key, u32 i, u32 j) {
    Ent* o = (Ent *)lbl_80386450[0];
    u8* s = 0;
    if (o[0].key == key) s = o[0].sub;
    else if (o[1].key == key) s = o[1].sub;
    else if (o[2].key == key) s = o[2].sub;
    else if (o[3].key == key) s = o[3].sub;
    else if (o[4].key == key) s = o[4].sub;
    else if (o[5].key == key) s = o[5].sub;
    else if (o[6].key == key) s = o[6].sub;
    else if (o[7].key == key) s = o[7].sub;
    if (s == 0) return 0;
    if (*(s32 *)(s + 0x4) == 0) return 0;
    return s + *(u32 *)(s + *(u32 *)(s + 0x8) + i * 4) + j * 0x20;
}