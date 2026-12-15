#include "m8/m8_types.h"

extern const f32 lbl_11_rodata_165C[];
extern const f32 FrameDeltaTime[];
extern f32 fn_80066520(void *, void *, s32, s32);
extern void RotateTowardTarget(u8 *, u8 *, void *);

void MoveProjectileStepAlt(u8 *self, u8 *a) {
    Vec4 v __attribute__((aligned(16)));
    f32 t;
    f32 u;
    u8 buf[0x40];

    t = fn_80066520(self + 0x80, buf, 0, 0x20);
    if (*(f32 *)(self + 0x84) + *(f32 *)(self + 0x194) - t
            < lbl_11_rodata_165C[0]) {
        u = *(f32 *)(buf + 0x08);
        v.x = u;
        v.y = *(f32 *)(buf + 0x0C);
        v.z = *(f32 *)(buf + 0x10);
        RotateTowardTarget(self + 0x90, self + 0x90, &v);
        if (*(s16 *)(self + 0x10E) != 0) {
            *(u16 *)(self + 0x10C) = 0;
            *(u32 *)(self + 0x108) = *(u32 *)(self + 0x104)
                + *(s16 *)(self + 0x10E) * 0x20;
        } else {
            *(u32 *)(self + 0x108) = 0;
        }
        *(f32 *)(self + 0x11C) = *(f32 *)(self + 0x80);
        *(f32 *)(self + 0x120) = *(f32 *)(self + 0x84);
        *(f32 *)(self + 0x124) = *(f32 *)(self + 0x88);
    } else {
        *(f32 *)(self + 0x84) = *(f32 *)(self + 0x84)
            - *(f32 *)(self + 0x198) * FrameDeltaTime[0];
    }
}
