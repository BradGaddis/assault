#include "dolphin/types.h"

typedef struct Node Node;
struct Node {
    u32 key;
    Node *link;
    void *dst;
    void *src;
    u32 pad10;
    u32 pad14;
};

typedef struct Rec Rec;
struct Rec {
    s16 h0;
    s16 h2;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    s8 b8;
    s8 b9;
    u8 bA;
    u8 bB;
};

typedef struct Data Data;
struct Data {
    u32 pad0;
    s32 count;
};

typedef struct Game Game;
struct Game {
    Node nodes[8];      /* 0x000 */
    u32 padC0;          /* 0x0C0 */
    u8 bC4;             /* 0x0C4 */
    u8 padC5[0x18B];    /* 0x0C5 */
    u8 arr250[0x120];   /* 0x250 */
    u8 arr370[0x120];   /* 0x370 */
    u32 f490;           /* 0x490 */
    u32 pad494;         /* 0x494 */
    u8 src498[0x120];   /* 0x498 */
    u8 src5B8[0x120];   /* 0x5B8 */
    u32 f6D8;           /* 0x6D8 */
};

__declspec(section ".data") extern Game *lbl_80386450;

static inline Node *find_node(Game *g, u32 key) {
    Node *p;
    int i;

    for (i = 0, p = g->nodes; i < 8; i++, p = (Node *)((u8 *)p + 0x18)) {
        if (p->key == key) {
            return p;
        }
    }
    return 0;
}

static inline Data *find_data(Game *g, u32 key) {
    Node *p;
    int i;

    for (i = 0, p = g->nodes; i < 8; i++, p = (Node *)((u8 *)p + 0x18)) {
        if (p->key == key) {
            return (Data *)p->link;
        }
    }
    return 0;
}

static inline void refresh(Node *n, Data *d) {
    u32 *dst;
    u32 *src;
    Rec *r;
    int k;
    int j;

    dst = (u32 *)n->dst;
    src = (u32 *)n->src;
    k = d->count * 12 / 4;
    while (k-- > 0) {
        *dst++ = *src++;
    }
    r = (Rec *)n->dst;
    for (j = 0; j < d->count; j++, r++) {
        r->h2 = r->b8 + r->b9 + r->h2;
        r->b9 = 0;
        r->b8 = 0;
        r->h0 = 0;
        r->bA = 0;
        r->b4 &= ~4;
        r->b6 = 0;
    }
}

void RefreshM4BossController(void) {
    Node *n;
    Data *d;
    u32 key;
    int i;

    if (!lbl_80386450) {
        return;
    }

    n = find_node(lbl_80386450, 0);
    d = find_data(lbl_80386450, 0);
    if (d) {
        refresh(n, d);
    }

    key = lbl_80386450->bC4;
    n = find_node(lbl_80386450, key);
    d = find_data(lbl_80386450, key);
    if (d) {
        refresh(n, d);
    }

    for (i = 0; i < 0x120; i++) {
        lbl_80386450->arr250[i] = lbl_80386450->src498[i];
        lbl_80386450->arr370[i] = lbl_80386450->src5B8[i];
    }
    lbl_80386450->f490 = lbl_80386450->f6D8;
}
