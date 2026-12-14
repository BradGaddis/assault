#include "m8/m8_types.h"

extern void fn_8015D214(u8 *p);
extern void fn_8015EAE8(void *a, void *b);
extern void fn_8015E874(u8 *dst, u8 *src, void *v);

void GetObjectOffset(u8 *arg0, u8 *arg1, u8 *arg2) {
    Vec4 v __attribute__((aligned(16)));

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
            v.x = x;
            v.y = y;
            v.z = z;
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
            v.x = x;
            v.y = y;
            v.z = z;
        }
        break;
    }
    fn_8015D214(arg2);
    fn_8015EAE8(&v, &v);
    fn_8015E874(arg0, arg2 + 0x40, &v);
}
