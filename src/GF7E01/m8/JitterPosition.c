#include "m8/m8_types.h"

extern s32 GameRand16__Fi(u32);
extern void fn_8001295C(void *, void *, u32);
extern void fn_800131C4(void *, void *, void *);

extern f32 lbl_11_rodata_1570;
extern f32 lbl_11_rodata_1590;

void JitterPosition(f32 *a, f32 *b, f32 t) {
    f32 m[9];
    Vec3 v;
    Vec3 out;
    u16 id[3];
    s32 k;

    k = GameRand16__Fi(0);
    v.z = t * ((f32)(k % 100 + 1) / lbl_11_rodata_1590);
    v.x = v.y = lbl_11_rodata_1570;
    id[1] = (u16)GameRand16__Fi(0);
    id[0] = 0;
    id[2] = 0;
    fn_8001295C(m, id, 4);
    fn_800131C4(&out, &v, m);
    b[0] = a[0] + out.x;
    b[1] = a[1] + out.y;
    b[2] = a[2] + out.z;
}
