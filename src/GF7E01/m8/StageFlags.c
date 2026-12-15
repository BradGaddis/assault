#include "dolphin/types.h"
#include "main/game_object.h"

extern f32 FrameDeltaTime;

typedef struct Sub { s16 id;       /* 0x00 */ s16 unk2;     /* 0x02 */ s8 unk4;      /* 0x04 */ s8 unk5;      /* 0x05 */ s16 unk6;     /* 0x06 */ s16 unk8;     /* 0x08 */ s16 unkA;     /* 0x0A */ s16 unkC;     /* 0x0C */ s16 unkE;     /* 0x0E */ s16 unk10;    /* 0x10 */ s16 unk12;    /* 0x12 */ s16 unk14;    /* 0x14 */ s16 unk16;    /* 0x16 */ s16 unk18;    /* 0x18 */ u8 pad1A[6]; } Sub;
typedef struct Node { u8 pad0[2]; s16 count;    /* 0x02 */ u8 pad4[0x1C]; Sub subs[1];  /* 0x20 */ } Node;
typedef struct Tbl { u8 pad0[4]; s32 count;    /* 0x04 */ s32 offs;     /* 0x08 */ } Tbl;
typedef struct Glob { u8 pad[0xC4]; u8 unkC4;     /* 0xC4 */ u8 padC5[0x107]; s32 unk1CC;   /* 0x1CC */ s32 unk1D0;   /* 0x1D0 */ } Glob;
typedef struct { u8 pad0[0xC4]; u32 unkC4; u8 padC8[0x1CC - 0xC8]; s32 unk1CC; s32 unk1D0; } GlobalCfg;
typedef struct Cfg { u8 pad0[0x130]; s32 unk130; s32 unk134; u8 pad138[8]; f32 unk140; u8 pad144[0xC]; f32 unk150; f32 unk154; f32 unk158; f32 unk15C; u8 pad160[4]; s32 unk164; s32 unk168; s32 unk16C; s32 unk170; s32 unk174; } Cfg;

extern u8* lbl_80386450;
extern u8 SceneState[];
extern f32 lbl_11_rodata_1538;
extern void  fn_800FCC60();
extern u8 BattleState[];
extern const f32 lbl_11_rodata_153C;
extern const f32 lbl_11_rodata_1540;
extern const f32 lbl_11_rodata_1544;
extern const f32 lbl_11_rodata_1548;
extern const f32 lbl_11_rodata_154C;
extern const f32 lbl_11_rodata_1550;
extern const f32 lbl_11_rodata_1554;
extern const f32 lbl_11_rodata_1558;
extern const f32 lbl_11_rodata_155C;
extern u8 * GetObjectDataEntry();
extern s32  fn_80015AB8();
extern void  fn_80126DCC();
extern s32  GetObjectValueByKey();
extern void  SelectObjectPalette();
extern void  SetMasterVolume();
extern void  fn_8001D1FC();
extern void SetupBattleState(Cfg* arg0);
extern void  fn_800FCC3C();
extern Tbl*  GetObjectValueByKeyA();
extern const f32 lbl_11_rodata_1568;
extern const f32 lbl_11_rodata_156C;

/* ---- DespawnOnStageFlag ---- */
void DespawnOnStageFlag(void* p) {
    u8 t;
    if (lbl_80386450 == 0) return;
    t = *(u8 *)(SceneState + 0x142);
    if (t < 2) return;
    if (t >= 4) return;
    fn_800FCC60(lbl_11_rodata_1538);
    fn_8003CFD0(ObjectArena, p);
}

/* ---- DespawnIfBossActive ---- */
void DespawnIfBossActive(void* p) {
    if (lbl_80386450 != 0) fn_8003CFD0(ObjectArena, p);
}

