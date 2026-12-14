#include "m8/m8_types.h"

extern f64 lbl_11_rodata_1678;
extern const f32 lbl_11_rodata_1680;
extern void fn_8015EAE8(void *, void *);
extern u32 fn_8015F1BC(f32, f32);

extern void fn_8015D1C4(u8 *, u8 *);
extern void fn_8015D484(s32);

void RotateTowardTarget(u8 *a, u8 *b, u8 *c) {
    Vec4 v __attribute__((aligned(16)));
    f32 t;
    f64 f;

    *(s32 *) (a + 4) = *(s32 *) (b + 4);
    fn_8015D1C4(a, b);
    fn_8015D484(-*(s32 *) (b + 4));
    fn_8015EAE8(&v, c);
    *(s32 *) (a + 8) = -(s32) fn_8015F1BC(v.x, v.y);
    t = v.x * v.x + v.y * v.y;
    if (lbl_11_rodata_1680 == t) {
        f = lbl_11_rodata_1678;
    } else {
        f = (f64) t * __frsqrte(t);
    }
    *(u32 *) a = fn_8015F1BC(v.z, (f32) f);
}
