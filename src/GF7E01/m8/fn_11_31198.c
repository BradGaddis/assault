#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_11_34498(void);
extern void fn_11_34784(u8, void *, void *, u8 **);
extern const f32 lbl_11_rodata_1488;
extern u8 ScenarioState[];
extern u8 lbl_802A2D20[];
extern u8 *lbl_80386450;

s32 fn_11_31198(void) {
    u8 *p;
    u8 *q;
    u8 *r;
    u32 i;
    u32 o1;
    u32 o2;
    s32 j;
    u32 k;
    u32 v;
    u8 *base;
    u8 mode;

    if (lbl_80386450 == NULL) {
        return -1;
    }
    if (ScenarioState[0x13D] != 0) {
        return -1;
    }
    if (ScenarioState[0x13F] != 0) {
        return -1;
    }
    v = *(u32 *)(lbl_80386450 + 0x10C);
    RemoveObjectChildren(ObjectArena, v);
    p = lbl_80386450;
    for (j = 0; j < 8; j++) {
        if ((u32)(*(u32 *)p + 0x10000) == 0xFFFF) {
            break;
        }
        r = *(u8 **)(p + 8);
        i = 0x40;
        do {
            *(u32 *)(r + 0) = 0;
            *(u32 *)(r + 4) = 0;
            *(u32 *)(r + 8) = 0;
            *(s8 *)(r + 0xB) = -1;
            *(u32 *)(r + 0xC) = 0;
            *(u32 *)(r + 0x10) = 0;
            *(u32 *)(r + 0x14) = 0;
            *(s8 *)(r + 0x17) = -1;
            *(u32 *)(r + 0x18) = 0;
            *(u32 *)(r + 0x1C) = 0;
            *(u32 *)(r + 0x20) = 0;
            *(s8 *)(r + 0x23) = -1;
            *(u32 *)(r + 0x24) = 0;
            *(u32 *)(r + 0x28) = 0;
            *(u32 *)(r + 0x2C) = 0;
            *(s8 *)(r + 0x2F) = -1;
            r += 0x30;
        } while (i-- > 1);
        p += 0x18;
    }
    fn_11_34498();
    for (j = 0; j < 8; j++) {
        q = lbl_80386450 + j * 0x18;
        if (q != NULL) {
            *(u32 *)(q + 0x14) = 0;
        }
    }
    if (lbl_80386450 != NULL) {
        for (i = 0; i < 0x24; i++) {
            u32 o = i * 8;
            u32 a0 = o + 0x370;
            u32 b0 = o + 0x250;
            u32 a1 = a0 + 1;
            u32 b1 = b0 + 1;
            u32 a2 = a0 + 2;
            u32 b2 = b0 + 2;
            u32 a3 = a0 + 3;
            u32 b3 = b0 + 3;
            u32 a4 = a0 + 4;
            u32 b4 = b0 + 4;
            u32 a5 = a0 + 5;
            u32 b5 = b0 + 5;
            u32 a6 = a0 + 6;
            u32 b6 = b0 + 6;
            u32 a7 = a0 + 7;
            u32 b7 = b0 + 7;
            lbl_80386450[a0] = 0;
            lbl_80386450[b0] = 0;
            lbl_80386450[a1] = 0;
            lbl_80386450[b1] = 0;
            lbl_80386450[a2] = 0;
            lbl_80386450[b2] = 0;
            lbl_80386450[a3] = 0;
            lbl_80386450[b3] = 0;
            lbl_80386450[a4] = 0;
            lbl_80386450[b4] = 0;
            lbl_80386450[a5] = 0;
            lbl_80386450[b5] = 0;
            lbl_80386450[a6] = 0;
            lbl_80386450[b6] = 0;
            lbl_80386450[a7] = 0;
            lbl_80386450[b7] = 0;
        }
        *(u32 *)(lbl_80386450 + 0x490) = 0;
    }
    *(s16 *)(lbl_80386450 + 0x128) = 0;
    *(s16 *)(lbl_80386450 + 0x12A) = 0;
    if (*(u32 *)(ScenarioState + 0x184) != 0) {
        RemoveObjectChildren(ObjectArena, *(u32 *)(ScenarioState + 0x184));
    }
    *(s16 *)(lbl_80386450 + 0xE8) = 0;
    *(s16 *)(lbl_80386450 + 0xEA) = 0;
    *(s16 *)(lbl_80386450 + 0xEC) = 0;
    *(s16 *)(lbl_80386450 + 0xEE) = 0;
    if (*(u32 *)(ScenarioState + 0x18C) != 0) {
        RemoveObjectChildren(ObjectArena, *(u32 *)(ScenarioState + 0x18C));
    }
    *(s32 *)(v + 0x34) = 9;
    mode = (u8)((lbl_80386450[0xC4] & 0xF0) + 1);
    lbl_80386450[0xC4] = mode;
    lbl_80386450[0xC6] = mode;
    lbl_80386450[0xC5] = mode;
    *(s32 *)(lbl_80386450 + 0x6DC) = 0;
    *(s32 *)(lbl_80386450 + 0x6E0) = 0;
    *(s16 *)(lbl_802A2D20 + 0xCC) = 0;
    *(s16 *)(lbl_802A2D20 + 0xCE) = 0;
    *(s16 *)(lbl_802A2D20 + 0xD0) = 0;
    *(s16 *)(lbl_802A2D20 + 0xD2) = 0;
    *(f32 *)(lbl_802A2D20 + 0xD4) = lbl_11_rodata_1488;
    *(f32 *)(lbl_802A2D20 + 0xD8) = lbl_11_rodata_1488;
    fn_11_34784(lbl_80386450[0xC4], lbl_802A2D20, lbl_80386450, &lbl_80386450);
    return 0;
}
