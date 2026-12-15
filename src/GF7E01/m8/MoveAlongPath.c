#include "m8/m8_types.h"

extern f32 fn_8015ECE4(void *);
extern void fn_8015E904(void *, void *);
extern void fn_8015E8DC(void *, void *, f32);
extern void fn_8015E874(void *, void *, void *);
extern const f32 lbl_11_rodata_1658;
extern f32 lbl_802A2B50[];
extern u32 lbl_80385AFC;
extern const f32 FrameDeltaTime;

extern s32 StepAngleToward(s32, s32, u32);
extern f32 GetObjectParamFloat(s32, s32);
extern s32 ComputeAngleBetween(void *, void *);
extern void SetPositionFromIndex(void *, s32);

void MoveAlongPath(u8 *arg0) {
    Vec3 v __attribute__((aligned(16)));
    Vec3 nv __attribute__((aligned(16)));
    u8 *p;
    s16 r3;
    s16 r4;
    f32 f0;
    f32 f1;
    f32 f2;

    *(s32 *)(arg0 + 0x94) = StepAngleToward(*(s32 *)(arg0 + 0x94),
                                        *(s32 *)(arg0 + 0x19C), lbl_80385AFC);
    v.x = *(f32 *)(arg0 + 0x1C0) - *(f32 *)(arg0 + 0x80);
    v.y = *(f32 *)(arg0 + 0x1C4) - *(f32 *)(arg0 + 0x84);
    v.z = *(f32 *)(arg0 + 0x1C8) - *(f32 *)(arg0 + 0x88);
    f1 = fn_8015ECE4(&v);
    if (f1 < *(f32 *)(arg0 + 0x198) * FrameDeltaTime) {
        *(f32 *)(arg0 + 0x80) = *(f32 *)(arg0 + 0x1C0);
        *(f32 *)(arg0 + 0x84) = *(f32 *)(arg0 + 0x1C4);
        *(f32 *)(arg0 + 0x88) = *(f32 *)(arg0 + 0x1C8);
        r4 = *(s16 *)(arg0 + 0x1AE);
        if (r4 != 0) {
            r3 = *(s16 *)(arg0 + 0x1B0);
            if (r3 != r4) {
                *(s16 *)(arg0 + 0x1B0) = r3 + 1;
                p = *(u8 **)(arg0 + 0x108);
                SetPositionFromIndex(&nv, *(s16 *)(arg0 + 0x1B0));
                *(f32 *)(arg0 + 0x1C0) = nv.x;
                *(f32 *)(arg0 + 0x1C4) = nv.y;
                *(f32 *)(arg0 + 0x1C8) = nv.z;
                *(s32 *)(arg0 + 0x19C) = ComputeAngleBetween(&nv, arg0 + 0x80);
                f1 = *(f32 *)(p + 4);
                if (lbl_11_rodata_1658 == f1) {
                    f1 = GetObjectParamFloat(*(s32 *)(arg0 + 0x104), 5);
                }
                if (*(s16 *)(arg0 + 0x1B2) == 1) {
                    *(f32 *)(arg0 + 0x194) = lbl_11_rodata_1658;
                    *(f32 *)(arg0 + 0x198) = f1;
                } else {
                    *(f32 *)(arg0 + 0x198) = f1;
                }
                f1 = lbl_802A2B50[1];
                f2 = lbl_802A2B50[2];
                f0 = lbl_802A2B50[0];
                *(f32 *)(arg0 + 0x1B4) = f0;
                *(f32 *)(arg0 + 0x1B8) = f1;
                *(f32 *)(arg0 + 0x1BC) = f2;
                return;
            }
        }
        if (*(s16 *)(arg0 + 0x10E) != 0) {
            *(s16 *)(arg0 + 0x10C) = 0;
            *(s32 *)(arg0 + 0x108) = *(s32 *)(arg0 + 0x104)
                + (*(s16 *)(arg0 + 0x10E) << 5);
            return;
        }
        *(s32 *)(arg0 + 0x108) = 0;
    } else {
        fn_8015E904(&v, &v);
        fn_8015E8DC(&v, &v, *(f32 *)(arg0 + 0x198) * FrameDeltaTime);
        fn_8015E874(arg0 + 0x80, arg0 + 0x80, &v);
    }
}