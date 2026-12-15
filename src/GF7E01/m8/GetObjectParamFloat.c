#include "dolphin/types.h"

typedef struct {
    s32 id;
    u32 pad[2];
    f32 v[24];
} Entry;

typedef struct {
    s32 id;
    u32 pad[2];
    f32 v[16];
} EntryS;

typedef struct {
    u32 f0;
    s32 off4;
    s32 off8;
    u32 pad0;
    s32 cnt10;
    s32 cnt14;
} Tbl;

typedef struct {
    u8 pad[0x240];
    Tbl *tbl;
} Obj;

extern const f32 lbl_11_rodata_1520[];
extern s32 GetObjectTypeId(void);
extern Obj *fn_80126D5C(void);

f32 GetObjectParamFloat(u32 a, s32 idx) {
    s32 i, n, m;
Obj *o;
Entry *e;
EntryS *q;
Tbl *t;

    if (a != 0) {
        s32 key = GetObjectTypeId();
        o = fn_80126D5C();
        if (o == 0) {
            return lbl_11_rodata_1520[0];
        }
        t = o->tbl;
        if (t == 0) {
            return lbl_11_rodata_1520[0];
        }
        if (idx >= 0x18) {
            return lbl_11_rodata_1520[0];
        }
        q = (EntryS *)((u8 *)t + t->off4);
        e = (Entry *)((u8 *)t + t->off8);
        n = t->cnt14;
        m = t->cnt10;
        for (i = 0; i < n; i++, e++) {
            if (e->id == key) {
                return e->v[idx];
            }
        }
        if (idx < 0x10) {
            for (i = 0; i < m; i++, q++) {
                if (q->id == key) {
                    return q->v[idx];
                }
            }
        }
        return lbl_11_rodata_1520[0];
    } else {
        o = fn_80126D5C();
        if (o == 0) {
            return lbl_11_rodata_1520[0];
        }
        t = o->tbl;
        if (t == 0) {
            return lbl_11_rodata_1520[0];
        }
        if (idx >= 0x18) {
            return lbl_11_rodata_1520[0];
        }
        q = (EntryS *)((u8 *)t + t->off4);
        e = (Entry *)((u8 *)t + t->off8);
        n = t->cnt14;
        m = t->cnt10;
        for (i = 0; i < n; i++, e++) {
            if (e->id == 0x2A) {
                return e->v[idx];
            }
        }
        if (idx < 0x10) {
            for (i = 0; i < m; i++, q++) {
                if (q->id == 0x2A) {
                    return q->v[idx];
                }
            }
        }
        return lbl_11_rodata_1520[0];
    }
}
