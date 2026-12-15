#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"
#include "main/game_audio.h"
#include "m8/m8.h"
#include "m8/m8_data.h"
#include "m8/m8_effects.h"
#include "m8/m8_object_h.h"
#include "m8/m8_types.h"

extern f32 FrameDeltaTime;

#define arg_sp10 v10[0]
#define arg_sp14 v10[1]
#define arg_sp18 v10[2]
#define arg_sp20 v20[0]
#define arg_sp28 v20[2]
#define arg_sp30 v30[0]
#define arg_sp34 v30[1]
#define arg_sp40 v40[0]
#define arg_sp44 v40[1]
#define arg_sp48 v40[2]
#define arg_sp50 v50[0]

typedef f32 A16[4] __attribute__((aligned(16)));
typedef struct { u32 a; u32 b; u32 c; } W3;

extern f32 GetObjectParamFloat();
extern s32 StepAngleToward();
extern f32 fn_80020510();
extern s32 fn_8001DB04();
extern void fn_80094B80();
extern void fn_80026310();
__declspec(section ".data") extern f32 lbl_11_rodata_1000;
__declspec(section ".data") extern f32 lbl_11_rodata_FD0;
__declspec(section ".data") extern f32 lbl_11_rodata_FDC;
__declspec(section ".data") extern f32 lbl_11_rodata_FE0;
__declspec(section ".data") extern f32 lbl_11_rodata_FE4;
__declspec(section ".data") extern f32 lbl_11_rodata_FE8;
__declspec(section ".data") extern f32 lbl_11_rodata_FEC;
__declspec(section ".data") extern f32 lbl_11_rodata_FF0;
__declspec(section ".data") extern f32 lbl_11_rodata_FF4;
__declspec(section ".data") extern f32 lbl_11_rodata_FF8;
__declspec(section ".data") extern f32 lbl_11_rodata_FFC;
extern M2C_UNK lbl_802A2B50[];
extern f32 lbl_80385AF8;
extern s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern s32 GetTableValueForObject();
extern u32 GetTableValueForObjectB();
extern void SetObjectIdFromParam();
extern void SamplePositionCurve();
extern s16 GetObjectTypeId();
extern void SetObjectParam();
extern void InitAttackParams();
extern void fn_800950A4();
extern void fn_80127D0C();
extern void fn_801278A0();
extern s32 fn_80015AB8();
extern void fn_8003D75C();
extern s32 UpdateObjectHTick(void *arg0, u32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
extern void DrawObjectH(u8 *self);
extern void FreeObjectH(void* p);
extern void UpdateObjectH(u8 *arg0);
extern s32 AbsorbHitCallbackB(u8 *__restrict self0, u8 *__restrict b, u8 *__restrict a);
extern f32 lbl_11_rodata_1010;
extern f32 lbl_11_rodata_1014;
extern u8 lbl_802307A4[];
extern u8 lbl_80233810[];
extern void InitObjectH(u8 *a, s32 x);
extern void fn_80127CC8();
extern void SpawnSceneChildObject();
extern void SpawnImpactEffect();
extern s32 UpdateObjectLifeState();
extern void UpdateSpringMotion();
extern void * GetEffectIdFromEntry();
extern f32 RotateTowardTarget();
extern void ClampVectorLength();
extern void fn_8001FDE0();
extern void fn_80024194();
extern s32 fn_80025494();
extern f32 fn_80065284();
extern void fn_80067728();
extern s32 fn_80091020();
extern s32 fn_800911D4();
extern void fn_800940CC();
extern void fn_80094654();
extern void fn_800CC4C0();
extern void fn_800FE83C();
__declspec(section ".data") extern f32 lbl_11_rodata_101C;
__declspec(section ".data") extern const f32 lbl_11_rodata_1020;
__declspec(section ".data") extern f32 lbl_11_rodata_1024;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_FB8;
extern s32 fn_8001EEC0();
extern void fn_800EB088();
extern void fn_8009145C();

/* ---- UpdateObjectHTick ---- */
s32 UpdateObjectHTick(void *arg0, u32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 v50[4] __attribute__((aligned(16)));
    f32 v40[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f30_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 var_f30;
    f32 var_f31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u8 *temp_r31;

    temp_r31 = M2C_FIELD(arg0, void **, 0x10);
    if ((u32) (M2C_FIELD(temp_r31, s32 *, 0) + 0x10000) != 0xFFFF) {
        goto block_2;
    }
    return 0;
block_2:
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) > 0) {
        goto block_4;
    }
    return 0;
block_4:
    if (arg1 != 0U) {
        goto block_7;
    }
    if ((s32) *arg2 != 1) {
        goto block_79;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    return 1;
block_7:
    if (arg1 != 1U) {
        goto block_19;
    }
    temp_r0 = *arg2;
    if (temp_r0 != 1) {
        goto block_12;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x188) == 0U) {
        goto block_11;
    }
    fn_80094B80(temp_r31 + 0x18C, 1, lbl_11_rodata_FD0);
block_11:
    return 1;
block_12:
    if (temp_r0 != 2) {
        goto block_14;
    }
    M2C_FIELD(temp_r31, f32 *, 0x130) = lbl_11_rodata_FD4;
    M2C_FIELD(temp_r31, u16 *, 6) = (u16) (M2C_FIELD(temp_r31, u16 *, 6) | 2);
    return 1;
block_14:
    if (temp_r0 != 3) {
        goto block_79;
    }
    temp_f30 = lbl_11_rodata_FD8;
    temp_f3 = M2C_FIELD(temp_r31, f32 *, 0x124);
    if (!(temp_f3 < temp_f30)) {
        goto block_18;
    }
    M2C_FIELD(temp_r31, f32 *, 0x124) = (lbl_80385B00 * lbl_11_rodata_FDC) + temp_f3;
    if (!(M2C_FIELD(temp_r31, f32 *, 0x124) >= temp_f30)) {
        goto block_18;
    }
    M2C_FIELD(temp_r31, f32 *, 0x124) = temp_f30;
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_18:
    return 1;
block_19:
    if (arg1 != 4U) {
        goto block_27;
    }
    temp_r0_2 = *arg2;
    if (temp_r0_2 != 1) {
        goto block_22;
    }
    M2C_FIELD(temp_r31, f32 *, 0x184) = lbl_11_rodata_FD4;
    M2C_FIELD(temp_r31, f32 *, 0x140) = M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(temp_r31, f32 *, 0x144) = M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(temp_r31, f32 *, 0x148) = M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    return 1;
block_22:
    if (temp_r0_2 != 3) {
        goto block_79;
    }
    temp_r3 = fn_8001DB04(0U);
    if (temp_r3 == 0) {
        goto block_26;
    }
    fn_8015E8A8(&arg_sp50, (u8 *) (temp_r3 + 0x80), temp_r31 + 0x80);
    temp_f30 = fn_8015ECE4(v50);
    if (!(temp_f30 < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_26;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_26:
    return 1;
block_27:
    if (arg1 != 2U) {
        goto block_42;
    }
    if ((s32) *arg2 != 3) {
        goto block_79;
    }
    temp_r3_2 = fn_8001DB04(0U);
    if (temp_r3_2 == 0) {
        goto block_38;
    }
    fn_8015E8A8(&arg_sp40, (u8 *) (temp_r3_2 + 0x80), temp_r31 + 0x80);
    temp_f31 = fn_80020510(v40, v40);
    temp_f30_2 = lbl_80385AF8;
    fn_8015E8DC(&arg_sp40, &arg_sp40, GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 0xE) / temp_f30_2 / temp_f30_2);
    M2C_FIELD(temp_r31, f32 *, 0x140) = M2C_FIELD(temp_r31, f32 *, 0x140) + arg_sp40;
    M2C_FIELD(temp_r31, f32 *, 0x144) = M2C_FIELD(temp_r31, f32 *, 0x144) + arg_sp44;
    temp_f1 = M2C_FIELD(temp_r31, f32 *, 0x148);
    M2C_FIELD(temp_r31, f32 *, 0x148) = temp_f1 + arg_sp48;
    var_f30 = fn_8015ECE4((f32 *) (temp_r31 + 0x140));
    fn_8015E904(&arg_sp40, (f32 *)(temp_r31 + 0x140));
    M2C_FIELD(temp_r31, u32 *, 0x17C) = fn_8015F1BC(arg_sp40, arg_sp48);
    temp_f1_2 = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 6) / lbl_80385AF8;
    if (!(var_f30 > temp_f1_2)) {
        goto block_32;
    }
    var_f30 = temp_f1_2;
    fn_8015E8DC((f32 *)(temp_r31 + 0x140), &arg_sp40, temp_f1_2);
block_32:
    M2C_FIELD(temp_r31, f32 *, 0x184) = var_f30;
    M2C_FIELD(temp_r31, s32 *, 0x180) = (s32) ((lbl_11_rodata_FE0 * M2C_FIELD(temp_r31, f32 *, 0x184) * lbl_11_rodata_FE4 * (f32) lbl_80385AFC * lbl_11_rodata_FE8) + (f32) M2C_FIELD(temp_r31, s32 *, 0x180));
    M2C_FIELD(temp_r31, f32 *, 0x130) = M2C_FIELD(temp_r31, f32 *, 0x130) - FrameDeltaTime;
    if (!(M2C_FIELD(temp_r31, f32 *, 0x130) <= lbl_11_rodata_FD4)) {
        goto block_34;
    }
    M2C_FIELD(temp_r31, f32 *, 0x130) = lbl_11_rodata_FD4;
block_34:
    if (!(temp_f31 < lbl_11_rodata_FEC)) {
        goto block_39;
    }
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x80)) {
        goto block_39;
    }
    if (lbl_11_rodata_FD4 != M2C_FIELD(temp_r31, f32 *, 0x130)) {
        goto block_39;
    }
    M2C_FIELD(arg0, s32 *, 8) = 5;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_39;
