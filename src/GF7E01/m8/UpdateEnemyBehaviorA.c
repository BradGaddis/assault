#include "dolphin/types.h"

typedef f32 A16[4] __attribute__((aligned(16)));

extern const f32 lbl_11_rodata_7FC;
extern const f32 lbl_11_rodata_800;
extern const f32 lbl_11_rodata_804;
extern const f32 lbl_11_rodata_808;
extern const f32 lbl_11_rodata_80C;
extern const f32 lbl_11_rodata_810;
extern const f32 lbl_11_rodata_814;
extern const f32 lbl_11_rodata_818;
extern const f32 lbl_11_rodata_81C;
extern const f32 lbl_11_rodata_820;
extern const f32 FrameDeltaTime;

extern void GetAngleFromEntry(s32, void *, void *, void *);
extern f32 GetObjectParamFloat(s32, s32);
extern s32 SelectProjectileEntry(void *, s32, void *, s32);
extern void SpawnFallingObjectChild(void *, void *, s32, s32);
extern void ComputePitchYawFromEntry(void *, void *);
extern void ComputeRandomScatterPosition(void *, void *, f32, f32);
extern void SteerEnemyTowardsTarget(void *, void *, void *);
extern void fn_801269FC(s32, void *);
extern void fn_8015E8A8(void *, void *, void *);
extern u32 fn_8015E904(void *, void *);
extern f32 fn_8015ECE4(void *);
extern s32 fn_80126A4C(void *, f32, f32, void *);
extern u8 *fn_8001DBB8(s32);
extern u32 fn_80015AB8(s32);

