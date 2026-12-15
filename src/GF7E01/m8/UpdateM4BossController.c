#include "dolphin/types.h"

extern s32 SpawnTimedSpawnObject(void *arg0, u32 arg1, s32 arg2);
extern u32 fn_8001DBB8(u32 arg0);
extern void UpdateM4BossControllerState(void);
extern s32 fn_8010C6BC(s32 arg0);
extern void fn_8010C3C4(s32 arg0);
extern void fn_801048D4(s32 arg0);
extern void AdvanceM4BossGroup(void);
extern void ApplyM4BossGroupPositions(u8 arg0, void *arg1, void *arg2);
extern void SetupM4BossGroup(u8 arg0);
extern void RefreshM4BossController(void);
extern void fn_800C2A5C(void);
extern void fn_80036DC8(void);

extern f32 lbl_11_rodata_1480;
extern f32 lbl_11_rodata_1484;
extern f32 lbl_11_rodata_1488;

typedef struct UnkA {
    u8 pad0[0x13C];
    u8 x13C;
    u8 pad13D[3];
    u8 x140;
    u8 pad141;
    u8 x142;
    u8 pad143[7];
    u16 x14A;
} UnkA;

typedef struct Entry18 {
    u32 id;      /* 0x00 */
    u8 *p04;     /* 0x04 */
    u8 *p08;     /* 0x08 */
    u8 pad0C[0x0C];
} Entry18;

typedef struct UnkB {
    Entry18 e[8]; /* 0x00 */
    u8 padC0[4];
    u8 xC4;
    u8 xC5;
    u8 xC6;
    u8 padC7[9];
    s16 xD0;
    u8 padD2[10];
    s8 xDC;
    u8 xDD;
    s16 xDE;
    u8 padE0[4];
    s16 xE4;
    s16 xE6;
    u8 padE8[8];
    u8 xF0[1];
    u8 padF1[0xF];
    u8 x100[1];
    u8 pad101[0x1B];
    s32 x11C;
    u8 pad120[0xC0];
    f32 x1E0;
    f32 x1E4;
    u8 pad1E8[0x2AC];
    s32 x494;
    u8 pad498[0x278];
    s8 x710;
    s8 x711;
} UnkB;

typedef struct Arg0 {
    u8 pad0[0x34];
    u32 state;
} Arg0;

typedef struct RetObj {
    u8 pad0[0xDE];
    s16 xDE;
} RetObj;

extern UnkA ScenarioState;
extern UnkB *lbl_80386450;

