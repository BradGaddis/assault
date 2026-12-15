#include "dolphin/types.h"
extern void fn_8015E8A8(f32 *, f32 *, u8 *);
extern f32 fn_8015ECE4(f32 *);
extern void fn_8015E904(f32 *, f32 *);
extern void fn_8015E8DC(f32 *, f32 *);
extern f32 GetObjectParamFloat(u32, u32);
extern f32 FrameDeltaTime[];
extern const f32 lbl_11_rodata_1658;

void StartPathSegment(u8 *self) {
    u8 *q;
    f32 src[4] __attribute__((aligned(16)));
    f32 m[4];
    f32 out[4];
    f32 s;
    f32 d;

    q = *(u8 **)(self + 0x108);
    src[0] = *(f32 *)(q + 0x10);
    src[1] = *(f32 *)(q + 0x14);
    src[2] = *(f32 *)(q + 0x18);
    *(f32 *)(self + 0x1C0) = src[0];
    *(f32 *)(self + 0x1C4) = src[1];
    *(f32 *)(self + 0x1C8) = src[2];
    fn_8015E8A8(m, src, self + 0x80);
    s = fn_8015ECE4(m);
    fn_8015E904(m, m);
    d = *(f32 *)(q + 4);
    if (lbl_11_rodata_1658 == d)
        d = GetObjectParamFloat(*(u32 *)(self + 0x104), 5);
    d = d * FrameDeltaTime[0];
    *(f32 *)(self + 0x184) = s / d;

    fn_8015E8DC(out, m);
    *(f32 *)(self + 0x1B4) = out[0];
    *(f32 *)(self + 0x1B8) = out[1];
    *(f32 *)(self + 0x1BC) = out[2];
    *(u16 *)(self + 0x10E) = *(u32 *)(q + 0x1C);
    *(s16 *)(self + 0x10C) += 1;
}