block_38:
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_39:
    fn_8015E8A8(&arg_sp30, temp_r31 + 0x170, temp_r31 + 0x80);
    arg_sp34 = lbl_11_rodata_FD4;
    temp_f31_2 = fn_8015ECE4(v30);
    temp_f30_3 = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 5);
    if (!(temp_f31_2 >= (GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4) + temp_f30_3))) {
        goto block_41;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_41:
    return 1;
block_42:
    if (arg1 != 5U) {
        goto block_53;
    }
    temp_r0_3 = *arg2;
    if (temp_r0_3 != 1) {
        goto block_47;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x188) == 0U) {
        goto block_46;
    }
    fn_80094B80(temp_r31 + 0x18C, 1, lbl_11_rodata_FD0);
block_46:
    M2C_FIELD(temp_r31, f32 *, 0x148) = lbl_11_rodata_FD4;
    M2C_FIELD(temp_r31, f32 *, 0x140) = lbl_11_rodata_FD4;
    M2C_FIELD(temp_r31, f32 *, 0x184) = lbl_11_rodata_FD4;
    M2C_FIELD(temp_r31, f32 *, 0x130) = lbl_11_rodata_FF0;
    return 1;
block_47:
    if (temp_r0_3 != 3) {
        goto block_79;
    }
    temp_r3_3 = fn_8001DB04(0U);
    if (temp_r3_3 == 0) {
        goto block_51;
    }
    fn_8015E8A8(&arg_sp20, (u8 *) (temp_r3_3 + 0x80), temp_r31 + 0x80);
    M2C_FIELD(temp_r31, u32 *, 0x12C) = fn_8015F1BC(arg_sp20, arg_sp28);
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, u32 *, 0x12C), (s32) (lbl_80385AFC << 0xB) / 256);
    M2C_FIELD(temp_r31, f32 *, 0x130) = M2C_FIELD(temp_r31, f32 *, 0x130) - FrameDeltaTime;
    if (!(M2C_FIELD(temp_r31, f32 *, 0x130) <= lbl_11_rodata_FD4)) {
        goto block_52;
    }
    M2C_FIELD(arg0, s32 *, 8) = 6;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_52;
