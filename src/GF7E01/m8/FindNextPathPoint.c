#include "dolphin/types.h"

/*
 * FindNextPathPoint - pick one of a group's ten point indices and copy its position.
 *
 * The group (arg0) holds an s16 count at +2 and 0x20-byte entries from +0x20; each
 * entry has an s16 id, an s16 dispatch kind, ten s16 indices at +4, an s16 used-mask
 * at +0x18 and an s32 chain flag at +0x1C.  Entries with id 0xA are "point sets";
 * the function collects the best index among them (nearest, farthest, random-unused
 * or first-free depending on the kind) and returns that index's position via
 * SetPositionFromIndex.  arg0 == 0 degenerates to the current reference position.
 *
 * Codegen notes (these are load-bearing; changing them breaks the match):
 *  - the entry search is ONE static inline helper with the COUNT-UP loop form
 *    `for (i = 0; i < g->count; i++, p++)` and `return p` in the body.  That is what
 *    makes MWCC drive the loop from CTR and emit the bare `bne skip; b found` pair
 *    instead of folding to `beq found`; a countdown `for (n = count; n > 0; n--)`
 *    additionally emits a dead `addi n,n,-1` that retail does not have.
 *  - the switch's case bodies are emitted in source order, and retail's case 4 sits
 *    first (0x124) ahead of cases 0,1,2,3, so `case 4` is written first.
 *  - cases 4, 0 and 1 each get their own block-scope pick/best/index locals; sharing
 *    one set lets MWCC dead-store-eliminate the initial `pick = e` (three `mr`s).
 *  - case 4 scans with `for (k = start; k < 10; k++)` (retail's `mr r26,r4`).
 *  - the base vector is read z,y,x so the first load does not fold into `lfsu`.
 */

typedef f32 A16[4] __attribute__((aligned(16)));

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct Point {
    s16 id;         /* 0x00 */
    s16 mode;       /* 0x02 */
    s16 idx[10];    /* 0x04 */
    s16 mask;       /* 0x18 */
    s32 chain;      /* 0x1C */
} Point;

typedef struct PointGroup {
    u8 pad0[2];
    s16 count;      /* 0x02 */
    u8 pad1[0x1C];
    Point pts[1];   /* 0x20 */
} PointGroup;

__declspec(section ".rodata") extern const f32 lbl_11_rodata_1638;
__declspec(section ".rodata") extern const f32 lbl_11_rodata_163C;
extern Vec3 lbl_802A65C0;
extern u8 *lbl_80386450;

extern void fn_801269FC(u32, void *);
extern void SetPositionFromIndex(f32 *, s32);
extern f32 fn_8015ECE4(void *);
extern s32 fn_80015AB8(s32);

static inline Point *find_point(PointGroup *g, Point *skip) {
    Point *p;
    int i;

    if (g == 0) {
        return 0;
    }
    p = g->pts;
    for (i = 0; i < g->count; i++, p++) {
        if (p != skip && p->id == 0xA) {
            return p;
        }
    }
    return 0;
}

