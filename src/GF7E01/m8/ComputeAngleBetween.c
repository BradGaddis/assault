#include "m8/m8_types.h"

extern void fn_8015E8A8(Vec3*, const Vec3*, const Vec3*);
extern void fn_8015ECE4(Vec3*);
extern void fn_8015E904(Vec3*, Vec3*);
extern u32 fn_8015F1BC(f32, f32);

u16 ComputeAngleBetween(Vec3* a, Vec3* b) {
    Vec3 v __attribute__((aligned(16)));

    fn_8015E8A8(&v, a, b);
    fn_8015ECE4(&v);
    fn_8015E904(&v, &v);
    return fn_8015F1BC(v.x, v.z);
}
