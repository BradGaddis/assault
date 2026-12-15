#include "dolphin/types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern f32 lbl_11_rodata_1680;
extern f32 lbl_11_rodata_1698;
extern f32 lbl_11_rodata_169C;
extern f32 lbl_11_rodata_16A0;
extern f64 lbl_11_rodata_16A8;
extern volatile s32 lbl_80385AFC;
extern f32 FrameDeltaTime;

extern s32 fn_8001F194(u32, u32);
extern s32 fn_8015E8A8(Vec3 *, u8 *, Vec3 *);
extern f32 fn_8015ECE4(Vec3 *);
extern s32 fn_8015E904(Vec3 *, Vec3 *);
extern s32 fn_8015E8DC(u32, Vec3 *, const f32 *);
extern u8 *fn_8001DB04(u32);
extern u32 fn_801F9500(void);

void ComputeDeathImpulse(u8 * __restrict arg0, u32 arg1, s32 * __restrict arg2, u8 * __restrict arg3) {
    u8 *self = arg0;
    u8 sp_frame[16] __attribute__((aligned(16)));
#define v (*(Vec3 *)(sp_frame + 0))
    s32 t;
    f32 len;
    f32 a, b, c;
    u8 *r;

    t = fn_8001F194(*(u16 *)(arg3 + 0x28), arg1);
    switch (*(u8 *)(arg3 + 0x20)) {
    case 0:
        a = *(f32 *)(arg3 + 4);
        b = *(f32 *)(arg3 + 8);
        c = *(f32 *)(arg3 + 0xC);
        v.x = a;
        v.y = b;
        v.z = c;
        break;
    case 1:
        a = *(f32 *)(arg3 + 4);
        b = *(f32 *)(arg3 + 8);
        c = *(f32 *)(arg3 + 0xC);
        v.x = a;
        v.y = b;
        v.z = c;
        break;
    case 2:
        a = *(f32 *)(arg3 + 4);
        b = *(f32 *)(arg3 + 8);
        c = *(f32 *)(arg3 + 0xC);
        v.x = a;
        v.y = b;
        v.z = c;
        break;
    case 3:
        a = *(f32 *)(self + 0x40);
        b = *(f32 *)(self + 0x44);
        c = *(f32 *)(self + 0x48);
        v.x = a;
        v.y = b;
        v.z = c;
        break;
    }
    fn_8015E8A8(&v, self + 0x40, &v);
    len = fn_8015ECE4(&v);
    v.y = lbl_11_rodata_1680;
    fn_8015E904(&v, &v);
    v.y = (f32) * (s16 *)(t + 6);
    if (*(u16 *)(arg3 + 0x28) != 0x45) {
        v.y = lbl_11_rodata_1698;
    }
    v.y = (lbl_11_rodata_1698 + (v.y / lbl_11_rodata_169C)) - (len / v.y);
    if (*(u16 *)(arg3 + 0x28) == 0x26) {
        r = fn_8001DB04(0);
        if (r != NULL && *(u8 *)(r + 4) == 7) {
            v.x = v.x + (*(f32 *)(r + 0x20C) / lbl_11_rodata_169C);
            v.z = v.z + (*(f32 *)(r + 0x214) / lbl_11_rodata_169C);
        }
    }
    fn_8015E8DC(arg1, &v, &lbl_11_rodata_16A0);
    fn_8015E8DC(arg1, (Vec3 *)arg1, &FrameDeltaTime);
    arg2[0] = (lbl_80385AFC * (s32)((fn_801F9500() & 0x7FF) - 0x400)) / 256;
    arg2[1] = (lbl_80385AFC * (s32)((fn_801F9500() & 0x7FF) - 0x400)) / 256;
    arg2[2] = (lbl_80385AFC * (s32)((fn_801F9500() & 0x7FF) - 0x400)) / 256;
}