#include "types.h"

extern void fn_8015D214(u8 *p);
extern void fn_8015EAE8(f32 *a, f32 *b);
extern void fn_8015E874(u8 *dst, u8 *src, f32 *v);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

void fn_11_41E04(u8 *arg0, u8 *arg1, u8 *arg2) {
    f32 v[4] __attribute__((aligned(16)));

    if (arg1 == 0) {
        *(f32 *) (arg0 + 0) = *(f32 *) (arg2 + 0x40);
        *(f32 *) (arg0 + 4) = *(f32 *) (arg2 + 0x44);
        *(f32 *) (arg0 + 8) = *(f32 *) (arg2 + 0x48);
        return;
    }
    switch (*(s8 *) (arg1 + 0x1C)) {
    case 1:
        {
            f32 z;
            f32 y;
            f32 x;

            x = *(f32 *) (arg1 + 0);
            y = *(f32 *) (arg1 + 4);
            z = *(f32 *) (arg1 + 8);
            v[0] = x;
            v[1] = y;
            v[2] = z;
        }
        break;
    default:
        {
            f32 z;
            f32 y;
            f32 x;

            x = *(f32 *) (arg1 + 0);
            y = *(f32 *) (arg1 + 4);
            z = *(f32 *) (arg1 + 8);
            v[0] = x;
            v[1] = y;
            v[2] = z;
        }
        break;
    }
    fn_8015D214(arg2);
    fn_8015EAE8(v, v);
    fn_8015E874(arg0, arg2 + 0x40, v);
}
