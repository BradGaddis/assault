#include "dolphin/types.h"

extern f32 lbl_11_rodata_15C8[];
extern u8* lbl_80386450[];
void SetFadeValue(f32 f) {
    if (lbl_11_rodata_15C8[0] == f) return;
    *(f32 *)(lbl_80386450[0] + 0x1ec) = f;
}
