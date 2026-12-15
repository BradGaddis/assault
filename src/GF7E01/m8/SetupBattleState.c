#include "dolphin/types.h"

typedef struct Sub {
    s16 id;       /* 0x00 */
    s16 unk2;     /* 0x02 */
    s8 unk4;      /* 0x04 */
    s8 unk5;      /* 0x05 */
    s16 unk6;     /* 0x06 */
    s16 unk8;     /* 0x08 */
    s16 unkA;     /* 0x0A */
    s16 unkC;     /* 0x0C */
    s16 unkE;     /* 0x0E */
    s16 unk10;    /* 0x10 */
    s16 unk12;    /* 0x12 */
    s16 unk14;    /* 0x14 */
    s16 unk16;    /* 0x16 */
    s16 unk18;    /* 0x18 */
    u8 pad1A[6];
} Sub;

typedef struct Node {
    u8 pad0[2];
    s16 count;    /* 0x02 */
    u8 pad4[0x1C];
    Sub subs[1];  /* 0x20 */
} Node;

typedef struct Tbl {
    u8 pad0[4];
    s32 count;    /* 0x04 */
    s32 offs;     /* 0x08 */
} Tbl;

typedef struct Glob {
    u8 pad[0xC4];
    u8 unkC4;     /* 0xC4 */
    u8 padC5[0x107];
    s32 unk1CC;   /* 0x1CC */
    s32 unk1D0;   /* 0x1D0 */
} Glob;

typedef struct Cfg {
    u8 pad0[0x130];
    s32 unk130;
    s32 unk134;
    u8 pad138[8];
    f32 unk140;
    u8 pad144[0xC];
    f32 unk150;
    f32 unk154;
    f32 unk158;
    f32 unk15C;
    u8 pad160[4];
    s32 unk164;
    s32 unk168;
    s32 unk16C;
    s32 unk170;
    s32 unk174;
} Cfg;

extern Glob* lbl_80386450;
extern Tbl* GetObjectValueByKeyA(u8);
extern const f32 lbl_11_rodata_1544;
extern const f32 lbl_11_rodata_154C;
extern const f32 lbl_11_rodata_1568;
extern const f32 lbl_11_rodata_156C;

void SetupBattleState(Cfg* arg0) {
    Tbl* p;
    Node* nd;
    Sub* s;
    u32* offs;
    s32 n;
    s32 i;
    s32 k;
    s32 found;

    p = GetObjectValueByKeyA(lbl_80386450->unkC4);
    n = p->count;
    if (n == 0) {
        return;
    }
    found = 0;
    offs = (u32*)((u8*)p + p->offs);
    for (i = 0; i < n; i++) {
        nd = (Node*)((u8*)p + offs[i]);
        s = nd->subs;
        for (k = 0; k < nd->count; k++) {
            if (s->id == 0x42) {
                found = 1;
                break;
            }
            s++;
        }
        if (found != 0) {
            break;
        }
    }

    if (found != 0) {
        arg0->unk134 = (s32)s->unk4;
        arg0->unk130 = (s32)s->unk5;
        arg0->unk168 = (s32)s->unk6;
        if (arg0->unk168 == 0) {
            arg0->unk168 = 10;
        }
        arg0->unk16C = (s32)s->unk8;
        if (arg0->unk16C == 0) {
            arg0->unk16C = 10;
        }
        arg0->unk140 = (f32)s->unkE;
        if (arg0->unk140 == lbl_11_rodata_1544) {
            arg0->unk140 = lbl_11_rodata_154C;
        }
        arg0->unk174 = (s32)s->unkA;
        arg0->unk170 = (s32)s->unkC;
        lbl_80386450->unk1CC = arg0->unk170;
        arg0->unk154 = (f32)s->unk18;
        if (arg0->unk154 == lbl_11_rodata_1544) {
            arg0->unk154 = lbl_11_rodata_1568;
        }
        arg0->unk150 = (f32)s->unk16;
        if (arg0->unk150 == lbl_11_rodata_1544) {
            arg0->unk150 = lbl_11_rodata_1568;
        }
        arg0->unk15C = (f32)s->unk14;
        arg0->unk158 = (f32)s->unk12;
        arg0->unk164 = (s32)s->unk10;
        lbl_80386450->unk1D0 = (s32)s->unk2;
    } else {
        arg0->unk134 = 10;
        arg0->unk130 = 3;
        arg0->unk140 = lbl_11_rodata_154C;
        arg0->unk170 = 500;
        lbl_80386450->unk1CC = arg0->unk170;
        arg0->unk154 = lbl_11_rodata_1568;
        arg0->unk150 = lbl_11_rodata_1568;
        arg0->unk15C = lbl_11_rodata_156C;
        arg0->unk158 = lbl_11_rodata_156C;
        arg0->unk16C = 10;
        arg0->unk168 = 10;
        arg0->unk164 = 500;
    }
}