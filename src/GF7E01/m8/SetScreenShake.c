#include "dolphin/types.h"

extern u8* lbl_80386450;
extern u8 lbl_802A2D20[];
s32 SetScreenShake(s16 a, s16 b, f32 c, f32 d) {
    if (lbl_80386450 == 0) return 0;
    *(s16 *)(lbl_802A2D20 + 0xD0) = a;
    *(s16 *)(lbl_802A2D20 + 0xD2) = b;
    *(f32 *)(lbl_802A2D20 + 0xD4) = c;
    *(f32 *)(lbl_802A2D20 + 0xD8) = d;
    return 1;
}
