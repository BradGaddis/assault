#include "dolphin/types.h"

typedef struct {
    u8 pad0[2];
    s8 weight[6];
    u32 value[6];
} Tbl;

typedef struct {
    u8 pad0[0x108];
    Tbl *unk108;
    u16 unk10c;
    u16 unk10e;
} Obj;

extern s32 GameRand16__Fi(s32);

void PickWeightedEntry(Obj *a) {
    Tbl *t = a->unk108;
    s32 total = 0;
    s32 sel;
    s32 i;
    s32 w;

    sel = GameRand16__Fi(0) % 100 + 1;
    for (i = 0; i < 6; i++) {
        w = t->weight[i];
        if (w > 100) {
            w = 100;
        }
        total += w;
        if (sel <= total) {
            a->unk10e = t->value[i];
            a->unk10c = 0;
            return;
        }
    }
    a->unk10e = t->value[0];
    a->unk10c = 0;
}
