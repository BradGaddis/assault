#include "dolphin/types.h"

extern f32 lbl_11_rodata_15D8[];
extern f32 lbl_11_rodata_161C[];
extern f32 FrameDeltaTime[];
f32 CountdownTimer(f32 x) {
    f32 t;
    if (lbl_11_rodata_15D8[0] == x) return x;
    t = x - lbl_11_rodata_161C[0] * FrameDeltaTime[0];
    if (t < lbl_11_rodata_15D8[0]) t = lbl_11_rodata_15D8[0];
    return t;
}
