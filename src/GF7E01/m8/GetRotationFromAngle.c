#include "dolphin/types.h"

extern void fn_801268AC(void *, void *, void *, s32);
extern void fn_80126A4C(void *, f32, f32, void *);

s32 GetRotationFromAngle(u8 *a, u8 *out) {
    u8 buf[0x20] __attribute__((aligned(16)));
    s16 v;

    if (a == NULL) {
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
    fn_80126A4C(out, *(f32 *)(buf + 0x4), *(f32 *)(buf + 0x0), buf + 0x10);
    *(f32 *)(out + 0x0) = *(f32 *)(buf + 0x10);
    *(f32 *)(out + 0x4) = *(f32 *)(buf + 0x14);
    *(f32 *)(out + 0x8) = *(f32 *)(buf + 0x18);
}
