#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 GetObjectParamFloat();
extern s32 StepAngleToward();
extern void fn_80094B80();
extern void fn_800D335C();
extern void fn_800D2EF8();
extern s32 fn_80015AB8();
extern s32 fn_8001DB04();
extern void fn_8015E8A8();
extern f32 fn_8015ECE4();
extern void fn_8015E904();
extern s32 fn_8015F1BC();
extern void fn_8015E8DC();
extern f32 fn_8015F068();
extern f32 fn_8015EFD0();
extern void fn_8015D214();
extern void fn_8015EAE8();
extern f32 fn_80020510();
__declspec(section ".data") extern const f32 lbl_11_rodata_1028;
__declspec(section ".data") extern f32 lbl_11_rodata_102C;
__declspec(section ".data") extern f32 lbl_11_rodata_1030;
__declspec(section ".data") extern f32 lbl_11_rodata_1034;
__declspec(section ".data") extern const f32 lbl_11_rodata_1038;
__declspec(section ".data") extern f32 lbl_11_rodata_103C;
__declspec(section ".data") extern f32 lbl_11_rodata_1040;
__declspec(section ".data") extern f32 lbl_11_rodata_1044;
__declspec(section ".data") extern f32 lbl_11_rodata_1048;
__declspec(section ".data") extern f32 lbl_11_rodata_104C;
__declspec(section ".data") extern f32 lbl_11_rodata_1050;
__declspec(section ".data") extern f32 lbl_11_rodata_1054;
extern M2C_UNK lbl_802A2B50;
extern f32 lbl_80385AF8;
extern volatile s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern f32 FrameDeltaTime;

s32 UpdateObjectITick(void *arg0, u32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 sp_frame[96] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame + 0x0))
#define arg_sp10 (*(s32 *)(sp_frame + 0x0))
#define arg_sp14 (*(s32 *)(sp_frame + 0x4))
#define arg_sp18 (*(M2C_UNK *)(sp_frame + 0x8))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp24 (*(f32 *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp38 (*(f32 *)(sp_frame + 0x28))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp50 (*(f32 *)(sp_frame + 0x40))
#define arg_sp54 (*(f32 *)(sp_frame + 0x44))
#define arg_sp58 (*(f32 *)(sp_frame + 0x48))
#define arg_sp60 (*(f32 *)(sp_frame + 0x50))
#define arg_sp68 (*(f32 *)(sp_frame + 0x58))

    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 t_exec;
    f32 temp_f31;
    f32 temp_f30;
    f32 ret_f30;
    f32 var_f30;
    f32 angle_f29;
    f32 ratio_f1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r3_2;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u8 *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x10);
    if ((u32) (M2C_FIELD(temp_r30, s32 *, 0) + 0x10000) != 0xFFFF) {
        goto block_2;
    }
    return 0;
block_2:
    if (M2C_FIELD(temp_r30, s16 *, 0xDE) > 0) {
        goto block_4;
    }
    return 0;
block_4:
    if (arg1 != 0U) {
        goto block_7;
    }
    if ((s32) *arg2 != 1) {
        goto block_86;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    return 1;
block_7:
    if (arg1 != 1U) {
        goto block_15;
    }
    temp_r0 = *arg2;
    if (temp_r0 != 2) {
        goto block_10;
    }
    M2C_FIELD(temp_r30, u16 *, 6) = (u16) (M2C_FIELD(temp_r30, u16 *, 6) | 2);
    return 1;
block_10:
    if (temp_r0 != 3) {
        goto block_86;
    }
    temp_f3 = M2C_FIELD(temp_r30, f32 *, 0x128);
    if (!(temp_f3 < lbl_11_rodata_1028)) {
        goto block_14;
    }
    M2C_FIELD(temp_r30, f32 *, 0x128) = (f32) ((lbl_80385B00 * lbl_11_rodata_102C) + temp_f3);
    if (!(M2C_FIELD(temp_r30, f32 *, 0x128) >= lbl_11_rodata_1028)) {
        goto block_14;
    }
    M2C_FIELD(temp_r30, f32 *, 0x128) = (f32) lbl_11_rodata_1028;
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_14:
    return 1;
block_15:
    if (arg1 != 2U) {
        goto block_29;
    }
    temp_r0_2 = *arg2;
    if (temp_r0_2 != 1) {
        goto block_20;
    }
    M2C_FIELD(temp_r30, f32 *, 0x140) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(temp_r30, f32 *, 0x144) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(temp_r30, f32 *, 0x148) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    if ((u32) M2C_FIELD(temp_r30, u32 *, 0x16C) == 0U) {
        goto block_19;
    }
    fn_80094B80(temp_r30 + 0x170, 1, M2C_FIELD(&lbl_11_rodata_1030, f32 *, 0));
block_19:
    M2C_FIELD(temp_r30, f32 *, 0x134) = (f32) lbl_11_rodata_1034;
    fn_800D335C(&arg_sp18, temp_r30 + 0x250, temp_r30,
                0xA9, 0, 0, 0, 1, lbl_11_rodata_1028);
    arg_sp10 = M2C_FIELD(temp_r30, s32 *, 0x250);
    arg_sp14 = M2C_FIELD(temp_r30, s32 *, 0x254);
    fn_800D2EF8(&arg_sp10, temp_r30 + 0x210);
    return 1;
block_20:
    if (temp_r0_2 != 3) {
        goto block_86;
    }
    M2C_FIELD(temp_r30, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x134) - FrameDeltaTime);
    if (!(M2C_FIELD(temp_r30, f32 *, 0x134) <= lbl_11_rodata_1038)) {
        goto block_23;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_23:
    temp_f1 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 4);
    temp_f2 = M2C_FIELD(temp_r30, f32 *, 0x14C);
    if (!(temp_f2 < temp_f1)) {
        goto block_28;
    }
    if (!(temp_f2 >= lbl_11_rodata_1038)) {
        goto block_28;
    }
    temp_r3 = fn_8001DB04(0U);
    if (temp_r3 == 0) {
        goto block_28;
    }
    if ((u8) M2C_FIELD(temp_r3, u8 *, 4) == 6) {
        goto block_28;
    }
    M2C_FIELD(arg0, s32 *, 8) = 6;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_28:
    return 1;
