#include "m8/m8_types.h"

extern const f32 lbl_11_rodata_CBC[];
extern s32 GetAngleFromEntry(u8 *, Vec3 *, f32 *, f32 *);
extern f32 fn_80020510(Vec3 *, Vec3 *);

s32 TowardTarget(u8 *p) {
    f32 a;
    f32 b;
    Vec3 pos __attribute__((aligned(16)));
    Vec3 dir __attribute__((aligned(16)));
    f32 pz;
    f32 px;
    f32 t;

    if (GetAngleFromEntry(*(u8 **)(p + 0x128), &pos, &a, &b) < 0) {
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
