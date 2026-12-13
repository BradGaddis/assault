#include "types.h"

extern f64 lbl_11_rodata_1678;
extern const f32 lbl_11_rodata_1680;

extern void fn_8015D1C4(u8 *, u8 *);
extern void fn_8015D484(s32);
extern void fn_8015EAE8(void *, void *);
extern u32 fn_8015F1BC(f32, f32);

void fn_11_415E8(u8 *a, u8 *b, u8 *c) {
    f32 v[4] __attribute__((aligned(16)));
    f32 t;
    f64 f;

    *(s32 *) (a + 4) = *(s32 *) (b + 4);
    fn_8015D1C4(a, b);
    fn_8015D484(-*(s32 *) (b + 4));
    fn_8015EAE8(v, c);
    *(s32 *) (a + 8) = -(s32) fn_8015F1BC(v[0], v[1]);
    t = v[0] * v[0] + v[1] * v[1];
    if (lbl_11_rodata_1680 == t) {
        f = lbl_11_rodata_1678;
    } else {
        f = (f64) t * __frsqrte(t);
    }
    *(u32 *) a = fn_8015F1BC(v[2], (f32) f);
}