block_51:
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_52:
    return 1;
block_53:
    if (arg1 != 6U) {
        goto block_63;
    }
    temp_r0_4 = *arg2;
    if (temp_r0_4 != 1) {
        goto block_56;
    }
    M2C_FIELD(temp_r31, f32 *, 0x144) = lbl_11_rodata_FF4 * FrameDeltaTime;
    M2C_FIELD(temp_r31, f32 *, 0x140) = FrameDeltaTime * (lbl_11_rodata_FF8 * fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94)));
    M2C_FIELD(temp_r31, f32 *, 0x148) = FrameDeltaTime * (lbl_11_rodata_FF8 * fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94)));
    fn_80026310(temp_r31, 5, temp_r31 + 0x80, 0x4C);
    M2C_FIELD(temp_r31, f32 *, 0x130) = lbl_11_rodata_FFC;
    return 1;
block_56:
    if (temp_r0_4 != 2) {
        goto block_58;
    }
    M2C_FIELD(temp_r31, f32 *, 0x148) = lbl_11_rodata_FD4;
    M2C_FIELD(temp_r31, f32 *, 0x140) = lbl_11_rodata_FD4;
    return 1;
block_58:
    if (temp_r0_4 != 3) {
        goto block_79;
    }
    M2C_FIELD(temp_r31, f32 *, 0x130) = M2C_FIELD(temp_r31, f32 *, 0x130) - FrameDeltaTime;
    if (!(M2C_FIELD(temp_r31, f32 *, 0x130) <= lbl_11_rodata_FD4)) {
        goto block_62;
    }
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x80)) {
        goto block_62;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    M2C_FIELD(temp_r31, f32 *, 0x130) = lbl_11_rodata_FD8;
block_62:
    return 1;
block_63:
    if (arg1 != 3U) {
        goto block_78;
    }
    if ((s32) *arg2 != 3) {
        goto block_79;
    }
    fn_8015E8A8(&arg_sp10, temp_r31 + 0x170, temp_r31 + 0x80);
    arg_sp14 = lbl_11_rodata_FD4;
    if (!(fn_8015ECE4(v10) < lbl_11_rodata_FD8)) {
        goto block_67;
    }
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_67:
    fn_8015E904(&arg_sp10, &arg_sp10);
    fn_8015E8DC(&arg_sp10, &arg_sp10, lbl_11_rodata_1000 * FrameDeltaTime / lbl_80385AF8);
    M2C_FIELD(temp_r31, f32 *, 0x140) = M2C_FIELD(temp_r31, f32 *, 0x140) + arg_sp10;
    M2C_FIELD(temp_r31, f32 *, 0x144) = M2C_FIELD(temp_r31, f32 *, 0x144) + arg_sp14;
    temp_f1_3 = M2C_FIELD(temp_r31, f32 *, 0x148);
    M2C_FIELD(temp_r31, f32 *, 0x148) = temp_f1_3 + arg_sp18;
    var_f31 = fn_8015ECE4((f32 *) (temp_r31 + 0x140));
    fn_8015E904(&arg_sp10, (f32 *)(temp_r31 + 0x140));
    M2C_FIELD(temp_r31, u32 *, 0x17C) = fn_8015F1BC(arg_sp10, arg_sp18);
    temp_f1_4 = lbl_11_rodata_FF8 * FrameDeltaTime;
    if (!(var_f31 > temp_f1_4)) {
        goto block_69;
    }
    var_f31 = temp_f1_4;
    fn_8015E8DC((f32 *)(temp_r31 + 0x140), &arg_sp10, temp_f1_4);
block_69:
    M2C_FIELD(temp_r31, f32 *, 0x184) = var_f31;
    M2C_FIELD(temp_r31, s32 *, 0x180) = (s32) ((lbl_11_rodata_FE0 * M2C_FIELD(temp_r31, f32 *, 0x184) * lbl_11_rodata_FE4 * (f32) lbl_80385AFC * lbl_11_rodata_FE8) + (f32) M2C_FIELD(temp_r31, s32 *, 0x180));
    M2C_FIELD(temp_r31, f32 *, 0x130) = M2C_FIELD(temp_r31, f32 *, 0x130) - FrameDeltaTime;
    if (!(M2C_FIELD(temp_r31, f32 *, 0x130) <= lbl_11_rodata_FD4)) {
        goto block_71;
    }
    M2C_FIELD(temp_r31, f32 *, 0x130) = lbl_11_rodata_FD4;
block_71:
    temp_f30_4 = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 5);
    if (!(var_f31 < (GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4) + temp_f30_4))) {
        goto block_77;
    }
    temp_r3_4 = fn_8001DB04(0U);
    if (temp_r3_4 == 0) {
        goto block_77;
    }
    fn_8015E8A8(&arg_sp10, (u8 *) (temp_r3_4 + 0x80), temp_r31 + 0x80);
    if (!(fn_80020510(v10, v10) < lbl_11_rodata_FEC)) {
        goto block_77;
    }
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x80)) {
        goto block_77;
    }
    if (lbl_11_rodata_FD4 != M2C_FIELD(temp_r31, f32 *, 0x130)) {
        goto block_77;
    }
    M2C_FIELD(arg0, s32 *, 8) = 5;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_77:
    return 1;
