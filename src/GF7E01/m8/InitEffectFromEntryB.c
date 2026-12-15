#include "dolphin/types.h"

extern void SpawnTimedEffectFromEntry(u8*, u8*);
extern void fn_8001FED0(s32, u8*, u8*);

void InitEffectFromEntryB(u8* a, u8* b, u8* c, s32 d) {
    u8* t;

    SpawnTimedEffectFromEntry(b, c);
    *(s16*)(b + 8) = *(s16*)(c + 4);
    *(s16*)(b + 0xA) = d;
    t = b + (*(u32*)(c + 0x1C) << 5);
    *(u32*)(b + 0x18) = (u32)c;
    *(u32*)(b + 0x1C) = (u32)t;
    if (*(s16*)t == 9) {
        *(u16*)(b + 0x14) = *(u32*)(t + 4);
    }
    fn_8001FED0(*(s16*)(b + 8), a, b);
}
