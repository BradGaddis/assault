#include "dolphin/types.h"

typedef f32 A16[4] __attribute__((aligned(16)));

extern void SpawnTimedEffectFromEntry(void *, void *);
extern void fn_801269FC(s32, void *);
extern void SetPositionFromIndex(void *, s32);
extern void fn_801268AC(void *, f32 *, f32 *, s32);
extern void JitterPosition(void *, void *, f32, f32);
extern void FindNextPathPoint(void *, void *);
extern void DispatchObjectSpawnRequest(void *, void *, s32, s32, void *, void *, s32);
extern u8 *lbl_80386450;
extern u8 lbl_802A2B50[];

void InitEffectFromEntryAlt(u8 *a0, u8 *a1, u8 *a2, s32 a3) {
    f32 y;
    f32 x;
    A16 out;
    u8 info[0x0C] __attribute__((aligned(16)));
    u8 buf[0x10];
    u32 *np;
    u32 *p;
    s16 t;

    SpawnTimedEffectFromEntry(a1, a2);
    *(s16 *)(a1 + 0x8) = *(s16 *)(a2 + 0x4);
    *(s16 *)(a1 + 0xA) = a3;
    np = (u32 *)(a1 + (*(u32 *)(a2 + 0x1C) << 5));
    *(u8 **)(a1 + 0x18) = a2;
    *(u32 **)(a1 + 0x1C) = np;
    if (*(s16 *)np == 9) {
        *(s16 *)(a1 + 0x14) = *(s32 *)((u8 *)np + 0x4);
    }
    if (a1 == 0) {
        fn_801269FC(0, out);
    } else {
        switch (*(s8 *)(a1 + 0x13)) {
        case 0:
            t = *(s16 *)(a1 + 0x14);
            if (t >= 0) {
                SetPositionFromIndex(out, t);
            } else {
                SetPositionFromIndex(out, 0);
            }
            break;
        case 1:
            fn_801268AC(buf, &x, &y, *(s16 *)(a1 + 0x10));
            JitterPosition(buf, out, x, y);
            *(f32 *)(out + 1) = *(f32 *)(out + 1) + y;
            break;
        case 2:
            fn_801268AC(out, &x, &y, *(s16 *)(a1 + 0x10));
            *(f32 *)(out + 1) = *(f32 *)(out + 1) + y;
            break;
        case 3:
            FindNextPathPoint(a1, out);
            break;
        case 5:
            *(f32 *)(out + 0) = *(f32 *)(lbl_80386450 + 0x6F0);
            *(f32 *)(out + 1) = *(f32 *)(lbl_80386450 + 0x6F4);
            *(f32 *)(out + 2) = *(f32 *)(lbl_80386450 + 0x6F8);
            break;
        case 6:
            fn_801268AC(buf, &x, &y, *(s16 *)(a1 + 0x10));
            JitterPosition(buf, out, x, y);
            break;
        }
    }
    p = (u32 *)lbl_802A2B50;
    *(u32 *)(info + 0) = p[0];
    *(u32 *)(info + 4) = p[1];
    *(u32 *)(info + 8) = p[2];
    *(u32 *)(info + 4) = (*(u8 *)(a2 + 0x16) << 13) & 0xE000;
    *(u8 *)(a1 + 0x1) = *(u8 *)(a1 + 0x1) | 2;
    DispatchObjectSpawnRequest(a0, a1, *(s16 *)(a2 + 0x6), *(s16 *)(a2 + 0x4), out, info,
                *(s8 *)(a2 + 0x14));
}