block_78:
    return 0;
block_79:
    return 0;
}

/* ---- InitObjectH ---- */
void InitObjectH(u8 *a, s32 x) {
    u32 r4;
    f32 fr;
    f32 fv;
    void *p;

    *(s32 *)(a + 0x11C) = x;
    *(s16 *)(a + 0xF4) = GetObjectTypeId(*(s32 *)(a + 0x11C));
    *(u32 *)(a + 0x1B0) = GetTableValueForObjectB(*(s32 *)(a + 0x11C));
    *(void **)(a + 0x188) = NULL;
    *(s16 *)(a + 0x1E4) = 0;
    *(s32 *)(a + 0x1B8) = 0;
    SetObjectParam(a, 0x39);
    InitAttackParams(a + 0x1BC, 0x4C);
    *(u8 **)(a + 0x1BC) = a;
    *(s32 *)(a + 0xA8) = 0x661;
    *(void **)(a + 0x188) = lbl_802307A4;
    if (GetTableValueForObject(*(s32 *)(a + 0x11C)) > 8) {
        p = (void *)CreateObject(ObjectArena, (u32)a, -1, 0x400);
        if (p != NULL) {
            *(s16 *)((u8 *)p + 0xE) = 0x3F8;
            *(u32 *)(a + 0x1B4) = (u32)p;
        }
    }
    fn_800950A4(a + 0x18C, *(u32 *)(a + 0x1B0), *(void **)(a + 0x188), lbl_80233810);
    *(s16 *)(a + 0x120) = 0x2CD;
    *(f32 *)(a + 0x128) = lbl_11_rodata_FD8;
    *(void **)(a + 0xC4) = AbsorbHitCallbackB;
    r4 = *(u16 *)(a + 0xC8) | 0xC000;
    *(u16 *)(a + 0xC8) = r4;
    SetObjectIdFromParam(a, *(s32 *)(a + 0x11C));
    *(s32 *)(a + 0x150) = (s32)(lbl_11_rodata_1010 * GetObjectParamFloat(*(s32 *)(a + 0x11C), 0xC) / lbl_11_rodata_1014);
    fr = lbl_11_rodata_1010 * GetObjectParamFloat(*(s32 *)(a + 0x11C), 0xB);
    fv = lbl_11_rodata_FD4;
    *(s32 *)(a + 0x154) = (s32)(fr / lbl_11_rodata_1014);
    *(f32 *)(a + 0x124) = fv;
    *(s16 *)(a + 0x122) = 0;
    *(f32 *)(a + 0x13C) = fv;
    *(s32 *)(a + 0x3B0) = -1;
    *(s16 *)(a + 0xE) = 0x3C0;
    *(void **)(a + 0x20) = UpdateObjectH;
    *(void **)(a + 0x28) = FreeObjectH;
    *(void **)(a + 0x2C) = DrawObjectH;
    *(u16 *)(a + 6) = *(u16 *)(a + 6) | 1;
    *(u16 *)(a + 6) = *(u16 *)(a + 6) & 0xFFFFFFFD;
    *(s8 *)(a + 4) = 4;
    fn_80127D0C(a + 0x100, a, UpdateObjectHTick);
    fn_801278A0(*(u32 *)(a + 0x100));
    *(s8 *)(a + 0xAC) = 2;
    *(s32 *)(a + 0x94) = fn_80015AB8(3);
    SamplePositionCurve(*(s32 *)(a + 0x11C), a + 0x80);
    *(f32 *)(a + 0x170) = *(f32 *)(a + 0x80);
    *(f32 *)(a + 0x174) = *(f32 *)(a + 0x84);
    *(f32 *)(a + 0x178) = *(f32 *)(a + 0x88);
    fn_8003D75C(a);
}

