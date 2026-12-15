#include "dolphin/types.h"

extern u8 *lbl_80386450;
extern void fn_801268AC(void *, void *, void *, s32);
extern void ComputeRandomScatterPosition(void *, f32, f32, void *);

s32 SetRotationFromAngle(u8 *a, void *b) {
    u8 buf[0x20] __attribute__((aligned(16)));
    s16 v;

    if (lbl_80386450 == NULL) {
        return 0;
    }
    if (a != NULL) {
        v = *(s16 *)(a + 0x10);
        if (v < 0) {
            fn_801268AC(buf + 0x10, buf + 0x4, buf, -v);
        } else {
            fn_801268AC(buf + 0x10, buf + 0x4, buf, v);
        }
    }
    ComputeRandomScatterPosition(buf + 0x10, *(f32 *)(buf + 0x4), *(f32 *)(buf + 0x0), b);
    return 0;
}
