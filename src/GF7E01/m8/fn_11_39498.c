#include "types.h"

extern u8* lbl_80386450;
extern u8 lbl_802A2B60[];
extern u8 lbl_802B2900[];
extern f32 lbl_11_rodata_1538[];
extern void fn_800FCC60(f32 f);
extern void fn_8003CFD0(void* a, void* b);
void fn_11_39498(void* p) {
    u8 t;
    if (lbl_80386450 == 0) return;
    t = *(u8 *)(lbl_802A2B60 + 0x142);
    if (t < 2) return;
    if (t >= 4) return;
    fn_800FCC60(lbl_11_rodata_1538[0]);
    fn_8003CFD0(lbl_802B2900, p);
}
