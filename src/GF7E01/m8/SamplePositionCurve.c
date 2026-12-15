#include "dolphin/types.h"

typedef f32 A16[4] __attribute__((aligned(16)));

extern void fn_801269FC(s32);
extern void SetPositionFromIndex(void *, s32);
extern void fn_801268AC(void *, f32 *, f32 *, s32);
extern void JitterPosition(void *, void *, f32, f32);
extern void FindNextPathPoint(void *, void *);
extern u8 *lbl_80386450;

s32 SamplePositionCurve(u8 *a0, u8 *a1) {
    s8 mode;
    s16 t;
    A16 out;
    f32 x;
    f32 y;
    if (a0 == 0) {
        fn_801269FC(0);
        return 0;
    }
    mode = *(s8 *)(a0 + 0x13);
    switch (mode) {
    case 0:
        t = *(s16 *)(a0 + 0x14);
        if (t >= 0) {
            SetPositionFromIndex(a1, t);
        } else {
            SetPositionFromIndex(a1, 0);
        }
        break;
    case 1:
        fn_801268AC(out, &x, &y, *(s16 *)(a0 + 0x10));
        JitterPosition(out, a1, x, y);
        *(f32 *)(a1 + 0x4) = *(f32 *)(a1 + 0x4) + y;
        break;
    case 2:
        fn_801268AC(a1, &x, &y, *(s16 *)(a0 + 0x10));
        *(f32 *)(a1 + 0x4) = *(f32 *)(a1 + 0x4) + y;
        break;
    case 3:
        FindNextPathPoint(a0, a1);
        break;
    case 5:
        *(f32 *)(a1 + 0x0) = *(f32 *)(lbl_80386450 + 0x6F0);
        *(f32 *)(a1 + 0x4) = *(f32 *)(lbl_80386450 + 0x6F4);
        *(f32 *)(a1 + 0x8) = *(f32 *)(lbl_80386450 + 0x6F8);
        break;
    case 6:
        fn_801268AC(out, &x, &y, *(s16 *)(a0 + 0x10));
        JitterPosition(out, a1, x, y);
        break;
    default:
        return -1;
    }
    return 0;
}