void UpdateM4BossController(Arg0 *arg0) {
    u32 state;
    UnkB *b;
    UnkA *a;
    s32 sum;
    s32 tmp;
    u32 v;
    s32 c4, c6;
    u8 r9;
    s32 i, j;
    u8 *r4p;
    s32 sum2;
    u8 *base5;
    u8 *found;
    s32 *offp;
    s32 cnt;
    u8 *ent;
    s32 n;
    s16 ctr2;
    u8 *subp;
    f32 f;

    b = lbl_80386450;
    state = arg0->state;
    switch (state) {
    case 0:
        b = lbl_80386450;
        if (b == NULL) {
            arg0->state = 10;
        } else {
            arg0->state = 1;
        }
        break;
    case 1:
        a = &ScenarioState;
        if (a->x142 >= 3) {
            if (a->x13C == 0x1E) {
                do {
                    sum = 0;
                    b = lbl_80386450;
                    if (b != NULL) {
                        sum = SpawnTimedSpawnObject(arg0, 0, 2);
                        b = lbl_80386450;
                        sum += SpawnTimedSpawnObject(arg0, b->xC4, 2);
                    }
                } while (sum != 0);
            }
            if (fn_8001DBB8(0) != 0) {
                b = lbl_80386450;
                if ((b->xC4 & 0xF) == 1) {
                    UpdateM4BossControllerState();
                }
                tmp = fn_8010C6BC((s32)a->x13C);
                fn_8010C3C4(tmp);
                arg0->state = 2;
            }
        }
        break;
    case 2:
        a = &ScenarioState;
        if (a->x142 <= 5) {
            do {
                sum = 0;
                b = lbl_80386450;
                if (b != NULL) {
                    sum = SpawnTimedSpawnObject(arg0, 0, 2);
                    b = lbl_80386450;
                    sum += SpawnTimedSpawnObject(arg0, b->xC4, 2);
                }
            } while (sum != 0);
            b = lbl_80386450;
            if (b != NULL) {
                if (b->x11C == 1) {
                    fn_801048D4(1);
                } else {
                    s16 d0 = b->xD0;
                    switch (d0) {
                    case 0:
                    case 1:
                    case 2:
                    default:
                        a = &ScenarioState;
                        if (a->x13C == 8) {
                            fn_801048D4(0);
                        } else {
                            fn_801048D4(1);
                        }
                        break;
                    case 3:
                    case 4:
                    case 6:
                        fn_801048D4(0);
                        break;
                    case 5:
                        a = &ScenarioState;
                        if (a->x140 == 3) {
                            fn_801048D4(1);
                        } else {
                            fn_801048D4(0);
                        }
                        break;
                    }
                }
            }
            b = lbl_80386450;
            b->xE4 = 0;
            b = lbl_80386450;
            b->xE6 = 0;
            arg0->state = 3;
        }
        break;
    case 3:
        a = &ScenarioState;
        if (a->x142 == 5 && lbl_80386450 != NULL) {
            RetObj *r = (RetObj *)fn_8001DBB8(0);
            if (r != NULL && r->xDE > 0) {
                SpawnTimedSpawnObject(arg0, 0, 2);
                b = lbl_80386450;
                if (b->xC4 != 0) {
                    SpawnTimedSpawnObject(arg0, b->xC4, 2);
                }
            }
        }
        b = lbl_80386450;
        if (b->xC4 != b->xC6) {
            arg0->state = 4;
        }
        break;
    case 4:
        b = lbl_80386450;
        c4 = b->xC4;
        c6 = b->xC6;
        if ((s32)(c6 - c4) < 0x20) {
            a = &ScenarioState;
            if (a->x13C == 7) {
                b = lbl_80386450;
                if (b->xDC == 0 || (c4 & 0xF0) != (c6 & 0xF0)) {
                    AdvanceM4BossGroup();
                    b = lbl_80386450;
                    b->xDD = 1;
                }
                arg0->state = 7;
            } else if (a->x13C == 0xB) {
                a->x14A |= 0x20;
                arg0->state = 5;
            } else {
                arg0->state = 5;
            }
        } else {
            arg0->state = 10;
        }
        break;
    case 5:
        b = lbl_80386450;
        if ((b->xC4 & 0xF0) != (b->xC6 & 0xF0)) {
            a = &ScenarioState;
            if (a->x142 >= 7) {
                arg0->state = 6;
            }
        } else {
            arg0->state = state + 1;
        }
        break;
    case 6:
        b = lbl_80386450;
        c4 = b->xC4 & 0xF0;
        c6 = b->xC6 & 0xF0;
        if (c4 != c6) {
            a = &ScenarioState;
            if (a->x140 != 8) {
                if (a->x142 > 7) {
                    b = lbl_80386450;
                    if (b->xDC == 0 || c4 != c6) {
                        AdvanceM4BossGroup();
                        b = lbl_80386450;
                        b->xDD = 1;
                    }
                    arg0->state = 10;
                } else if (a->x142 <= 5 && a->x142 >= 2) {
                    b = lbl_80386450;
                    if (b->xDC == 0 || c4 != c6) {
                        AdvanceM4BossGroup();
                        b = lbl_80386450;
                        b->xDD = 1;
                    }
                    arg0->state = arg0->state + 1;
                }
            } else {
                b = lbl_80386450;
                if (b->xDC == 0 || c4 != c6) {
                    AdvanceM4BossGroup();
                    b = lbl_80386450;
                    b->xDD = 1;
                }
                arg0->state = arg0->state + 1;
            }
        } else {
            arg0->state = state + 1;
        }
        break;
    case 7:
        b = lbl_80386450;
        r9 = b->xC6;
        if ((b->xC4 & 0xF0) != (r9 & 0xF0)) {
            sum2 = 0;
            b = lbl_80386450;
            if (b->xDD == 1) {
                Entry18 *e = b->e;
                for (i = 0; i < 8; i++, e++) {
                    if (e->id >= 0x10) {
                        if (e->id == r9) {
                            break;
                        } else {
                            u8 *items = e->p08;
                            for (i = 0; i < 0x100; i += 4) {
                                u8 *it = items + i * 12;
                                if ((*(u8 *)(it + 4) & 2) == 0) {
                                    sum2 += *(s16 *)(it + 0) + (*(s8 *)(it + 0xA) + 0);
                                }
                                if ((*(u8 *)(it + 0x10) & 2) == 0) {
                                    sum2 += *(s16 *)(it + 0xC) + (*(s8 *)(it + 0x16) + 0);
                                }
                                if ((*(u8 *)(it + 0x1C) & 2) == 0) {
                                    sum2 += *(s16 *)(it + 0x18) + (*(s8 *)(it + 0x22) + 0);
                                }
                                if ((*(u8 *)(it + 0x28) & 2) == 0) {
                                    sum2 += *(s16 *)(it + 0x24) + (*(s8 *)(it + 0x2E) + 0);
                                }
                            }
                        }
                    }
                }
            }
        case7_done_scan:
            b = lbl_80386450;
            if ((s32)(sum2 == 1) > 0 || ((UnkA*)&ScenarioState)->x142 == 5) {
                b->xC5 = r9;
                arg0->state = 8;
            }
        } else {
            b = lbl_80386450;
            b->xC5 = r9;
            arg0->state = 8;
        }
        break;
    case 8:
        a = &ScenarioState;
        if (a->x142 <= 5 && a->x142 >= 3) {
            b = lbl_80386450;
            if ((b->xC4 & 0xF0) != (b->xC5 & 0xF0)) {
                fn_8010C3C4(0xB);
            }
            b = lbl_80386450;
            b->xC4 = b->xC5;
            b = lbl_80386450;
            b->xDD = 0;
            b = lbl_80386450;
            c4 = b->xC4;
            found = NULL;
            if (b != NULL) {
                if (b->e[0].id == c4) found = b->e[0].p04;
                else if (b->e[1].id == c4) found = b->e[1].p04;
                else if (b->e[2].id == c4) found = b->e[2].p04;
                else if (b->e[3].id == c4) found = b->e[3].p04;
                else if (b->e[4].id == c4) found = b->e[4].p04;
                else if (b->e[5].id == c4) found = b->e[5].p04;
                else if (b->e[6].id == c4) found = b->e[6].p04;
                else if (b->e[7].id == c4) found = b->e[7].p04;

                if (found != NULL && *(s32 *)(found + 4) != 0) {
                    offp = (s32 *)(found + *(s32 *)(found + 8));
                    b = lbl_80386450;
                    b->x1E0 = lbl_11_rodata_1480;
                    b = lbl_80386450;
                    b->x1E4 = lbl_11_rodata_1484;
                    cnt = *(s32 *)(found + 4);
                    for (i = 0; i < cnt; i++) {
                        ent = found + offp[i];
                        n = *(s16 *)(ent + 2);
                        subp = ent + 0x20;
                        for (j = 0; j < n; j++) {
                            if (*(s16 *)subp == 0xC) {
                                f = *(f32 *)(subp + 0xC);
                                if (lbl_11_rodata_1488 != f) {
                                    b = lbl_80386450;
                                    b->x1E0 = f;
                                }
                                f = *(f32 *)(subp + 0x10);
                                if (lbl_11_rodata_1488 != f) {
                                    b = lbl_80386450;
                                    b->x1E4 = f;
                                }
                                break;
                            }
                            subp += 0x20;
                        }
                    }
                }
            }
            b = lbl_80386450;
            ApplyM4BossGroupPositions(b->xC4, &b->xF0, &b->x100);
            b = lbl_80386450;
            SetupM4BossGroup(b->xC4);
            b = lbl_80386450;
            if ((b->xC4 & 0xF) == 1) {
                UpdateM4BossControllerState();
            }
            b = lbl_80386450;
            if (b != NULL) {
                if (b->x11C == 1) {
                    fn_801048D4(1);
                } else {
                    switch (b->xD0) {
                    case 5:
                        a = &ScenarioState;
                        if (a->x140 == 3) fn_801048D4(1);
                        else fn_801048D4(0);
                        break;
                    case 6:
                        fn_801048D4(0);
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    default:
                        a = &ScenarioState;
                        if (a->x13C == 8) fn_801048D4(0);
                        else fn_801048D4(1);
                        break;
                    }
                }
            }
            b = lbl_80386450;
            b->xE4 = 0;
            b = lbl_80386450;
            b->xE6 = 0;
            arg0->state = 3;
            b = lbl_80386450;
            if (b != NULL) {
                RetObj *r = (RetObj *)fn_8001DBB8(0);
                if (r != NULL && r->xDE > 0) {
                    SpawnTimedSpawnObject(arg0, 0, 2);
                    b = lbl_80386450;
                    if (b->xC4 != 0) {
                        SpawnTimedSpawnObject(arg0, b->xC4, 2);
                    }
                }
            }
        }
        break;
    case 9:
        {
            RetObj *r = (RetObj *)fn_8001DBB8(0);
            if (r != NULL && r->xDE > 0) {
                RefreshM4BossController();
                do {
                    sum = 0;
                    b = lbl_80386450;
                    if (b != NULL) {
                        sum = SpawnTimedSpawnObject(arg0, 0, 2);
                        b = lbl_80386450;
                        sum += SpawnTimedSpawnObject(arg0, b->xC4, 2);
                    }
                } while (sum != 0);
                fn_800C2A5C();
                tmp = fn_8010C6BC((s32)a->x13C);
                fn_8010C3C4(tmp);
                arg0->state = 2;
            }
        }
        break;
    case 10:
        break;
    }

    b = lbl_80386450;
    b->x494 = -1;
    b = lbl_80386450;
    b->x710 = 0;
    b = lbl_80386450;
    if (b->x711 != 0) {
        fn_80036DC8();
    }
    b = lbl_80386450;
    b->x711 = 0;
}
