#include "m8/m8_types.h"

extern const f32 lbl_11_rodata_1670;
extern const f32 FrameDeltaTime[];

extern u32 fn_80065284(u32, u32, u32, u32, f32);
extern void RotateTowardTarget(u8 *, u8 *, void *);

void MoveProjectileStep(u8 *self) {
    Vec4 vec __attribute__((aligned(16)));
    u8 buf[0x40];

    *(f32 *) (buf + 0x0) = *(f32 *) (self + 0x80);
    *(f32 *) (buf + 0x4) = *(f32 *) (self + 0x84);
    *(f32 *) (buf + 0x8) = *(f32 *) (self + 0x88);
    fn_80065284((u32) buf, (u32) (buf + 0xc), 0, 0x20, lbl_11_rodata_1670);
    *(u32 *) (self + 0x94) = 0;
    if (*(s16 *) (buf + 0x10) != -1) {
        vec.x = *(f32 *) (buf + 0x14);
        vec.y = *(f32 *) (buf + 0x18);
        vec.z = *(f32 *) (buf + 0x1c);
        RotateTowardTarget(self + 0x90, self + 0x90, &vec);
        *(f32 *) (self + 0x80) = *(f32 *) (buf + 0x20);
        *(f32 *) (self + 0x84) = *(f32 *) (buf + 0x24);
        *(f32 *) (self + 0x88) = *(f32 *) (buf + 0x28);
        if (*(s16 *) (self + 0x10e) != 0) {
            *(s16 *) (self + 0x10c) = 0;
            *(u32 *) (self + 0x108) = *(u32 *) (self + 0x104) + (*(s16 *) (self + 0x10e) << 5);
        } else {
            *(u32 *) (self + 0x108) = 0;
        }
        *(f32 *) (self + 0x11c) = *(f32 *) (self + 0x80);
        *(f32 *) (self + 0x120) = *(f32 *) (self + 0x84);
        *(f32 *) (self + 0x124) = *(f32 *) (self + 0x88);
    } else {
        *(f32 *) (self + 0x84) = *(f32 *) (self + 0x84) - *(f32 *) (self + 0x198) * FrameDeltaTime[0];
    }
}
