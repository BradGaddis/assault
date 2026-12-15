#include "dolphin/types.h"

u32 fn_8015FFD4(s32);
void fn_80127190(void);
void ClearM4BossNodes(void);
void ResetM4BossGroup(void *);
void ApplyM4BossGroupPositions(u8, void *, void *, f32 *, f32);
void SetupM4BossGroup(u8);

extern f32 lbl_11_rodata_1480;
extern f32 lbl_11_rodata_1484;

typedef struct Ent Ent;
struct Ent {
    u32 f_00;
    u32 f_04;
    u32 f_08;
    u32 f_0C;
    Ent *f_10;
    u32 f_14;
};

typedef struct Gl Gl;
struct Gl {
    Ent entries[8];
    s32 f_C0;
    u8 f_C4;
    u8 f_C5;
    u8 f_C6;
    u8 pad1;
    s32 f_C8;
    u8 pad2[0x10C - 0xCC];
    s32 f_10C;
    u8 pad3[0x1E0 - 0x110];
    f32 f_1E0;
    f32 f_1E4;
};

typedef union W { u32 w; s8 b[4]; } W;
typedef struct Grp { u32 f00; u32 f04; W f08; } Grp;
typedef struct Slot { Grp g[4]; } Slot;

typedef struct Sys Sys;
struct Sys {
    u8 pad0[0x141];
    u8 f_141;
};

extern Gl *lbl_80386450;
extern Sys ScenarioState;

s32 InitM4BossController(s32 arg0) {
    s32 i;
    s32 count;
    Ent *cur;
    Ent *prev;
    Ent *ent;
    s32 j;
    s32 k;
    u32 temp_r4;
    Slot *s;
    u8 *p;
    f32 f;

    count = 0;
    prev = NULL;
    cur = (Ent *) lbl_80386450;
    if (lbl_80386450->f_C8 == 0) {
        for (i = 0; i < lbl_80386450->f_C0; i++) {
            if (cur == NULL) {
                break;
            }
            temp_r4 = cur->f_04;
            if (temp_r4 != 0) {
                p = (u8 *) temp_r4;
                cur->f_00 = ((p[0x1D] << 4) & 0xF0) | (p[0x1E] & 0xF);
                cur->f_08 = fn_8015FFD4(0x1800);
                cur->f_0C = cur->f_08 + 0xC00;
                if (prev != NULL) {
                    prev->f_10 = cur;
                }
                prev = cur;
                cur += 1;
                count += 1;
            }
        }
        if (count == 0) {
            fn_80127190();
            return 0;
        }
        ent = (Ent *) lbl_80386450;
        for (j = 0; j < 8; j++) {
            if (ent->f_00 == 0xFFFFFFFFU) {
                break;
            }
            s = (Slot *) ent->f_08;
            for (k = 0; k < 0xC0; k += 3) {
                s->g[0].f00 = 0;
                s->g[0].f04 = 0;
                s->g[0].f08.w = 0;
                s->g[0].f08.b[3] = -1;
                s->g[1].f00 = 0;
                s->g[1].f04 = 0;
                s->g[1].f08.w = 0;
                s->g[1].f08.b[3] = -1;
                s->g[2].f00 = 0;
                s->g[2].f04 = 0;
                s->g[2].f08.w = 0;
                s->g[2].f08.b[3] = -1;
                s->g[3].f00 = 0;
                s->g[3].f04 = 0;
                s->g[3].f08.w = 0;
                s->g[3].f08.b[3] = -1;
                s += 1;
            }
            ent += 1;
        }
        ClearM4BossNodes();
        lbl_80386450->f_C8 = 1;
    }
    ResetM4BossGroup(lbl_80386450);
    if (ScenarioState.f_141 == 0) {
        lbl_80386450->f_C4 = 0x11;
        lbl_80386450->f_C5 = lbl_80386450->f_C4;
        lbl_80386450->f_C6 = lbl_80386450->f_C5;
        ScenarioState.f_141 = (lbl_80386450->f_C4 >> 4) & 0xF;
    } else {
        lbl_80386450->f_C4 = ((ScenarioState.f_141 << 4) & 0xF0) | 1;
        lbl_80386450->f_C5 = lbl_80386450->f_C4;
        lbl_80386450->f_C6 = lbl_80386450->f_C5;
    }
    f = lbl_11_rodata_1480;
    lbl_80386450->f_1E0 = f;
    lbl_80386450->f_1E4 = lbl_11_rodata_1484;
    ApplyM4BossGroupPositions(lbl_80386450->f_C4, (u8 *) lbl_80386450 + 0xF0, (u8 *) lbl_80386450 + 0x100,
                 &lbl_11_rodata_1480, f);
    SetupM4BossGroup(lbl_80386450->f_C4);
    lbl_80386450->f_10C = arg0;
    return 0;
}
