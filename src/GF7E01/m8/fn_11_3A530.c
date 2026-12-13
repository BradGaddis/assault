#include "types.h"

extern s32 fn_80015AB8(u32);
extern void fn_8001295C(void *, void *, u32);
extern void fn_800131C4(void *, void *, void *);

extern f32 lbl_11_rodata_1570;
extern f32 lbl_11_rodata_1590;

void fn_11_3A530(f32 *a, f32 *b, f32 t) {
    f32 m[9];
    f32 v[3];
    f32 out[3];
    u16 id[3];
    s32 k;

    k = fn_80015AB8(0);
    v[2] = t * ((f32)(k % 100 + 1) / lbl_11_rodata_1590);
    v[0] = v[1] = lbl_11_rodata_1570;
    id[1] = (u16)fn_80015AB8(0);
    id[0] = 0;
    id[2] = 0;
    fn_8001295C(m, id, 4);
    fn_800131C4(out, v, m);
    b[0] = a[0] + out[0];
    b[1] = a[1] + out[1];
    b[2] = a[2] + out[2];
}
