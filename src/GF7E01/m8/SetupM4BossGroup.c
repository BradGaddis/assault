#include "dolphin/types.h"

typedef struct SubEntry {
    s16 f_00;
    s16 f_02;
    s16 f_04;
    s16 f_06;
    s32 f_08;
    s16 f_0C;
    s16 f_0E;
    s16 f_10;
    s16 f_12;
    s16 f_14;
    s16 f_16;
    s32 f_18;
    u8 pad_1C[4];
} SubEntry;

typedef struct Entry {
    s16 f_00;
    s16 count;
    u8 pad_004[0x1C];
    SubEntry subs[1];
} Entry;

typedef struct Group {
    u8 pad_000[4];
    s32 count;
    s32 f_008;
} Group;

typedef struct Pair {
    u32 key;
    Group *val;
    u8 pad_008[0x10];
} Pair;

typedef struct Table {
    Pair e[8];
    u8 pad_0C0[0x10];
    s16 f_0D0;
    s16 f_0D2;
    u8 pad_0D4[1];
    u8 f_0D5;
    u8 pad_0D6[2];
    s32 f_0D8;
    u8 f_0DC;
} Table;

extern Table *lbl_80386450;

void SetupM4BossGroup(Group *arg0) {
    Group *var_r3;
    s32 *offsets;
    SubEntry *sub;
    s32 n;
    s32 i;
    s32 j;
    s32 count;

    if (lbl_80386450 != NULL) {
        lbl_80386450->f_0D0 = -1;
        lbl_80386450->f_0D2 = -1;
        if (lbl_80386450->e[0].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[0].val;
        } else if (lbl_80386450->e[1].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[1].val;
        } else if (lbl_80386450->e[2].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[2].val;
        } else if (lbl_80386450->e[3].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[3].val;
        } else if (lbl_80386450->e[4].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[4].val;
        } else if (lbl_80386450->e[5].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[5].val;
        } else if (lbl_80386450->e[6].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[6].val;
        } else if (lbl_80386450->e[7].key == (u32) arg0) {
            var_r3 = lbl_80386450->e[7].val;
        } else {
            var_r3 = NULL;
        }
        if (var_r3 != NULL) {
            count = var_r3->count;
            if (count != 0) {
                offsets = (s32 *) ((u8 *) var_r3 + var_r3->f_008);
                for (i = 0; i < count; i++) {
                    Entry *entry = (Entry *) ((u8 *) var_r3 + offsets[i]);
                    sub = (SubEntry *) ((u8 *) entry + 0x20);
                    n = entry->count;
                    for (j = 0; j < n; j++) {
                        if (sub->f_00 == 0x41) {
                            lbl_80386450->f_0D0 = sub->f_06;
                            lbl_80386450->f_0D2 = sub->f_08;
                            lbl_80386450->f_0D5 = sub->f_12;
                            lbl_80386450->f_0DC = sub->f_14;
                            if (sub->f_10 != 0) {
                                lbl_80386450->f_0D8 = sub->f_10;
                                return;
                            }
                            lbl_80386450->f_0D8 = sub->f_18;
                            return;
                        }
                        sub++;
                    }
                }
            }
        }
    }
}