/* ---- SpawnObjectH ---- */
u32 SpawnObjectH(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);

    if (p != 0) {
        InitObjectH((u8 *) p, arg1);
    }
    return p;
}

/* ---- DrawObjectH ---- */
/*
 * Draw callback of the ObjectH family (installed at self+0x2C by InitObjectH).
 *
 * Two very different paths:
 *
 *   mode 5/6 (self+0x104)  Build the full object matrix from the position and
 *                          the X/Y/Z rotation ids and hand it, plus the model
 *                          id, to DrawModelInstance.
 *
 *   anything else          Billboard: spin the +X axis by the yaw at +0x17C,
 *                          turn it into a tilt matrix from the angle at +0x180,
 *                          then draw the flat model 0x661 at the position.
 */
void DrawObjectH(u8 *self) {
    u8 worldMtx[0x40] __attribute__((aligned(16)));
    u8 rotMtx[0x40];
    Vec4 axis;
    Vec4 axisTilt;
    u8 *node;
    u32 mode;
    u32 light;

    /* Model nodes are attached objects; without one, use the matrix embedded
     * in the object itself at +0x230. */
    if (*(u32 *) (self + OBJECTH_CHILD) != 0) {node = (u8 *) *(u32 *) (self + OBJECTH_CHILD) + 0x38;} else {
        node = self + OBJECTH_NODE_MTX;
    }

    mode = *(u32 *) (self + OBJECTH_DRAW_MODE);
    if ((mode == 6) || (mode == 5)) {
        if (lbl_11_rodata_FD8 != *(f32 *) (self + OBJECTH_FADE)) {
            SetFadeValue(*(f32 *) (self + OBJECTH_FADE));
        }
        light = *(u32 *) (self + OBJECTH_LIGHT_CFG);
        if (light != 0) {
            SetGlobalLightColor((void *) light);
        }
        fn_8015D1C4();
        fn_8015D840(*(f32 *) (self + OBJECTH_POS), *(f32 *) (self + OBJECTH_POS + 4), *(f32 *) (self + OBJECTH_POS + 8));
        fn_8015D840(lbl_11_rodata_FD4, lbl_11_rodata_1018, lbl_11_rodata_FD4);
        fn_8015D484(*(u32 *) (self + OBJECTH_ROT_Y));
        fn_8015D2A4(*(u32 *) (self + OBJECTH_ROT_X));
        fn_8015D660(*(u32 *) (self + OBJECTH_ROT_Z));
        fn_8015D25C(worldMtx);
        DrawModelInstance(self, *(s16 *) (self + OBJECTH_MODEL_ID), node, 0, 0, worldMtx);
        return;
    }

    *(Vec3 *) &axis = lbl_11_rodata_FC4;
    fn_8015D1C4();
    fn_8015D484(*(u32 *) (self + OBJECTH_BILLBOARD_YAW));
    fn_8015EAE8((Vec *) &axis, (Vec *) &axis);
    *(Vec3 *) &axisTilt = *(Vec3 *) &axis;
    MakeRotationMatrixFromAxisAngle((f32 *) rotMtx, (f32 *) &axisTilt, *(u32 *) (self + OBJECTH_BILLBOARD_PITCH));
    fn_8015D1C4(); fn_8015D840(*(f32 *) (self + OBJECTH_POS), *(f32 *) (self + OBJECTH_POS + 4), *(f32 *) (self + OBJECTH_POS + 8)); fn_8015D974(rotMtx);
    BeginEffectRender(self);
    fn_8001FD28(self);
    fn_80162108(0x661);
    fn_8001FCF0(self);
    EndEffectRender(self);
}

