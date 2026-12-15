#include "dolphin/types.h"

extern const f32 lbl_11_rodata_1658;
extern f32 lbl_802A2B50[];
extern s32 lbl_80385AFC;
extern const f32 FrameDeltaTime;
extern const f32 lbl_80385D94;

extern s32 StepAngleToward(s32, s32, s32);
extern f32 GetObjectParamFloat(s32, s32);
extern s32 ComputeAngleBetween(void *, void *);
extern void SetPositionFromIndex(void *, s32);
extern void SpawnPickupFromEntry(s16, void *, s32, s32, f32);
extern f32 ComputeM4BossSpawnPosition(s16, void *, f32, f32);
extern void RotateTowardTarget(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern void fn_8015E904(void *, void *);
extern void fn_8015E8DC(void *, void *, f32);
extern void fn_8015E874(void *, void *, void *);
extern f32 fn_80066520(void *, void *, s32, s32);

void UpdateHomingPickupMovement(u8 *arg0) {
    f32 v[3] __attribute__((aligned(16)));
    f32 out[3] __attribute__((aligned(16)));
    f32 in[16] __attribute__((aligned(16)));
    f32 a[3] __attribute__((aligned(16)));
    f32 m[3] __attribute__((aligned(16)));
    f32 t[3] __attribute__((aligned(16)));
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f31;
    s32 flag;
    s32 r3;
    s32 r4;
    u8 *p;

    *(s32 *)(arg0 + 0x94) = StepAngleToward(*(s32 *)(arg0 + 0x94),
                                        *(s32 *)(arg0 + 0x19C), lbl_80385AFC / 2);
    SpawnPickupFromEntry(*(s16 *)(arg0 + 0x102), arg0 + 0x170, 0, 0,
                *(f32 *)(arg0 + 0x198));
    if (*(s16 *)(arg0 + 0x1B2) == 1) {
        f31 = *(f32 *)(arg0 + 0x84);
        *(f32 *)(arg0 + 0x194) = ComputeM4BossSpawnPosition(*(s16 *)(arg0 + 0x1AC), arg0 + 0x80,
                                             *(f32 *)(arg0 + 0x194),
                                             *(f32 *)(arg0 + 0x198));
        *(f32 *)(arg0 + 0x84) = f31;
        *(f32 *)(arg0 + 0x84) += *(f32 *)(arg0 + 0x1B8);
    } else {
        flag = 0;
        v[0] = *(f32 *)(arg0 + 0x1C0) - *(f32 *)(arg0 + 0x80);
        v[1] = *(f32 *)(arg0 + 0x1C4) - *(f32 *)(arg0 + 0x84);
        v[2] = *(f32 *)(arg0 + 0x1C8) - *(f32 *)(arg0 + 0x88);
        v[1] = lbl_11_rodata_1658;
        f1 = fn_8015ECE4(v);
        if (f1 < *(f32 *)(arg0 + 0x198) * FrameDeltaTime) {
            flag = 1;
        } else {
            fn_8015E904(v, v);
            fn_8015E8DC(v, v, *(f32 *)(arg0 + 0x198) * FrameDeltaTime);
            fn_8015E874(arg0 + 0x80, arg0 + 0x80, v);
        }
    }
    *(f32 *)(arg0 + 0x1B8) -= *(f32 *)(arg0 + 0x190) * FrameDeltaTime;
    out[0] = *(f32 *)(arg0 + 0x80);
    out[1] = *(f32 *)(arg0 + 0x84);
    out[2] = *(f32 *)(arg0 + 0x88);
    f1 = fn_80066520(out, in, 0, 0x7FF);
    if (lbl_80385D94 != f1) {
        *(f32 *)(arg0 + 0x80) = in[5];
        *(f32 *)(arg0 + 0x84) = in[6];
        *(f32 *)(arg0 + 0x88) = in[7];
        *(f32 *)(arg0 + 0x1B8) = lbl_11_rodata_1658;
        m[0] = in[2];
        m[1] = in[3];
        m[2] = in[4];
        RotateTowardTarget(a, arg0 + 0x90, m);
        *(s32 *)(arg0 + 0x98) = StepAngleToward(*(s32 *)(arg0 + 0x98),
                                            *(s32 *)(&a[2]),
                                            (lbl_80385AFC << 8) / 256);
        *(s32 *)(arg0 + 0x90) = StepAngleToward(*(s32 *)(arg0 + 0x90),
                                            *(s32 *)(&a[0]),
                                            (lbl_80385AFC << 8) / 256);
    }
    if (flag != 1) {
        return;
    }
    if (*(s16 *)(arg0 + 0x1B2) == 1) {
        return;
    }
    f1 = *(f32 *)(arg0 + 0x84);
    *(f32 *)(arg0 + 0x80) = *(f32 *)(arg0 + 0x1C0);
    *(f32 *)(arg0 + 0x84) = *(f32 *)(arg0 + 0x1C4);
    *(f32 *)(arg0 + 0x88) = *(f32 *)(arg0 + 0x1C8);
    *(f32 *)(arg0 + 0x84) = f1;
    r4 = *(s16 *)(arg0 + 0x1AE);
    if ((s16)r4 != 0) {
        r3 = *(s16 *)(arg0 + 0x1B0);
        if (r3 != r4) {
            *(s16 *)(arg0 + 0x1B0) = (s16)(r3 + 1);
            p = *(u8 **)(arg0 + 0x108);
            SetPositionFromIndex(t, *(s16 *)(arg0 + 0x1B0));
            *(f32 *)(arg0 + 0x1C0) = t[0];
            *(f32 *)(arg0 + 0x1C4) = t[1];
            *(f32 *)(arg0 + 0x1C8) = t[2];
            *(s32 *)(arg0 + 0x19C) = ComputeAngleBetween(t, arg0 + 0x80);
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
}
