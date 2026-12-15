#include "dolphin/types.h"
typedef struct { s16 unk0; u8 pad2[4]; u8 unk6; u8 pad7[3]; s8 unkA; u8 unkB; } Sub;
typedef struct { Sub sub[4]; } Chunk;
typedef struct { u32 id; u32 unk4; Chunk *chunks; u32 unkC; u32 unk10; u32 unk14; } Elem;
extern Elem *lbl_80386450;
void UpdateM4BossPaletteGroup(u32 id) {
    Elem *e; s32 i, j; Sub *s;
    e = lbl_80386450;
    for (i = 0; i < 8; i++, e++) {
        if (e->id == 0) continue;
        if (e->id == id) return;
        s = (Sub *) e->chunks;
        for (j = 0; j < 0xC0; j += 3) {
            if (s[0].unk0 + s[0].unkA != 0) s[0].unk6 |= 1;
            if (s[1].unk0 + s[1].unkA != 0) s[1].unk6 |= 1;
            if (s[2].unk0 + s[2].unkA != 0) s[2].unk6 |= 1;
            if (s[3].unk0 + s[3].unkA != 0) s[3].unk6 |= 1;
            s += 4;
        }
    }
}
