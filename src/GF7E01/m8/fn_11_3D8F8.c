#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern u32 lbl_802A2B50[];
extern void fn_11_35E6C(void *, void *);
extern void fn_11_3E944(void *, void *, s32, s32, Vec3 *, Vec3 *, s32);

void fn_11_3D8F8(void *a, u8 *b, u8 *c, s32 d) {
    Vec3 out __attribute__((aligned(16)));
    Vec3 tmp __attribute__((aligned(16)));
    u8 *p;

    fn_11_35E6C(b, c);
    *(s16 *)(b + 8) = *(s16 *)(c + 4);
    *(s16 *)(b + 0xa) = d;
    p = b + (*(u32 *)(c + 0x1c) << 5);
    *(u32 *)(b + 0x18) = (u32)c;
    *(u32 *)(b + 0x1c) = (u32)p;
    if (*(s16 *)p == 9) {
        *(s16 *)(b + 0x14) = *(u32 *)(p + 4);
    }
    *(u32 *)&tmp.x = lbl_802A2B50[0];
    *(u32 *)&tmp.y = lbl_802A2B50[1];
    *(u32 *)&tmp.z = lbl_802A2B50[2];
    fn_11_3E944(a, b, *(s16 *)(c + 6), *(s16 *)(c + 4), &out, &tmp, *(s8 *)(c + 0xf));
}