block_29:
    if (arg1 != 3U) {
        goto block_43;
    }
    temp_r0_3 = *arg2;
    if (temp_r0_3 != 2) {
        goto block_32;
    }
    M2C_FIELD(temp_r30, f32 *, 0x140) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(temp_r30, f32 *, 0x144) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(temp_r30, f32 *, 0x148) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    return 1;
block_32:
    if (temp_r0_3 != 1) {
        goto block_34;
    }
    temp_f30 = M2C_FIELD(temp_r30, f32 *, 0x160);
    temp_f31 = M2C_FIELD(temp_r30, f32 *, 0x168);
    angle_f29 = (lbl_11_rodata_103C * ((f32) fn_80015AB8(3) / lbl_11_rodata_1040)) + lbl_11_rodata_1028;
    temp_r3_2 = fn_80015AB8(3);
    arg_sp60 = (angle_f29 * fn_8015F068(temp_r3_2)) + temp_f30;
    arg_sp68 = (angle_f29 * fn_8015EFD0(temp_r3_2)) + temp_f31;
    fn_8015E8A8(&arg_sp50, &arg_sp60, temp_r30 + 0x80);
    arg_sp54 = lbl_11_rodata_1038;
    t_exec = fn_8015ECE4(&arg_sp50);
    fn_8015E904(&arg_sp50, &arg_sp50);
    M2C_FIELD(temp_r30, u32 *, 0x130) = fn_8015F1BC(arg_sp50, arg_sp58);
    fn_8015E8DC(temp_r30 + 0x140, &arg_sp50, lbl_11_rodata_103C / lbl_80385AF8);
    M2C_FIELD(temp_r30, f32 *, 0x134) = (f32) (t_exec * lbl_11_rodata_1044);
    return 1;
block_34:
    if (temp_r0_3 != 3) {
        goto block_86;
    }
    M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, u32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    M2C_FIELD(temp_r30, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x134) - FrameDeltaTime);
    if (!(M2C_FIELD(temp_r30, f32 *, 0x134) <= lbl_11_rodata_1038)) {
        goto block_37;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_37:
    temp_f1 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 4);
    temp_f2 = M2C_FIELD(temp_r30, f32 *, 0x14C);
    if (!(temp_f2 < temp_f1)) {
        goto block_42;
    }
    if (!(temp_f2 >= lbl_11_rodata_1038)) {
        goto block_42;
    }
    temp_r3_3 = fn_8001DB04(0U);
    if (temp_r3_3 == 0) {
        goto block_42;
    }
    if ((u8) M2C_FIELD(temp_r3_3, u8 *, 4) == 6) {
        goto block_42;
    }
    M2C_FIELD(arg0, s32 *, 8) = 6;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_42:
    return 1;
block_43:
    if (arg1 != 6U) {
        goto block_56;
    }
    temp_r0_4 = *arg2;
    if (temp_r0_4 != 1) {
        goto block_48;
    }
    if ((u32) M2C_FIELD(temp_r30, u32 *, 0x16C) == 0U) {
        goto block_47;
    }
    fn_80094B80(temp_r30 + 0x170, 2, M2C_FIELD(&lbl_11_rodata_1030, f32 *, 0));
block_47:
    return 1;
block_48:
    if (temp_r0_4 != 3) {
        goto block_86;
    }
    if ((temp_r3_4 = fn_8001DB04(0U)) != 0) {
        goto block_51;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_55;
block_51:
    if ((u8) M2C_FIELD(temp_r3_4, u8 *, 4) != 6) {
        goto block_53;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_55;
block_53:
    fn_8015E8A8(&arg_sp40, temp_r3_4 + 0x80, temp_r30 + 0x80);
    M2C_FIELD(temp_r30, u32 *, 0x130) = fn_8015F1BC(arg_sp40, arg_sp48);
    M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, u32 *, 0x130), (s32) (lbl_80385AFC << 0xA) / 256);
    if ((s32) M2C_FIELD(temp_r30, u8 *, 0x190) != 1) {
        goto block_55;
    }
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_55:
    return 1;
