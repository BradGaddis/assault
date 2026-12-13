#include "types.h"

typedef struct VEC { f32 x; f32 y; f32 z; } VEC;

extern void fn_8015E8A8(VEC*, const VEC*, const VEC*);
extern void fn_8015ECE4(VEC*);
extern void fn_8015E904(VEC*, VEC*);
extern u32 fn_8015F1BC(f32, f32);

u16 fn_11_3A0F0(VEC* a, VEC* b) {
    VEC v __attribute__((aligned(16)));

    fn_8015E8A8(&v, a, b);
    fn_8015ECE4(&v);
    fn_8015E904(&v, &v);
    return fn_8015F1BC(v.x, v.z);
}