/* ---- CleanupBattleObjects ---- */
void CleanupBattleObjects(u32 a0) {
    u8 *p = (u8 *) a0;
    s32 a[2];
    s32 b[2];
    s32 c[2];
    s32 d[2];
    u8 *rec;
    u8 *t;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    u16 v;

    *(f32 *) (p + 0x13C) = *(f32 *) (p + 0x13C) + FrameDeltaTime;
    if (*(f32 *) (p + 0x13C) > *(f32 *) (p + 0x140)) {
        *(f32 *) (p + 0x13C) = *(f32 *) (p + 0x13C) - *(f32 *) (p + 0x140);
    }
    *(u16 *) (p + 0x44) = *(s16 *) (BattleState + 0xAC);
    *(u16 *) (p + 0x46) = *(s16 *) (BattleState + 0xAA);
    for (i = 0; i < 2; i++) {
        c[i] = 0;
        d[i] = 0;
        b[i] = 0;
        a[i] = 0;
        if (*(s16 *) (lbl_80386450 + 0x128 + i * 2) != 0) {
            for (j = 0; j < *((s16 *) lbl_80386450 + (i + 0x94)); j++) {
                rec = *(u8 **) (lbl_80386450 + 0x12C + i * 0x50 + j * 4);
                t = GetObjectDataEntry(*(u8 *) (rec + 0xE), *(s16 *) (rec + 0xA));
                *(s16 *) (t + 2) = *(s16 *) (t + 2) + *(s8 *) (t + 9);
                c[i] += *(s8 *) (t + 0xB);
                *(s16 *) (t + 0) = *(s16 *) (t + 0) - *(s8 *) (t + 9);
                *(u8 *) (t + 9) = 0;
                d[i] += *(s16 *) (t + 2);
                a[i] += *(s8 *) (t + 0xB);
                b[i] += *(s8 *) (t + 0xB) - *(s16 *) (t + 2);
            }
        }
        if (i == 1) {
            x = 0;
            y = 0;
            t = GetObjectDataEntry((*(u8 *) (SceneState + 0x141) * 0x10) | 1, 0);
            for (j = 0; j < 0x80; j++) {
                if (*(u8 *) (t + j * 0x18 + 4) & 0x10) {
                    if (*(u8 *) (t + j * 0x18 + 4) & 8) {
                        x += *(s16 *) (t + j * 0x18 + 0) - *(s8 *) (t + j * 0x18 + 8);
                    } else {
                        y += *(s16 *) (t + j * 0x18 + 0) - *(s8 *) (t + j * 0x18 + 8);
                    }
                }
                if (*(u8 *) (t + j * 0x18 + 0x10) & 0x10) {
                    if (*(u8 *) (t + j * 0x18 + 0x10) & 8) {
                        x += *(s16 *) (t + j * 0x18 + 0xC) - *(s8 *) (t + j * 0x18 + 0x14);
                    } else {
                        y += *(s16 *) (t + j * 0x18 + 0xC) - *(s8 *) (t + j * 0x18 + 0x14);
                    }
                }
            }
            if (x < 0) {
                x = 0;
            }
            if (y < 0) {
                y = 0;
            }
            b[i] = y + x;
            *(u16 *) (p + 0x44 + i * 2) = (u16) (y * *(s32 *) (p + 0x168) + x * *(s32 *) (p + 0x16C));
        } else {
            *(u16 *) (p + 0x44 + i * 2) = (u16) (*(s32 *) (p + 0x168) * b[i]);
        }
        if (*(u16 *) (p + 0x44 + i * 2) > 0x2710) {
            *(u16 *) (p + 0x44 + i * 2) = 0x2710;
        }
        if (*(s32 *) (p + 0x3C + i * 4) != d[i]) {
            *(f32 *) (p + 0x128 + i * 4) = lbl_11_rodata_153C * FrameDeltaTime;
            *(s32 *) (p + 0x3C + i * 4) = d[i];
        }
        *(s32 *) (p + 0xF0 + i * 4) = d[i];
        *(s32 *) (p + 0x100 + i * 4) = b[i];
        *(s32 *) (p + 0xF8 + i * 4) = c[i];
    }
    *(u16 *) (lbl_80386450 + 0x124) = (u16) a[0];
    *(u16 *) (lbl_80386450 + 0x126) = (u16) a[1];
    *(u16 *) (lbl_80386450 + 0x120) = (u16) ((*(s16 *) (lbl_80386450 + 0x124) * *(s16 *) (BattleState + 0xAC)) / 10000);
    *(u16 *) (lbl_80386450 + 0x122) = (u16) ((*(s16 *) (lbl_80386450 + 0x126) * *(s16 *) (BattleState + 0xAA)) / 10000);
    for (i = 0; i < 2; i++) {
        if (*(f32 *) (p + 0x148 + i * 4) > *(f32 *) (p + 0x158 + i * 4)) {
            if (*(s16 *) (lbl_80386450 + 0x128 + i * 2) != 0) {
                for (j = 0; j < *((s16 *) lbl_80386450 + (i + 0x94)); j++) {
                    if ((fn_80015AB8(0) % 100) + 1 <= *(s32 *) (p + 0x130 + i * 4)) {
                        rec = *(u8 **) (lbl_80386450 + 0x12C + i * 0x50 + j * 4);
                        t = GetObjectDataEntry(*(u8 *) (rec + 0xE), *(s16 *) (rec + 0xA));
                        if (!(*(u8 *) (t + 4) & 4)) {
                            *(u8 *) (t + 0xB) = *(u8 *) (t + 0xB) + 1;
                            *(f32 *) (p + 0x128 + i * 4) = lbl_11_rodata_153C * FrameDeltaTime;
                        }
                    }
                }
            }
            *(f32 *) (p + 0x148 + i * 4) = *(f32 *) (p + 0x158 + i * 4) - *(f32 *) (p + 0x150 + i * 4);
        } else {
            *(f32 *) (p + 0x148 + i * 4) = *(f32 *) (p + 0x148 + i * 4) + FrameDeltaTime;
        }
    }
    v = *(u16 *) (p + 0x46);
    *(u16 *) (BattleState + 0xAA) = v;
    if ((s16) v > 0x2710) {
        *(u16 *) (BattleState + 0xAA) = 0x2710;
    } else if ((s16) v < 0) {
        *(u16 *) (BattleState + 0xAA) = 0;
    }
    v = *(u16 *) (p + 0x44);
    *(u16 *) (BattleState + 0xAC) = v;
    if ((s16) v > 0x2710) {
        *(u16 *) (BattleState + 0xAC) = 0x2710;
    } else if ((s16) v < 0) {
        *(u16 *) (BattleState + 0xAC) = 0;
    }
    *(f32 *) (p + 0x10C) = (f32) *(s16 *) (BattleState + 0xAA) / lbl_11_rodata_1540;
    *(f32 *) (p + 0x108) = (f32) *(s16 *) (BattleState + 0xAC) / lbl_11_rodata_1540;
    for (i = 0; i < 2; i++) {
        if (*(f32 *) (p + 0x128 + i * 4) != lbl_11_rodata_1544) {
            *(f32 *) (p + 0x120 + i * 4) = *(f32 *) (p + 0x120 + i * 4) + *(f32 *) (p + 0x128 + i * 4);
            if (*(f32 *) (p + 0x120 + i * 4) > lbl_11_rodata_1548) {
                *(f32 *) (p + 0x120 + i * 4) = lbl_11_rodata_1548;
                *(f32 *) (p + 0x128 + i * 4) = *(f32 *) (p + 0x128 + i * 4) * lbl_11_rodata_1538;
            } else if (*(f32 *) (p + 0x120 + i * 4) < lbl_11_rodata_154C) {
                *(f32 *) (p + 0x120 + i * 4) = lbl_11_rodata_154C;
                *(f32 *) (p + 0x128 + i * 4) = lbl_11_rodata_1544;
            }
        }
        if (*(f32 *) (p + 0x118 + i * 4) != lbl_11_rodata_1544) {
            *(f32 *) (p + 0x110 + i * 4) = *(f32 *) (p + 0x110 + i * 4) + *(f32 *) (p + 0x118 + i * 4);
            if (*(f32 *) (p + 0x110 + i * 4) > lbl_11_rodata_1548) {
                *(f32 *) (p + 0x110 + i * 4) = lbl_11_rodata_1548;
                *(f32 *) (p + 0x118 + i * 4) = *(f32 *) (p + 0x118 + i * 4) * lbl_11_rodata_1538;
            } else if (*(f32 *) (p + 0x110 + i * 4) < lbl_11_rodata_154C) {
                *(f32 *) (p + 0x110 + i * 4) = lbl_11_rodata_154C;
                *(f32 *) (p + 0x118 + i * 4) = lbl_11_rodata_1544;
            }
        } else {
            if (*(f32 *) (p + 0x108 + i * 4) > lbl_11_rodata_1550) {
                *(f32 *) (p + 0x118 + i * 4) = lbl_11_rodata_153C * FrameDeltaTime;
            } else {
                *(f32 *) (p + 0x110 + i * 4) = lbl_11_rodata_154C;
                *(f32 *) (p + 0x118 + i * 4) = lbl_11_rodata_1544;
            }
        }
    }
    *(f32 *) (p + 0x138) = *(f32 *) (p + 0x138) + FrameDeltaTime;
    *(f32 *) (lbl_80386450 + 0x1D4) = *(f32 *) (p + 0x10C);
    fn_800FCC60(*(f32 *) (p + 0x10C));
    fn_80126DCC(*(s32 *) (p + 0x100));
    if (*(s16 *) (SceneState + 0x18) > 0) {
        if (b[0] == 0) {
            *(s32 *) (p + 0x38) = *(s32 *) (p + 0x38) + 1;
            *(s32 *) (p + 0x38) = *(s32 *) (p + 0x38) + 1;
            *(f32 *) (p + 0x124) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x120) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x12C) = lbl_11_rodata_1544;
            *(f32 *) (p + 0x128) = lbl_11_rodata_1544;
            *(f32 *) (p + 0x114) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x110) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x11C) = lbl_11_rodata_1544;
            *(f32 *) (p + 0x118) = lbl_11_rodata_1544;
            if (GetObjectValueByKey(*(u8 *) (lbl_80386450 + 0xC4)) == 0) {
                fn_8001D1FC();
            } else {
                SelectObjectPalette(*(s8 *) (lbl_80386450 + 0xD5), *(s8 *) (lbl_80386450 + 0xDC));
                *(s32 *) (lbl_80386450 + 0x11C) = 0;
            }
        } else {
            if (*(s16 *) (BattleState + 0xAA) >= 0x2710) {
                *(f32 *) (p + 0x160) = *(f32 *) (p + 0x160) + FrameDeltaTime;
                if (*(f32 *) (p + 0x160) >= lbl_11_rodata_1554) {
                    *(s32 *) (p + 0x38) = *(s32 *) (p + 0x38) + 1;
                    *(f32 *) (lbl_80386450 + 0x1D4) = lbl_11_rodata_1558;
                    SetMasterVolume();
                    *(f32 *) (p + 0x160) = lbl_11_rodata_155C;
                }
            } else {
                *(f32 *) (p + 0x160) = lbl_11_rodata_1544;
            }
        }
    }
}

