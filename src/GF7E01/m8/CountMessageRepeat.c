#include "dolphin/types.h"

extern u8 *lbl_80386450[];

void CountMessageRepeat(s32 v) {
    u8 *p = lbl_80386450[0];

    if (!p) {
        return;
    }
    if (*(s32 *) (p + 0x6DC) == v) {
        *(u32 *) (p + 0x6E0) = *(u32 *) (p + 0x6E0) + 1;
    } else {
        *(s32 *) (p + 0x6DC) = v;
        *(u32 *) (lbl_80386450[0] + 0x6E0) = 1;
    }
}
