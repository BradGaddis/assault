#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 GetObjectParamFloat();
extern s32 StepAngleToward();
extern f32 fn_8015ECE4(f32 *v);
extern f32 fn_80020510(f32 *a, f32 *b);
extern s32 fn_8001DB04();
extern s32 fn_8015F1BC(f32 x, f32 z);
extern void fn_8015E904(f32 *a, f32 *b);
extern void fn_8015E8DC(f32 *a, f32 *b, f32 c);
extern void fn_8015E8A8(f32 *dst, u8 *src, u8 *src2);
extern void fn_80094B80(u8 *dst, s32 a, f32 b);
extern f32 fn_8015F068();
extern f32 fn_8015EFD0();
extern void fn_80026310(u8 *p, s32 a, u8 *b, s32 c);
__declspec(section ".data") extern f32 lbl_11_rodata_1000;
__declspec(section ".data") extern f32 lbl_11_rodata_FD0;
__declspec(section ".data") extern const f32 lbl_11_rodata_FD4;
__declspec(section ".data") extern f32 lbl_11_rodata_FD8;
__declspec(section ".data") extern f32 lbl_11_rodata_FDC;
__declspec(section ".data") extern f32 lbl_11_rodata_FE0;
__declspec(section ".data") extern f32 lbl_11_rodata_FE4;
__declspec(section ".data") extern f32 lbl_11_rodata_FE8;
__declspec(section ".data") extern f32 lbl_11_rodata_FEC;
__declspec(section ".data") extern f32 lbl_11_rodata_FF0;
__declspec(section ".data") extern f32 lbl_11_rodata_FF4;
__declspec(section ".data") extern f32 lbl_11_rodata_FF8;
__declspec(section ".data") extern f32 lbl_11_rodata_FFC;
extern M2C_UNK lbl_802A2B50;
extern f32 lbl_80385AF8;
extern s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern f32 FrameDeltaTime;

s32 UpdateObjectHTick(void *arg0, u32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 v50[4] __attribute__((aligned(16)));
    f32 v40[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));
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