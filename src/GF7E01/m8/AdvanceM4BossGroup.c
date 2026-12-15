#include "dolphin/types.h"
typedef struct { s16 unk0; u8 pad2[4]; u8 unk6; u8 pad7[3]; s8 unkA; u8 unkB; } Sub;
typedef struct { Sub sub[4]; } Chunk;
typedef struct { u32 id; u32 unk4; Chunk *chunks; u32 unkC; u32 unk10; u32 unk14; } Elem;
extern Elem *lbl_80386450;
void AdvanceM4BossGroup(u32 id) {
    Elem *e; s32 i; s16 j; Chunk *p;
    if (lbl_80386450 == 0) return;
    e = lbl_80386450;
    if (e == 0) return;
    for (i = 0; i < 8; i++, e++) {
        if (e->id < 0x10) continue;
        if (e->id == id) return;
        if (e->chunks == 0) continue;
        p = e->chunks;
        for (j = 0; j < 0xC0; j += 3, p++) {
            if (p->sub[0].unk0 + p->sub[0].unkA != 0) p->sub[0].unk6 |= 1;
            if (p->sub[1].unk0 + p->sub[1].unkA != 0) p->sub[1].unk6 |= 1;
            if (p->sub[2].unk0 + p->sub[2].unkA != 0) p->sub[2].unk6 |= 1;
            if (p->sub[3].unk0 + p->sub[3].unkA != 0) p->sub[3].unk6 |= 1;
        }
    }
}