/* ---- ResetBattleState ---- */
void ResetBattleState(u8 *p) {
    f32 a, b;

    *(u16 *) (BattleState + 0xAC) = 0;
    *(u16 *) (p + 0x44) = 0;
    *(u32 *) (p + 0x3C) = 0;
    *(u16 *) (BattleState + 0xAA) = 0;
    *(u16 *) (p + 0x46) = 0;
    *(u32 *) (p + 0x40) = 0;
    *(u16 *) (lbl_80386450 + 0x120) = 1;
    *(u16 *) (lbl_80386450 + 0x122) = 1;
    *(f32 *) (p + 0x13C) = lbl_11_rodata_1544;
    *(f32 *) (p + 0x14C) = lbl_11_rodata_1544;
    *(f32 *) (p + 0x148) = lbl_11_rodata_1544;
    SetupBattleState((Cfg *) p);
    a = lbl_11_rodata_154C;
    b = lbl_11_rodata_1544;
    *(f32 *) (p + 0x124) = a;
    *(f32 *) (p + 0x120) = a;
    *(f32 *) (p + 0x12C) = b;
    *(f32 *) (p + 0x128) = b;
    *(f32 *) (p + 0x114) = a;
    *(f32 *) (p + 0x110) = a;
    *(f32 *) (p + 0x11C) = b;
    *(f32 *) (p + 0x118) = b;
    fn_800FCC3C();
    *(u32 *) (p + 0x38) = *(u32 *) (p + 0x38) + 1;
}

/* ---- SetupBattleState ---- */
void SetupBattleState(Cfg* arg0) {
    Tbl* p;
    Node* nd;
    Sub* s;
    u32* offs;
    s32 n;
    s32 i;
    s32 k;
    s32 found;

    p = GetObjectValueByKeyA(((GlobalCfg *) lbl_80386450)->unkC4);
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
        ((GlobalCfg *) lbl_80386450)->unk1CC = arg0->unk170;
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
        ((GlobalCfg *) lbl_80386450)->unk1D0 = (s32)s->unk2;
    } else {
        arg0->unk134 = 10;
        arg0->unk130 = 3;
        arg0->unk140 = lbl_11_rodata_154C;
        arg0->unk170 = 500;
        ((GlobalCfg *) lbl_80386450)->unk1CC = arg0->unk170;
        arg0->unk154 = lbl_11_rodata_1568;
        arg0->unk150 = lbl_11_rodata_1568;
        arg0->unk15C = lbl_11_rodata_156C;
        arg0->unk158 = lbl_11_rodata_156C;
        arg0->unk16C = 10;
        arg0->unk168 = 10;
        arg0->unk164 = 500;
    }
}
