#include "dolphin/types.h"

extern void fn_8005520C(s32, s32, s32, s32, f32, s32, s32);

s32 ReportHitToObject(s32 a, u8* s, s32 c) {
    f32 f = *(f32*)(s + 0xC);
    s16 h = *(s16*)(s + 4);
    fn_8005520C(a, c >= 5, c, h, f, 0, 0);
    return 1;
}