/* ---- FreeObjectH ---- */
void FreeObjectH(void* p) {
    fn_80127CC8((u8 *)p + 0x100);
}

/* ---- UpdateObjectH ---- */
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
        SpawnSceneChildObject(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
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

/* ---- AbsorbHitCallbackB ---- */
s32 AbsorbHitCallbackB(u8 *__restrict self0, u8 *__restrict b, u8 *__restrict a) {
    u8 *self = self0;
    s32 n = fn_8001EEC0(b);

    if ((s32) *(s16 *) (self + 0xDE) > 0 && n > 0) {
        *(s16 *) (self + 0xDE) = (s16) (*(s16 *) (self + 0xDE) - n);
        *(f32 *) (self + 0xE8) = lbl_11_rodata_FD8;
        fn_800EB088(a + 8, *(u8 *) (b + 0x2A), 5, 0);
        if (*(s16 *) (self + 0xDE) <= 0) {
            *(s16 *) (self + 0xDE) = 0;
            *(u16 *) (self + 0x06) = (u16) (*(u16 *) (self + 0x06) & 0xFFFFFFFD);
            fn_80020FD4(self, 6, b, a);
            return 1;
        }
        fn_8009145C(0x36, self + 0x80, lbl_11_rodata_FD8, lbl_11_rodata_FD4, 0, 0);
    }
    return 0;
}
