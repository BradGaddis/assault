#include "dolphin/types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_1658[];
extern const f32 FrameDeltaTime[];
extern u8 *lbl_80386450[];
extern u8 ScenarioState[];

extern void fn_80126DCC(s32);
extern u8 *fn_80126798(s32);
extern void fn_801269FC(s32, void *);
extern void fn_801268AC(void *, f32 *, f32 *, s32);
extern s32 fn_80126A4C(void *, f32, f32, void *);
extern u8 *GetObjectValueByKeyA(u32);
extern u8 *GetObjectDataEntry(u32, s32);
extern s32 SumTableEntryCounts(u32);
extern s32 SumTableEntryCosts(u32);
extern s32 GetTableEntry16(u32, s32, s32);
extern void SelectObjectPalette(s16, s16);

#define ADVANCE_TARGET()                                                     \
    do {                                                                     \
        if (*(s16 *)(self + 0x10e) == 0) {                                   \
            RemoveObjectChildren(ObjectArena, self);                                 \
            fn_8003CFD0(ObjectArena, self);                                 \
            return;                                                          \
        }                                                                    \
        if (*(s16 *)(self + 0x10e) != 0) {                                   \
            *(s16 *)(self + 0x10c) = 0;                                      \
            *(u32 *)(self + 0x108) =                                         \
                *(u32 *)(self + 0x104) + (*(s16 *)(self + 0x10e) << 5);      \
            return;                                                          \
        }                                                                    \
        *(u32 *)(self + 0x108) = 0;                                          \
        return;                                                              \
    } while (0)

#define HIT()                                                                \
    do {                                                                     \
        u8 *t = *(u8 **)(self + 0x108);                                      \
        SelectObjectPalette(*(s16 *)(t + 0x12), *(s16 *)(t + 0x14));                 \
        ADVANCE_TARGET();                                                    \
    } while (0)

void UpdateTerminalObject(u8 *self) {
    u8 buf[0x20] __attribute__((aligned(16)));
    f32 x;
    f32 y;
    u8 raw;
    u8 id;
    u8 *q;
    u8 *m;
    u8 *e;
    s32 a;
    s32 b;
    s32 n;
    s32 i;

    raw = *(u8 *)(*(u8 **)(self + 0x104) + 0xe);
    id = raw;
    q = *(u8 **)(self + 0x108);
    if (raw != lbl_80386450[0][0xC4]) {
        RemoveObjectChildren(ObjectArena, self);
        fn_8003CFD0(ObjectArena, self);
        return;
    }
    switch (*(s16 *)(q + 6)) {
    case 3:
        *(f32 *)(self + 0x184) = *(f32 *)(self + 0x184) - FrameDeltaTime[0];
        if (*(f32 *)(self + 0x184) < lbl_11_rodata_1658[0]) {
            HIT();
        }
        break;
    case 5:
        fn_801269FC(0, buf);
        fn_801268AC(buf + 0x10, &x, &y, *(u32 *)(q + 0x18));
        if (fn_80126A4C(buf, x, y, buf + 0x10) < 0) {
            HIT();
        }
        break;
    case 6:
        fn_801269FC(0, buf);
        fn_801268AC(buf + 0x10, &x, &y, *(u32 *)(q + 0x18));
        if (fn_80126A4C(buf, x, y, buf + 0x10) > 0) {
            HIT();
        }
        break;
    default:
        if (lbl_11_rodata_1658[0] != *(f32 *)(self + 0x198)) {
            *(f32 *)(self + 0x198) = *(f32 *)(self + 0x198) - FrameDeltaTime[0];
            if (*(f32 *)(self + 0x198) < lbl_11_rodata_1658[0]) {
                *(f32 *)(self + 0x198) = lbl_11_rodata_1658[0];
            }
            return;
        }
        m = GetObjectValueByKeyA(id);
        if (m == 0) {
            return;
        }
        if (*(s32 *)(m + 4) == 0) {
            return;
        }
        SumTableEntryCosts(id);
        switch (*(s16 *)(q + 6)) {
        case 0:
        default:
            b = 0;
            for (i = 0; i < 8; i++) {
                u8 *p = fn_80126798(i);

                if (p != 0 && *(s32 *)(p + 4) != 0) {
                    b += SumTableEntryCounts(i);
                }
            }
            fn_80126DCC(b);
            if (b == 0) {
                HIT();
            }
            break;
        case 1:
            m = GetObjectValueByKeyA(id);
            if (m == 0) {
                return;
            }
            if (*(s32 *)(m + 4) == 0) {
                return;
            }
            n = SumTableEntryCounts(id);
            fn_80126DCC(n);
            if (n == 0) {
                HIT();
            }
            break;
        case 2:
            a = 0;
            b = 0;
            for (i = 0;; i++) {
                s32 idx;
                u8 *p;

                idx = GetTableEntry16(id, *(s32 *)(q + 8), i);
                if (idx < 0) {
                    break;
                }
                p = GetObjectDataEntry(id, idx);
                if (*(u8 *)(p + 4) & 4) {
                    a = (s8) * (u8 *)(p + 0xa) + a;
                    b = b + *(s16 *)(p + 0);
                    a = *(s16 *)(p + 0) + a;
                } else {
                    a += 1;
                }
            }
            if (*(u8 *)(ScenarioState + 0x13c) != 0x19) {
                fn_80126DCC(a);
            } else {
                fn_80126DCC(b);
            }
            if (a == 0) {
                HIT();
            }
            break;
        case 4:
            b = 0;
            m = GetObjectValueByKeyA(id);
            if (m == 0) {
                return;
            }
            if (*(s32 *)(m + 4) == 0) {
                return;
            }
            e = GetObjectDataEntry(id, 0);
            if (e == 0) {
                return;
            }
            for (n = *(s32 *)(m + 4); n > 0; n--) {
                if (!(*(u8 *)(e + 4) & 2)) {
                    b += *(s16 *)(e + 2);
                    b += (s8) * (u8 *)(e + 8);
                    b += (s8) * (u8 *)(e + 9);
                }
                e += 0xc;
            }
            fn_80126DCC(*(s16 *)(q + 0x10) - b);
            if (b >= *(s16 *)(q + 0x10)) {
                HIT();
            }
            break;
        }
        break;
    }
}