void UpdateEnemyBehaviorA(u8 *self) {
    A16 b30;
    A16 b20;
    A16 b10;
    f32 t;
    s32 v;
    u8 *p;
    u8 *q;
    s32 flag;

    switch (*(s32 *)(self + 0x34)) {
    case 0:
        GetAngleFromEntry(*(s32 *)(self + 0x100), self + 0x130, self + 0x13C, self + 0x140);
        if (lbl_11_rodata_7FC == *(f32 *)(self + 0x130) &&
            lbl_11_rodata_7FC == *(f32 *)(self + 0x134) &&
            lbl_11_rodata_7FC == *(f32 *)(self + 0x138)) {
            *(f32 *)(self + 0x130) = *(f32 *)(self + 0x80);
            *(f32 *)(self + 0x134) = *(f32 *)(self + 0x84);
            *(f32 *)(self + 0x138) = *(f32 *)(self + 0x88);
        }
        *(f32 *)(self + 0x148) = GetObjectParamFloat(*(s32 *)(self + 0x100), 4);
        *(f32 *)(self + 0x144) = GetObjectParamFloat(*(s32 *)(self + 0x100), 3);
        *(s32 *)(self + 0x178) = (s32)((lbl_11_rodata_800 * (FrameDeltaTime * GetObjectParamFloat(*(s32 *)(self + 0x100), 9))) / lbl_11_rodata_804);
        *(f32 *)(self + 0x180) = lbl_11_rodata_808;
        *(f32 *)(self + 0x17C) = lbl_11_rodata_80C;
        fn_801269FC(0, self + 0x110);
        fn_8015E8A8(b30, self + 0x110, self + 0x80);
        fn_8015E904(b30, b30);
        ComputePitchYawFromEntry(self + 0x90, b30);
        ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_810 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
        *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        return;
    case 1:
        if (fn_80126A4C(self + 0x80, *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140), self + 0x130) < 0) {
            *(s32 *)(self + 0x11C) = 0;
        } else if (*(s32 *)(self + 0x11C) == 0) {
            if (*(f32 *)(self + 0x120) <= lbl_11_rodata_7FC) {
                ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_814 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
                *(f32 *)(self + 0x120) = lbl_11_rodata_818;
                *(s32 *)(self + 0x11C) = 1;
            }
        }
        fn_8015E8A8(b20, self + 0x110, self + 0x80);
        b20[1] = lbl_11_rodata_7FC;
        if (fn_8015ECE4(b20) < lbl_11_rodata_81C) {
            if (*(f32 *)(self + 0x120) <= lbl_11_rodata_7FC) {
                ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_814 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
                *(f32 *)(self + 0x120) = lbl_11_rodata_818;
            }
        }
        if (*(u16 *)(self + 0xE2) != 0) {
            if (*(f32 *)(self + 0x120) <= lbl_11_rodata_7FC) {
                ComputeRandomScatterPosition(self + 0x130, self + 0x110, lbl_11_rodata_814 * *(f32 *)(self + 0x13C), *(f32 *)(self + 0x140));
                *(f32 *)(self + 0x120) = lbl_11_rodata_818;
            }
            if ((s32) * (s16 *)(self + 0xDE) < (s32) * (s16 *)(self + 0xE0) / 2) {
                t = (f32)SelectProjectileEntry(self, *(s32 *)(self + 0x100), self + 0x80, *(s32 *)(self + 0x108));
                *(f32 *)(self + 0x104) = t;
                if (t > lbl_11_rodata_7FC) {
                    SpawnFallingObjectChild(self, self + 0x80, *(s32 *)(self + 0x100), *(s32 *)(self + 0x108));
                    *(s32 *)(self + 0x108) = *(s32 *)(self + 0x108) + 1;
                    if (*(s32 *)(self + 0x108) >= *(s32 *)(self + 0x10C)) {
                        *(s32 *)(self + 0x108) = 0;
                    }
                }
            }
        }
        SteerEnemyTowardsTarget(self, self + 0x150, self + 0x110);
        *(f32 *)(self + 0x120) = *(f32 *)(self + 0x120) - FrameDeltaTime;
        if (*(f32 *)(self + 0x120) < lbl_11_rodata_7FC) {
            *(f32 *)(self + 0x120) = lbl_11_rodata_7FC;
        }
        if (*(f32 *)(self + 0x104) <= lbl_11_rodata_7FC) {
            t = (f32)SelectProjectileEntry(self, *(s32 *)(self + 0x100), self + 0x80, *(s32 *)(self + 0x108));
            *(f32 *)(self + 0x104) = t;
            if (t > lbl_11_rodata_7FC) {
                SpawnFallingObjectChild(self, self + 0x80, *(s32 *)(self + 0x100), *(s32 *)(self + 0x108));
                *(s32 *)(self + 0x108) = *(s32 *)(self + 0x108) + 1;
                if (*(s32 *)(self + 0x108) >= *(s32 *)(self + 0x10C)) {
                    *(s32 *)(self + 0x108) = 0;
                }
            }
        } else {
            *(f32 *)(self + 0x104) = *(f32 *)(self + 0x104) - FrameDeltaTime;
        }
        *(f32 *)(self + 0x124) = *(f32 *)(self + 0x124) - FrameDeltaTime;
        if (*(f32 *)(self + 0x124) < lbl_11_rodata_7FC) {
            p = fn_8001DBB8(0);
            if (p != NULL) {
                q = *(u8 **)(p + 0x100);
                flag = 0;
                if (q == NULL) {
                    flag = 1;
                } else if (*(u8 *)(q + 4) == 7) {
                    flag = 1;
                }
                if (flag != 0) {
                    fn_8015E8A8(b10, self + 0x110, self + 0x80);
                    b10[1] = lbl_11_rodata_7FC;
                    if (fn_8015ECE4(b10) < lbl_11_rodata_820) {
                        SpawnFallingObjectChild(self, self + 0x80, *(s32 *)(self + 0x100), -1);
                        v = fn_80015AB8(0);
                        *(f32 *)(self + 0x124) = (f32)(v % 8 + 2);
                    }
                }
            }
        }
        return;
    }
}