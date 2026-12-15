#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

typedef f32 A16[4] __attribute__((aligned(16)));
typedef struct { u32 a; u32 b; u32 c; } W3;

extern void SpawnScenarioChildObject(u32, s32, void *, void *, s32);
extern void SpawnImpactEffect(void *, u32);
extern s32 UpdateObjectLifeState(void *, u32);
extern void UpdateSpringMotion(void *, void *);
extern void *GetEffectIdFromEntry(u32);
extern f32 RotateTowardTarget(u8 *, u8 *, void *);
extern void ClampVectorLength(void *, f32);
extern void fn_8001FDE0(void *);
extern void fn_80024194(void *, void *);
extern s32 fn_80025494(void *);
extern f32 fn_80065284(void *, void *, f32, s32, s32);
extern void fn_80067728(void);
extern s32 fn_80091020(s32, f32);
extern s32 fn_800911D4(u32, u32, u32, u32, f32, f32);
extern void fn_800940CC(u8 *, u8 *, s32);
extern void fn_80094654(u8 *, f32);
extern void fn_800CC4C0(void *, s32, void *, f32, f32, s32, s32, s32, s32);
extern void fn_800FE83C(s32, void *, f32, f32, f32);
extern void fn_8015E8DC(void *, void *);

__declspec(section ".data") extern f32 lbl_11_rodata_101C;
__declspec(section ".data") extern const f32 lbl_11_rodata_1020;
__declspec(section ".data") extern f32 lbl_11_rodata_1024;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_FB8;
__declspec(section ".data") extern const f32 lbl_11_rodata_FD4;
__declspec(section ".data") extern f32 lbl_11_rodata_FD8;
__declspec(section ".data") extern const f32 lbl_11_rodata_FE4;
__declspec(section ".data") extern f32 lbl_11_rodata_FFC;
extern f32 FrameDeltaTime;

