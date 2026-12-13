#include "types.h"

typedef f32 A16[4] __attribute__((aligned(16)));

extern const f32 lbl_11_rodata_165C[];
extern const f32 lbl_80385B08[];
extern f32 fn_80066520(void *, void *, s32, s32);
extern void fn_11_415E8(u8 *, u8 *, void *);

void fn_11_40CB8(u8 *self, u8 *a) {
    A16 v;
    f32 t;
    f32 u;
    u8 buf[0x40];

    t = fn_80066520(self + 0x80, buf, 0, 0x20);
    if (*(f32 *)(self + 0x84) + *(f32 *)(self + 0x194) - t
            < lbl_11_rodata_165C[0]) {
        u = *(f32 *)(buf + 0x08);
        v[0] = u;
        v[1] = *(f32 *)(buf + 0x0C);
        v[2] = *(f32 *)(buf + 0x10);
        fn_11_415E8(self + 0x90, self + 0x90, v);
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
            - *(f32 *)(self + 0x198) * lbl_80385B08[0];
    }
}
