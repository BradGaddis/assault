#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

extern const f32 lbl_11_rodata_CBC[];
extern s32 fn_11_3C948(u8 *, Vec *, f32 *, f32 *);
extern f32 fn_80020510(Vec *, Vec *);

s32 fn_11_1761C(u8 *p) {
    f32 a;
    f32 b;
    Vec pos __attribute__((aligned(16)));
    Vec dir __attribute__((aligned(16)));
    f32 pz;
    f32 px;
    f32 t;

    if (fn_11_3C948(*(u8 **)(p + 0x128), &pos, &a, &b) < 0) {
        return 1;
    }
    pz = *(f32 *)(p + 0x88);
    px = *(f32 *)(p + 0x80);
    dir.x = px - pos.x;
    dir.z = pz - pos.z;
    dir.y = lbl_11_rodata_CBC[0];
    t = fn_80020510(&dir, &dir);
    if (t < a) {
        return 1;
    }
    dir.x *= a;
    dir.y *= a;
    dir.z *= a;
    pos.x += dir.x;
    pos.y += dir.y;
    pos.z += dir.z;
    *(f32 *)(p + 0x80) = pos.x;
    *(f32 *)(p + 0x88) = pos.z;
    return 0;
}
