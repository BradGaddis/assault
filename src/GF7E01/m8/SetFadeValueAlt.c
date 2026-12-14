#include "dolphin/types.h"

extern f32 lbl_11_rodata_15D8[];
extern u8* lbl_80386450[];
void SetFadeValueAlt(f32 f) {
    if (lbl_11_rodata_15D8[0] == f) return;
    *(f32 *)(lbl_80386450[0] + 0x1e8) = f;
}
