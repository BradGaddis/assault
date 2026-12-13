#include "types.h"

typedef struct {
    s16 unk0;      /* 0x0 */
    u8 pad2[4];    /* 0x2 */
    u8 unk6;       /* 0x6 */
    u8 pad7[3];    /* 0x7 */
    s8 unkA;       /* 0xA */
    u8 unkB;       /* 0xB */
} Sub;

typedef struct {
    Sub sub[4];    /* 0x0 */
} Chunk;

typedef struct {
    u32 id;        /* 0x0 */
    u32 unk4;      /* 0x4 */
    Chunk *chunks; /* 0x8 */
    u32 unkC;      /* 0xC */
    u32 unk10;     /* 0x10 */
    u32 unk14;     /* 0x14 */
} Elem;

extern Elem *lbl_80386450;

void fn_11_355CC(u32 id, void **unused) {
    Elem *e;
    Sub *s;
    s32 i, j;

    e = lbl_80386450;
    for (i = 0; i < 8; i++, e++) {
        if (e->id == 0) {
            continue;
        }
        if (e->id == id) {
            return;
        }
        for (j = 0; j < 0xC0; j += 3) {
            s = (Sub *)((u8 *)e->chunks + j * 0x10);
            if (s[0].unk0 + s[0].unkA != 0) s[0].unk6 |= 1;
            if (s[1].unk0 + s[1].unkA != 0) s[1].unk6 |= 1;
            if (s[2].unk0 + s[2].unkA != 0) s[2].unk6 |= 1;
            if (s[3].unk0 + s[3].unkA != 0) s[3].unk6 |= 1;
        }
    }
}
