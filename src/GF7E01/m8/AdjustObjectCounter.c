#include "dolphin/types.h"

typedef struct {
    s16 x;
    s16 y;
    u8 pad[4];
    u8 a;
    u8 b;
    u8 c;
} Node;

extern void *GetObjectDataEntry(void *, void *);

s32 AdjustObjectCounter(u32 a, void *b, s32 c, s32 d, s32 e) {
    Node *p = GetObjectDataEntry(b, (void *)a);

    switch (c) {
    case 0:
        p->x += d;
        return p->x;
    case 1:
        p->x -= d;
        p->y += d;
        return p->y;
    case 2:
        p->b += d;
        return p->y;
    case 3:
        p->a += d;
        break;
    case 4:
        if ((s8)p->a < d) {
            break;
        }
        p->a -= d;
        p->x -= d;
        p->y += d;
        break;
    case 5:
        p->c += d;
        break;
    }
    return 0;
}