void UpdateObjectH(u8 *arg0) {
    f32 vD[16] __attribute__((aligned(16)));
    A16 vC;
    A16 vB;
    A16 vA;
    void *handle;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f31;
    f32 bw;
    f32 *bufp;
    f32 *ffcp;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    u32 temp_r5;
    s32 temp_ret;
    void *r29val;
    s32 i;
    u32 flag;
    f32 phi_f1;

    handle = GetEffectIdFromEntry(M2C_FIELD(arg0, s32 *, 0x11C));
    if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
        fn_800FE83C(0, handle, M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88));
    }
    fn_8001FDE0(arg0);
    UpdateSpringMotion(arg0, arg0 + 0x1F0);
    M2C_FIELD(arg0, f32 *, 0x144) = (f32) (M2C_FIELD(arg0, f32 *, 0x144) - (lbl_11_rodata_101C * FrameDeltaTime * FrameDeltaTime));
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0x144));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0x140));
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x88);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (temp_f2 + M2C_FIELD(arg0, f32 *, 0x148));
    ClampVectorLength(arg0 + 0xD0, lbl_11_rodata_FE4);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0xD0));
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0xD4));
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x88);
    temp_f1 = temp_f2_2 + M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg0, f32 *, 0x88) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) lbl_11_rodata_FD4;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) lbl_11_rodata_FD4;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) lbl_11_rodata_FD4;
    fn_80024194(arg0, vC);
    ClampVectorLength(vC, lbl_11_rodata_FE4);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + vC[0]);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + vC[1]);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + vC[2]);
    fn_80067828(M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x88), lbl_11_rodata_1020);
    ffcp = (f32 *) &lbl_11_rodata_FFC;
    temp_f31 = lbl_11_rodata_FD4;
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) & 0xFFFFFF7F);
    i = 0;
    do {
        vB[0] = M2C_FIELD(arg0, f32 *, 0x80);
        vB[1] = M2C_FIELD(arg0, f32 *, 0x84);
        vB[2] = M2C_FIELD(arg0, f32 *, 0x88);
        bw = fn_80065284(vB, vD, *ffcp, 0, 0x20);
        if (bw >= temp_f31) {
            fn_8015E8DC(vB, &vD[2]);
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + vB[0]);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + vB[1]);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + vB[2]);
            M2C_FIELD(arg0, f32 *, 0x144) = (f32) lbl_11_rodata_FD4;
            M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 0x80);
            r29val = (void *) (*(s16 *) ((u8*)(vD + 6)));
        }
        i = i + 1;
    } while (i < 2);
    *(W3 *) vA = *(W3 *) &lbl_11_rodata_FB8;
    vA[0] = M2C_FIELD(arg0, f32 *, 0x80);
    vA[1] = M2C_FIELD(arg0, f32 *, 0x84) - lbl_11_rodata_FE4;
    vA[2] = M2C_FIELD(arg0, f32 *, 0x88);
    flag = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0x122) & 0x80)) {
        flag = 1;
    }
    fn_800CC4C0(arg0 + 0x3B4, (s32) arg0, vA, (f32) (M2C_FIELD(arg0, f32 *, 0x184) / FrameDeltaTime), lbl_11_rodata_FD8, (s32) r29val, (s32) flag, ((s32)0), ((s32)0));
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x184);
    if (temp_f0 > lbl_11_rodata_FD4) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x3B0) == -1) {
            temp_r3_2 = fn_800911D4(0x29U, (u32) (arg0 + 0x80), 0U, (u32) arg0, lbl_11_rodata_FD8, lbl_11_rodata_FD4);
            M2C_FIELD(arg0, s32 *, 0x3B0) = temp_r3_2;
        }
    } else if ((lbl_11_rodata_FD4 == temp_f0) || (flag == 1)) {
        temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x3B0);
        if (temp_r3_3 != -1) {
            temp_r3_4 = fn_80091020((s32) temp_r3_3, lbl_11_rodata_FD4);
            M2C_FIELD(arg0, s32 *, 0x3B0) = temp_r3_4;
        }
    }
    fn_80067728();
    phi_f1 = RotateTowardTarget(arg0 + 0x160, arg0 + 0x90, &vD[2]);
    if ((u16) M2C_FIELD(arg0, u16 *, 0x1E4) != 0) {
        temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x13C);
        phi_f1 = lbl_11_rodata_FD4;
        if (temp_f2_3 > lbl_11_rodata_FD4) {
            M2C_FIELD(arg0, f32 *, 0x13C) = (f32) (temp_f2_3 - FrameDeltaTime);
            if (M2C_FIELD(arg0, f32 *, 0x13C) < lbl_11_rodata_FD4) {
                M2C_FIELD(arg0, f32 *, 0x13C) = (f32) lbl_11_rodata_FD4;
            }
        } else if ((u32) M2C_FIELD(arg0, u32 *, 0x104) == 6U) {
            M2C_FIELD(arg0, f32 *, 0x1C0) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 0x1C4) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x1C8) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
            temp_ret = fn_80025494(arg0 + 0x1BC);
            if (temp_ret > 0) {
                M2C_FIELD(arg0, f32 *, 0x13C) = (f32) lbl_11_rodata_FD8;
            }
        }
    }
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x188);
    if (temp_r5) {
        u32 p = M2C_FIELD(arg0, u32 *, 0x1B4);
        if (p != 0U) {
            fn_800940CC((u8 *) (p + 0x38), arg0 + 0x18C, (s32) temp_r5);
        } else {
            fn_800940CC(arg0 + 0x230, arg0 + 0x18C, (s32) temp_r5);
        }
        fn_80094654(arg0 + 0x18C, lbl_11_rodata_FD8);
    }
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        SpawnScenarioChildObject(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
        M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFE);
        SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
        RemoveObjectChildren(ObjectArena, (s32) arg0);
        fn_8003CFD0(ObjectArena, (s32) arg0);
        return;
    }
    if (UpdateObjectLifeState(arg0, M2C_FIELD(arg0, s32 *, 0x11C)) < 0) {
        SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
        RemoveObjectChildren(ObjectArena, (s32) arg0);
        fn_8003CFD0(ObjectArena, (s32) arg0);
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x84) < lbl_11_rodata_1024) {
        SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
        RemoveObjectChildren(ObjectArena, (s32) arg0);
        fn_8003CFD0(ObjectArena, (s32) arg0);
    }
}
