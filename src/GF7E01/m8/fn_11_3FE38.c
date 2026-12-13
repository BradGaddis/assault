#include "types.h"

extern const f32 lbl_11_rodata_166C[];
extern const f32 lbl_80385B08[];
extern const f32 lbl_11_rodata_1658[];
extern u8 lbl_802B2900[];
extern void fn_11_3B74C(void *, u32);
extern void fn_8003CE84(void *, void *);
extern void fn_8003CFD0(void *, void *);

void fn_11_3FE38(u8 *p) {
    u32 t;

    t = *(u32 *)(p + 0x104);
    *(f32 *)(p + 0x1D8) = *(f32 *)(p + 0x1D8) - lbl_11_rodata_166C[0] * lbl_80385B08[0];
    if (!(*(f32 *)(p + 0x1D8) <= lbl_11_rodata_1658[0])) {
        return;
    }
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_1658[0];
    *(u32 *)(p + 0x2C) = 0;
    fn_11_3B74C(p, t);
    fn_8003CE84(lbl_802B2900, p);
    fn_8003CFD0(lbl_802B2900, p);
}
