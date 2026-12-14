#include "dolphin/types.h"

extern f32 lbl_11_rodata_14A0;
extern u32 fn_80127440(f32* p, s32 n);
extern void fn_801267D8(f32* p, s32 a, s32 b, s32 n);

void SetPositionFromIndex(f32* p, s32 n) {
    s32 a;
    f32 v;

    a = ((n >> 31) ^ n) - (n >> 31);
    if (a < 0x2710) {
        if (fn_80127440(p, a) == 0) {
            v = lbl_11_rodata_14A0;
            p[0] = v;
            p[1] = v;
            p[2] = v;
        }
    } else {
        fn_801267D8(p, 0, 0, a);
    }
}