block_56:
    if (arg1 != 4U) {
        goto block_82;
    }
    temp_r0_5 = *arg2;
    if (temp_r0_5 != 1) {
        goto block_61;
    }
    M2C_FIELD(temp_r30, f32 *, 0x134) = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 1);
    if ((u32) M2C_FIELD(temp_r30, u32 *, 0x16C) == 0U) {
        goto block_60;
    }
    fn_80094B80(temp_r30 + 0x170, 3, M2C_FIELD(&lbl_11_rodata_1030, f32 *, 0));
block_60:
    return 1;
block_61:
    if (temp_r0_5 != 2) {
        goto block_63;
    }
    M2C_FIELD(temp_r30, f32 *, 0x15C) = (f32) lbl_11_rodata_103C;
    return 1;
block_63:
    if (temp_r0_5 != 3) {
        goto block_86;
    }
    if ((temp_r3_5 = fn_8001DB04(0U)) != 0) {
        goto block_66;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_81;
block_66:
    if ((u8) M2C_FIELD(temp_r3_5, u8 *, 4) != 6) {
        goto block_68;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_81;
block_68:
    fn_8015E8A8(&arg_sp30, temp_r3_5 + 0x80, temp_r30 + 0x80);
    M2C_FIELD(temp_r30, u32 *, 0x130) = fn_8015F1BC(arg_sp30, arg_sp38);
    temp_f1 = (lbl_11_rodata_1048 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 9)) / lbl_11_rodata_104C;
    M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, u32 *, 0x130), (s32) (temp_f1 / lbl_80385AF8));
    temp_f31 = fn_8015ECE4(&arg_sp30);
    if (!((lbl_11_rodata_1050 + GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 3)) < temp_f31)) {
        goto block_70;
    }
    M2C_FIELD(temp_r30, f32 *, 0x15C) = (f32) lbl_11_rodata_1038;
block_70:
    var_f30 = lbl_80385AF8;
    arg_sp24 = lbl_11_rodata_1038;
    arg_sp20 = lbl_11_rodata_1038;
    arg_sp28 = (GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 0xE) / var_f30) / var_f30;
    fn_8015D214(temp_r30 + 0x40);
    fn_8015EAE8(&arg_sp20, &arg_sp20);
    arg_sp24 = lbl_11_rodata_1038;
    M2C_FIELD(temp_r30, f32 *, 0x140) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x140) + arg_sp20);
    temp_f1 = M2C_FIELD(temp_r30, f32 *, 0x148);
    M2C_FIELD(temp_r30, f32 *, 0x148) = (f32) (temp_f1 + arg_sp28);
    arg_sp20 = M2C_FIELD(temp_r30, f32 *, 0x140);
    arg_sp28 = M2C_FIELD(temp_r30, f32 *, 0x148);
    ret_f30 = fn_80020510(&arg_sp20, &arg_sp20);
    ratio_f1 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 5) / lbl_80385AF8;
    if (!(ret_f30 > ratio_f1)) {
        goto block_72;
    }
    fn_8015E8DC(&arg_sp20, &arg_sp20, ratio_f1);
    M2C_FIELD(temp_r30, f32 *, 0x140) = arg_sp20;
    M2C_FIELD(temp_r30, f32 *, 0x148) = arg_sp28;
block_72:
    if (!(M2C_FIELD(temp_r3_5, f32 *, 0x84) > M2C_FIELD(temp_r30, f32 *, 0x84))) {
        goto block_74;
    }
    {
        f32 t = lbl_11_rodata_1054 * FrameDeltaTime;
        t = t * FrameDeltaTime;
        M2C_FIELD(temp_r30, f32 *, 0x144) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x144) + t);
    }
    goto block_75;
block_74:
    {
        f32 t = lbl_11_rodata_1054 * FrameDeltaTime;
        t = t * FrameDeltaTime;
        M2C_FIELD(temp_r30, f32 *, 0x144) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x144) - t);
    }
block_75:
    var_f30 = (M2C_FIELD(temp_r3_5, u8 *, 4) == 7) ? lbl_11_rodata_1034 : lbl_11_rodata_1038;
    M2C_FIELD(temp_r30, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x134) - FrameDeltaTime);
    if (M2C_FIELD(temp_r30, f32 *, 0x134) <= lbl_11_rodata_1038) {
        goto block_80;
    }
    if (!(temp_f31 <= (var_f30 + GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x11C), 3)))) {
        goto block_81;
    }
block_80:
    M2C_FIELD(arg0, s32 *, 8) = 7;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_81:
    return 1;
block_82:
    if (arg1 != 7U) {
        goto block_85;
    }
    if ((s32) *arg2 != 1) {
        goto block_86;
    }
    M2C_FIELD(temp_r30, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x122) | 0x40);
    return 1;
block_85:
    return 0;
block_86:
    return 0;
}