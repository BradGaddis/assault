#include "dolphin/types.h"

typedef struct {
    s16 unk0;
    s16 cnt;
    u8 pad[0x1c];
    u8 body[0x20];
} Ent;

typedef struct {
    s16 v;
    u8 pad[0x1e];
} Sub;

typedef struct {
    u32 id;
    u32 ptr;
    u32 unk08;
    u32 unk0c;
    u32 unk10;
    u32 unk14;
} Slot;

typedef struct {
    Slot s[8];
} Root;

extern u8 lbl_80386450[];

s32 FindTableEntry(u32 a, s32 b, s32 c, s32 d) {
    Root *r = *(Root **)lbl_80386450;
    u8 *o = NULL;
    u32 base;
    u32 idx;
    Ent *e;
    Sub *p;
    s32 k;
    Sub *first;
    s32 i;
    s32 n;

    if (r->s[0].id == a) {
        o = (u8 *)r->s[0].ptr;
    } else if (r->s[1].id == a) {
        o = (u8 *)r->s[1].ptr;
    } else if (r->s[2].id == a) {
        o = (u8 *)r->s[2].ptr;
    } else if (r->s[3].id == a) {
        o = (u8 *)r->s[3].ptr;
    } else if (r->s[4].id == a) {
        o = (u8 *)r->s[4].ptr;
    } else if (r->s[5].id == a) {
        o = (u8 *)r->s[5].ptr;
    } else if (r->s[6].id == a) {
        o = (u8 *)r->s[6].ptr;
    } else if (r->s[7].id == a) {
        o = (u8 *)r->s[7].ptr;
    }
    if (o == NULL) {
        return 0;
    }
    if (*(s32 *)(o + 4) == 0) {
        return 0;
    }
    base = *(u32 *)(o + 8);
    idx = *(u32 *)(o + base + b * 4);
    k = 0;
    first = NULL;
    e = (Ent *)(o + idx);
    n = e->cnt;
    p = (Sub *)e->body;
    for (i = 0; i < n; i++) {
        if (p->v == c) {
            if (first == NULL) {
                first = p;
            }
            if (k == d) {
                return (s32)p;
            }
            k++;
        }
        p++;
    }
    return (s32)first;
}