void FindNextPathPoint(PointGroup *g, f32 *out) {
    A16 v30;
    A16 v20;
    A16 v10;
    Point *e;
    Point *n;
    Point *p;
    f32 d;
    int mode;
    int i;
    int k;
    int m;
    int any;

    fn_801269FC(0, v30);
    if (g == 0) {
        out[0] = v30[0];
        out[1] = v30[1];
        out[2] = v30[2];
        return;
    }
    e = find_point(g, 0);
    mode = e->mode;
    if ((lbl_80386450 == 0 || (lbl_80386450[0xC4] & 0xF0) != 0x40) && mode == 4) {
        mode = 0;
    }
    switch (mode) {
    case 4: {
        Vec3 *base = &lbl_802A65C0;
        f32 best4;
        f32 limit4;
        f32 baseX;
        f32 baseY;
        f32 baseZ;
        Point *pick4;
        int pickIdx4;
        int scan4;

        baseX = base->x;
        baseY = base->y;
        baseZ = base->z;
        best4 = lbl_11_rodata_1638;
        limit4 = lbl_11_rodata_163C;
        pick4 = e;
        pickIdx4 = -1;
        scan4 = 0;
        for (;;) {
            for (k = scan4; k < 10; k++) {
                if (e->idx[k] == 0) {
                    break;
                }
                SetPositionFromIndex(v20, e->idx[k]);
                v10[0] = v20[0] - baseX;
                v10[1] = v20[1] - baseY;
                v10[2] = v20[2] - baseZ;
                if (fn_8015ECE4(v10) < limit4) {
                    continue;
                }
                v10[0] = v20[0] - v30[0];
                v10[1] = v20[1] - v30[1];
                v10[2] = v20[2] - v30[2];
                d = fn_8015ECE4(v10);
                if (d < best4) {
                    best4 = d;
                    pickIdx4 = k;
                    pick4 = e;
                }
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
            scan4 = 0;
        }
        if (pickIdx4 >= 0) {
            SetPositionFromIndex(out, pick4->idx[pickIdx4]);
        } else {
            SetPositionFromIndex(out, e->idx[0]);
        }
        break;
    }
    case 0: {
        f32 best0;
        Point *pick0;
        int pickIdx0;
        int scan0;

        SetPositionFromIndex(v20, e->idx[0]);
        v10[0] = v20[0] - v30[0];
        v10[1] = v20[1] - v30[1];
        v10[2] = v20[2] - v30[2];
        best0 = fn_8015ECE4(v10);
        pick0 = e;
        pickIdx0 = 0;
        scan0 = 1;
        for (;;) {
            for (; scan0 < 10; scan0++) {
                if (e->idx[scan0] == 0) {
                    break;
                }
                SetPositionFromIndex(v20, e->idx[scan0]);
                v10[0] = v20[0] - v30[0];
                v10[1] = v20[1] - v30[1];
                v10[2] = v20[2] - v30[2];
                d = fn_8015ECE4(v10);
                if (d < best0) {
                    best0 = d;
                    pickIdx0 = scan0;
                    pick0 = e;
                }
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
            scan0 = 0;
        }
        SetPositionFromIndex(out, pick0->idx[pickIdx0]);
        break;
    }
    case 1: {
        f32 best1;
        Point *pick1;
        int pickIdx1;
        int scan1;

        SetPositionFromIndex(v20, e->idx[0]);
        v10[0] = v20[0] - v30[0];
        v10[1] = v20[1] - v30[1];
        v10[2] = v20[2] - v30[2];
        best1 = fn_8015ECE4(v10);
        pick1 = e;
        pickIdx1 = 0;
        scan1 = 1;
        for (;;) {
            for (; scan1 < 10; scan1++) {
                if (e->idx[scan1] == 0) {
                    break;
                }
                SetPositionFromIndex(v20, e->idx[scan1]);
                v10[0] = v20[0] - v30[0];
                v10[1] = v20[1] - v30[1];
                v10[2] = v20[2] - v30[2];
                d = fn_8015ECE4(v10);
                if (d > best1) {
                    best1 = d;
                    pickIdx1 = scan1;
                    pick1 = e;
                }
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
            scan1 = 0;
        }
        SetPositionFromIndex(out, pick1->idx[pickIdx1]);
        break;
    }
    case 2:
        p = e;
        any = 0;
        for (;;) {
            if (p->mask != 0x3FF) {
                any = 1;
            }
            if (p->chain == 0) {
                break;
            }
            p = find_point(g, p);
            if (p == 0) {
                break;
            }
        }
        if (any == 0) {
            e->mask = 0;
            if (e->chain == 0) {
                return;
            }
            if (find_point(g, e) == 0) {
                return;
            }
        }
        for (;;) {
            if (e->mask != 0x3FF) {
                i = fn_80015AB8(0) % 10;
                while (e->mask & (1 << i)) {
                    if (--i < 0) {
                        i = 9;
                    }
                }
                SetPositionFromIndex(out, e->idx[i]);
                e->mask |= 1 << i;
                return;
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
        }
        SetPositionFromIndex(out, e->idx[fn_80015AB8(0) % 10]);
        break;
    case 3:
        p = e;
        any = 0;
        for (;;) {
            if (p->mask != 0x3FF) {
                any = 1;
            }
            if (p->chain == 0) {
                break;
            }
            p = find_point(g, p);
            if (p == 0) {
                break;
            }
        }
        if (any == 0) {
            e->mask = 0;
            if (e->chain == 0) {
                return;
            }
            if (find_point(g, e) == 0) {
                return;
            }
        }
        for (;;) {
            if (e->mask != 0x3FF) {
                i = 0;
                m = e->mask;
                while (m != 0) {
                    m >>= 1;
                    i++;
                }
                SetPositionFromIndex(out, e->idx[i]);
                e->mask |= 1 << i;
                return;
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
        }
        SetPositionFromIndex(out, e->idx[fn_80015AB8(0) % 10]);
        break;
    default:
        break;
    }
}