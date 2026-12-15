#include "dolphin/types.h"
#include "m2c_macros.h"

extern s32 fn_8015D484(s32);
extern s32 fn_8015D2A4(s32);
extern s32 fn_8015D660(s32);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8015D1C4(void);
extern void fn_8015D25C(void *);
extern void fn_8015EAE8(void *, void *);
extern void fn_80094B80(u8 *, s32, f32);
extern f32 GetObjectParamFloat();
extern s32 StepAngleToward();           /* extern */
extern s32 IsInputDisabled();                            /* extern */
extern M2C_UNK TriggerCameraShake(); /* extern */
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_F50;
__declspec(section ".data") extern const f32 lbl_11_rodata_F5C;
__declspec(section ".data") extern const f32 lbl_11_rodata_F60;
__declspec(section ".data") extern const f32 lbl_11_rodata_F64;
__declspec(section ".data") extern const f32 lbl_11_rodata_F68;
__declspec(section ".data") extern const f32 lbl_11_rodata_F6C;
__declspec(section ".data") extern const f32 lbl_11_rodata_F70;
__declspec(section ".data") extern const f32 lbl_11_rodata_F74;
__declspec(section ".data") extern const f32 lbl_11_rodata_F78;
__declspec(section ".data") extern const f32 lbl_11_rodata_F7C;
__declspec(section ".data") extern const f32 lbl_11_rodata_F80;
__declspec(section ".data") extern const f32 lbl_11_rodata_F84;
__declspec(section ".data") extern const f32 lbl_11_rodata_F88;
__declspec(section ".data") extern const f32 lbl_11_rodata_F8C;
__declspec(section ".data") extern const f32 lbl_11_rodata_F90;
__declspec(section ".data") extern const f32 lbl_11_rodata_F94;
__declspec(section ".data") extern const f32 lbl_11_rodata_F98;
__declspec(section ".data") extern const f32 lbl_11_rodata_F9C;
extern f32 lbl_80385AF8;
extern s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern f32 FrameDeltaTime;

    extern M2C_UNK __m2c_bw3;
    extern M2C_UNK __attribute__((aligned(16))) __m2c_bw2;
    extern M2C_UNK __attribute__((aligned(16))) __m2c_bw1;
extern f32 fn_8015ECE4(void *);
extern f32 fn_8015EFD0();
extern f32 fn_8015F068();
s32 UpdateBarrierAction(void *arg0, u32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 __attribute__((aligned(16))) __m2c_bw1;
    f32 __m2c_bw2;
    f32 __m2c_bw3;
    u8 sp_frame[336] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x10))
#define arg_sp10 (*(s32 *)(sp_frame + 0x0))
#define arg_sp14 (*(f32 *)(sp_frame + 0x4))
#define arg_sp18 (*(s32 *)(sp_frame + 0x8))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp24 (*(f32 *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp30 (*(M2C_UNK *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp50 (*(f32 *)(sp_frame + 0x40))
#define arg_sp58 (*(f32 *)(sp_frame + 0x48))
#define arg_sp60 (*(f32 *)(sp_frame + 0x50))
#define arg_sp64 (*(f32 *)(sp_frame + 0x54))
#define arg_sp68 (*(f32 *)(sp_frame + 0x58))
#define arg_sp70 (*(f32 *)(sp_frame + 0x60))
#define arg_sp78 (*(f32 *)(sp_frame + 0x68))
#define arg_sp80 (*(M2C_UNK *)(sp_frame + 0x70))
#define arg_sp90 (*(f32 *)(sp_frame + 0x80))
#define arg_sp98 (*(f32 *)(sp_frame + 0x88))
#define arg_spA0 (*(f32 *)(sp_frame + 0x90))
#define arg_spA4 (*(f32 *)(sp_frame + 0x94))
#define arg_spA8 (*(f32 *)(sp_frame + 0x98))
#define arg_spB0 (*(f32 *)(sp_frame + 0xA0))
#define arg_spB8 (*(f32 *)(sp_frame + 0xA8))
#define arg_spC0 (*(f32 *)(sp_frame + 0xB0))
#define arg_spC8 (*(f32 *)(sp_frame + 0xB8))
#define arg_spD0 (*(f32 *)(sp_frame + 0xC0))
#define arg_spD4 (*(f32 *)(sp_frame + 0xC4))
#define arg_spD8 (*(f32 *)(sp_frame + 0xC8))
#define arg_spE0 (*(M2C_UNK *)(sp_frame + 0xD0))
#define arg_sp120 (*(M2C_UNK *)(sp_frame + 0x110))

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 var_f31;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r5;
    u16 temp_r3_3;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r6;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u32 temp_ret_4;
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
        goto block_198;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    return 1;
block_7:
    if (arg1 != 1U) {
        goto block_21;
    }
    temp_r0 = *arg2;
    if (temp_r0 != 1) {
        goto block_12;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_11;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 1, lbl_11_rodata_F5C);
block_11:
    return 1;
block_12:
    if (temp_r0 != 2) {
        goto block_14;
    }
    M2C_FIELD(temp_r31, u16 *, 6) = (u16) (M2C_FIELD(temp_r31, u16 *, 6) | 2);
    return 1;
block_14:
    if (temp_r0 != 3) {
        goto block_198;
    }
    temp_f3 = M2C_FIELD(temp_r31, f32 *, 0x128);
    if (!(temp_f3 < lbl_11_rodata_F60)) {
        goto block_18;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) ((lbl_80385B00 * lbl_11_rodata_F64) + temp_f3);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x128) >= lbl_11_rodata_F60)) {
        goto block_18;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) lbl_11_rodata_F60;
block_18:
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x800)) {
        goto block_20;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_20:
    return 1;
block_21:
    if (arg1 != 2U) {
        goto block_33;
    }
    temp_r0_2 = *arg2;
    if (temp_r0_2 != 1) {
        goto block_26;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_25;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0x16, lbl_11_rodata_F5C);
block_25:
    return 1;
block_26:
    if (temp_r0_2 != 3) {
        goto block_198;
    }
    temp_f3_2 = M2C_FIELD(temp_r31, f32 *, 0x128);
    if (!(temp_f3_2 < lbl_11_rodata_F60)) {
        goto block_30;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) ((lbl_80385B00 * lbl_11_rodata_F64) + temp_f3_2);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x128) > lbl_11_rodata_F60)) {
        goto block_30;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) lbl_11_rodata_F60;
block_30:
    if ((s32) M2C_FIELD(temp_r31, u8 *, 0x17C) != 1) {
        goto block_32;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) lbl_11_rodata_F60;
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_32:
    return 1;
block_33:
    if (arg1 != 3U) {
        goto block_45;
    }
    temp_r0_3 = *arg2;
    if (temp_r0_3 != 1) {
        goto block_38;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_37;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 1, lbl_11_rodata_F5C);
block_37:
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) ((lbl_11_rodata_F6C * ((f32) fn_80015AB8(3) / lbl_11_rodata_F70)) + lbl_11_rodata_F68);
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) lbl_11_rodata_F74;
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) lbl_11_rodata_F74;
    return 1;
block_38:
    if (temp_r0_3 != 3) {
        goto block_198;
    }
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_F74)) {
        goto block_41;
    }
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_41:
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_44;
    }
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_F74) {
        goto block_44;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_44:
    return 1;
block_45:
    if (arg1 != 4U) {
        goto block_48;
    }
    if ((s32) *arg2 != 3) {
        goto block_198;
    }
    M2C_FIELD(temp_r31, s32 *, 0x130) = fn_80015AB8(3);
    M2C_FIELD(arg0, s32 *, 8) = 5;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    return 1;
block_48:
    if (arg1 != 5U) {
        goto block_65;
    }
    temp_r0_4 = *arg2;
    if (temp_r0_4 != 1) {
        goto block_54;
    }
    if ((s32) (u16) (M2C_FIELD(temp_r31, s32 *, 0x130) - M2C_FIELD(temp_r31, s32 *, 0x94)) >= 0x8000) {
        goto block_52;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0xB, lbl_11_rodata_F5C);
    goto block_53;
block_52:
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0xC, lbl_11_rodata_F5C);
block_53:
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) lbl_11_rodata_F74;
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) lbl_11_rodata_F74;
    return 1;
block_54:
    if (temp_r0_4 != 3) {
        goto block_198;
    }
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    if ((s32) M2C_FIELD(temp_r31, s32 *, 0x94) != (s32) M2C_FIELD(temp_r31, s32 *, 0x130)) {
        goto block_59;
    }
    if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_F70) < lbl_11_rodata_F78)) {
        goto block_58;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_59;
block_58:
    M2C_FIELD(arg0, s32 *, 8) = 6;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_59:
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_62;
    }
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_F74) {
        goto block_62;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_62:
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_64;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_64:
    return 1;
block_65:
    if (arg1 != 6U) {
        goto block_79;
    }
    temp_r0_5 = *arg2;
    if (temp_r0_5 != 1) {
        goto block_68;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 2, lbl_11_rodata_F5C);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) ((lbl_11_rodata_F68 * ((f32) fn_80015AB8(3) / lbl_11_rodata_F70)) + lbl_11_rodata_F60);
    return 1;
block_68:
    if (temp_r0_5 != 3) {
        goto block_198;
    }
    arg_spD4 = lbl_11_rodata_F74;
    arg_spD0 = lbl_11_rodata_F74;
    arg_spD8 = lbl_11_rodata_F60 / lbl_80385AF8;
    fn_8015D214((s32) (temp_r31 + 0x40));
    fn_8015EAE8(&arg_spD0, &arg_spD0);
    M2C_FIELD(temp_r31, f32 *, 0x140) = arg_spD0;
    M2C_FIELD(temp_r31, f32 *, 0x148) = arg_spD8;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_F74)) {
        goto block_73;
    }
    if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_F70) < lbl_11_rodata_F78)) {
        goto block_72;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_73;
block_72:
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_73:
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_76;
    }
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_F74) {
        goto block_76;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_76:
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_78;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_78:
    return 1;
block_79:
    if (arg1 != 7U) {
        goto block_96;
    }
    temp_r0_6 = *arg2;
    if (temp_r0_6 != 1) {
        goto block_84;
    }
    M2C_FIELD(temp_r31, f32 *, 0x13C) = (f32) lbl_11_rodata_F68;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_F74;
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_83;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0x11, lbl_11_rodata_F5C);
block_83:
    return 1;
block_84:
    if (temp_r0_6 != 3) {
        goto block_198;
    }
    temp_r3 = fn_8001DBB8(0U);
    if (temp_r3 != 0) {
        goto block_87;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_95;
block_87:
    fn_8015E8A8(&arg_spC0, temp_r3 + 0x80, temp_r31 + 0x80);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_F74)) {
        goto block_93;
    }
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x13C) <= lbl_11_rodata_F60)) {
        goto block_90;
    }
    temp_r29 = fn_80015AB8(3) & 0x7FFF;
    M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) ((temp_r29 + fn_8015F1BC(arg_spC0, arg_spC8)) - 0x4000);
    goto block_91;
block_90:
    temp_r29_2 = fn_80015AB8(3) & 0x7FFF;
    M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) (temp_r29_2 + fn_8015F1BC(arg_spC0, arg_spC8) + 0x4000);
block_91:
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_F60;
    M2C_FIELD(temp_r31, f32 *, 0x13C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x13C) - lbl_11_rodata_F60);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x13C) <= lbl_11_rodata_F74)) {
        goto block_93;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_93:
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (FrameDeltaTime * (lbl_11_rodata_F7C * fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (FrameDeltaTime * (lbl_11_rodata_F7C * fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_95;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_95:
    return 1;
block_96:
    if (arg1 != 8U) {
        goto block_118;
    }
    temp_r0_7 = *arg2;
    if (temp_r0_7 != 1) {
        goto block_101;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_100;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0x11, lbl_11_rodata_F5C);
block_100:
    M2C_FIELD(temp_r31, f32 *, 0x138) = (f32) lbl_11_rodata_F74;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_F74;
    return 1;
block_101:
    if (temp_r0_7 != 3) {
        goto block_198;
    }
    temp_r3_2 = fn_8001DBB8(0U);
    if (temp_r3_2 != 0) {
        goto block_104;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_117;
block_104:
    fn_8015E8A8(&arg_spB0, temp_r3_2 + 0x80, temp_r31 + 0x80);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_F74)) {
        goto block_109;
    }
    M2C_FIELD(temp_r31, s32 *, 0x130) = fn_8015F1BC(arg_spB0, arg_spB8);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_F60;
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_F74)) {
        goto block_109;
    }
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 3))) {
        goto block_109;
    }
    if (IsInputDisabled(temp_r31 + 0x80) != 1) {
        goto block_109;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_109:
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (FrameDeltaTime * (lbl_11_rodata_F7C * fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (FrameDeltaTime * (lbl_11_rodata_F7C * fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_111;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_111:
    temp_r3_3 = M2C_FIELD(temp_r31, u16 *, 0x122);
    if (!(temp_r3_3 & 0x400)) {
        goto block_113;
    }
    M2C_FIELD(arg0, s32 *, 8) = 7;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_117;
block_113:
    if (!(temp_r3_3 & 0x80)) {
        goto block_116;
    }
    M2C_FIELD(temp_r31, f32 *, 0x138) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x138) + FrameDeltaTime);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x138) >= lbl_11_rodata_F80)) {
        goto block_117;
    }
    M2C_FIELD(arg0, s32 *, 8) = 7;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_117;
block_116:
    M2C_FIELD(temp_r31, f32 *, 0x138) = (f32) lbl_11_rodata_F74;
block_117:
    return 1;
block_118:
    if (arg1 != 9U) {
        goto block_142;
    }
    temp_r0_8 = *arg2;
    if (temp_r0_8 != 1) {
        goto block_121;
    }
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 1);
    return 1;
block_121:
    if (temp_r0_8 != 3) {
        goto block_198;
    }
    temp_r3_4 = fn_8001DBB8(0U);
    if (temp_r3_4 != 0) {
        goto block_124;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_141;
block_124:
    if (M2C_FIELD(temp_r31, u16 *, 0x122) & 1) {
        goto block_134;
    }
    fn_8015E8A8(&arg_sp90, temp_r3_4 + 0x80, temp_r31 + 0x80);
    temp_f31 = fn_8015ECE4(&arg_sp90);
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), fn_8015F1BC(arg_sp90, arg_sp98), (s32) (lbl_80385AFC << 8) / 256);
    arg_spA4 = lbl_11_rodata_F74;
    arg_spA0 = lbl_11_rodata_F74;
    arg_spA8 = (GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 5) / lbl_80385AF8) * lbl_11_rodata_F84;
    fn_8015D1C4();
    fn_8015D840(M2C_FIELD(temp_r31, f32 *, 0x80), M2C_FIELD(temp_r31, f32 *, 0x84), M2C_FIELD(temp_r31, f32 *, 0x88));
    fn_8015D484(M2C_FIELD(temp_r31, s32 *, 0x130) + M2C_FIELD(temp_r31, s32 *, 0x94));
    fn_8015D2A4(M2C_FIELD(temp_r31, s32 *, 0x90));
    fn_8015D660(M2C_FIELD(temp_r31, s32 *, 0x98));
    fn_8015D25C(&arg_sp120);
    fn_8015EAE8(&arg_spA0, &arg_spA0);
    M2C_FIELD(temp_r31, f32 *, 0x140) = arg_spA0;
    M2C_FIELD(temp_r31, f32 *, 0x148) = arg_spA8;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_F74)) {
        goto block_141;
    }
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 1);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_F74;
    if (!(temp_f31 > GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_128;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_141;
block_128:
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) > GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 3))) {
        goto block_131;
    }
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_F74) {
        goto block_131;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_141;
block_131:
    temp_cr0_eq = (s32) ((f32) fn_80015AB8(3) / lbl_11_rodata_F70 < lbl_11_rodata_F5C);
    if (temp_cr0_eq) {
        goto block_141;
    }
    if (IsInputDisabled(temp_r31 + 0x80) != 1) {
        goto block_141;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_141;
block_134:
    fn_8015E8A8(&arg_sp80, temp_r3_4 + 0x80, temp_r31 + 0x80);
    temp_f31_2 = fn_8015ECE4(&arg_sp80);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (lbl_11_rodata_F78 + ((f32) fn_80015AB8(3) / lbl_11_rodata_F70));
    M2C_FIELD(temp_r31, s32 *, 0x130) = 0xC000;
    if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_F70) < lbl_11_rodata_F84)) {
        goto block_137;
    }
    if (!(temp_f31_2 < lbl_11_rodata_F7C)) {
        goto block_137;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xA;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_140;
block_137:
    if (!(fn_80015AB8(3) & 1)) {
        goto block_139;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 5, lbl_11_rodata_F5C);
    goto block_140;
block_139:
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x140);
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x148);
    temp_r5 = M2C_FIELD(temp_r31, s32 *, 0x130);
    M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) (temp_r5 + 0x8000);
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 4, lbl_11_rodata_F5C);
block_140:
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFE);
block_141:
    return 1;
block_142:
    if (arg1 != 0xAU) {
        goto block_154;
    }
    temp_r0_9 = *arg2;
    if (temp_r0_9 != 1) {
        goto block_147;
    }
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (lbl_11_rodata_F78 + ((f32) fn_80015AB8(3) / lbl_11_rodata_F70));
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_146;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 3, lbl_11_rodata_F5C);
block_146:
    return 1;
block_147:
    if (temp_r0_9 != 3) {
        goto block_198;
    }
    temp_r3_5 = fn_8001DBB8(0U);
    if (temp_r3_5 != 0) {
        goto block_150;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_153;
block_150:
    fn_8015E8A8(&arg_sp70, temp_r3_5 + 0x80, temp_r31 + 0x80);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_F74)) {
        goto block_152;
    }
    M2C_FIELD(arg0, s32 *, 8) = 9;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_152:
    M2C_FIELD(temp_r31, s32 *, 0x130) = fn_8015F1BC(arg_sp70, arg_sp78);
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    arg_sp64 = lbl_11_rodata_F74;
    arg_sp60 = lbl_11_rodata_F74;
    arg_sp68 = (GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 5) / lbl_80385AF8) * lbl_11_rodata_F84;
    fn_8015D1C4();
    fn_8015D840(M2C_FIELD(temp_r31, f32 *, 0x80), M2C_FIELD(temp_r31, f32 *, 0x84), M2C_FIELD(temp_r31, f32 *, 0x88));
    fn_8015D484(M2C_FIELD(temp_r31, s32 *, 0x94) + 0x8000);
    fn_8015D2A4(M2C_FIELD(temp_r31, s32 *, 0x90));
    fn_8015D660(M2C_FIELD(temp_r31, s32 *, 0x98));
    fn_8015D25C(&arg_spE0);
    fn_8015EAE8(&arg_sp60, &arg_sp60);
    M2C_FIELD(temp_r31, f32 *, 0x140) = arg_sp60;
    M2C_FIELD(temp_r31, f32 *, 0x148) = arg_sp68;
block_153:
    return 1;
block_154:
    if (arg1 != 0xBU) {
        goto block_168;
    }
    temp_r0_10 = *arg2;
    if (temp_r0_10 != 1) {
        goto block_164;
    }
    temp_r6 = fn_8001DB04(0U);
    temp_cr0_eq = temp_r6 == 0;
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) lbl_11_rodata_F74;
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) lbl_11_rodata_F74;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_F84;
    if (temp_cr0_eq == 0) {
        goto block_158;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_163;
block_158:
    fn_8015E8A8(&arg_sp50, temp_r6 + 0x80, temp_r31 + 0x80);
    M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) fn_8015F1BC(arg_sp50, arg_sp58);
    if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_F70) < lbl_11_rodata_F88)) {
        goto block_161;
    }
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 0x1000);
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_163;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0xF, lbl_11_rodata_F5C);
    goto block_163;
block_161:
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_163;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0xD, lbl_11_rodata_F5C);
block_163:
    return 1;
block_164:
    if (temp_r0_10 != 3) {
        goto block_198;
    }
    temp_f1 = (lbl_11_rodata_F8C * GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 9)) / lbl_11_rodata_F90;
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (temp_f1 / lbl_80385AF8), temp_f1, lbl_11_rodata_F90);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_F74)) {
        goto block_167;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xC;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_167:
    return 1;
block_168:
    if (arg1 != 0xCU) {
        goto block_186;
    }
    temp_r0_11 = *arg2;
    if (temp_r0_11 != 1) {
        goto block_182;
    }
    temp_r3_6 = fn_8001DB04(0U);
    if (temp_r3_6 != 0) {
        goto block_172;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_181;
block_172:
    arg_sp40 = fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94));
    arg_sp48 = fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94));
    arg_sp20 = M2C_FIELD(temp_r3_6, f32 *, 0x80);
    temp_f1_2 = M2C_FIELD(temp_r3_6, f32 *, 0x84);
    arg_sp24 = temp_f1_2;
    arg_sp28 = M2C_FIELD(temp_r3_6, f32 *, 0x88);
    arg_sp24 = temp_f1_2 - lbl_11_rodata_F94;
    fn_8015E8A8(&arg_sp30, &arg_sp20, temp_r31 + 0x80);
    temp_f1_3 = fn_8015ECE4(&arg_sp30);
    if (lbl_11_rodata_F74 == temp_f1_3) {
        goto block_174;
    }
    arg_sp44 = arg_sp34 / temp_f1_3;
    goto block_175;
block_174:
    arg_sp44 = lbl_11_rodata_F74;
block_175:
    arg_sp20 = M2C_FIELD(temp_r31, f32 *, 0x80);
    arg_sp24 = M2C_FIELD(temp_r31, f32 *, 0x84);
    arg_sp28 = M2C_FIELD(temp_r31, f32 *, 0x88);
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x1000)) {
        goto block_178;
    }
    var_f31 = lbl_11_rodata_F98;
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_180;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0x13, lbl_11_rodata_F5C);
    goto block_180;
block_178:
    var_f31 = lbl_11_rodata_F9C;
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_180;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0x12, lbl_11_rodata_F5C);
block_180:
    arg_sp24 += var_f31;
    TriggerCameraShake(temp_r31, &arg_sp20, &arg_sp40, 0x5E);
    *(s32 *)(void *)&arg_sp14 = M2C_FIELD(&lbl_11_rodata_F50, s32 *, 4);
    arg_sp10 = M2C_FIELD(&lbl_11_rodata_F50, s32 *, 0);
    arg_sp18 = M2C_FIELD(&lbl_11_rodata_F50, s32 *, 8);
    arg_sp14 = var_f31;
    fn_800CF3D0((u32) temp_r31, 0x5EU, (u32) (temp_r31 + 0x40), (u32) &arg_sp10, 1U, lbl_11_rodata_F9C);
block_181:
    return 1;
block_182:
    if (temp_r0_11 != 3) {
        goto block_198;
    }
    if ((s32) M2C_FIELD(temp_r31, u8 *, 0x17C) != 1) {
        goto block_185;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xD;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_185:
    return 1;
block_186:
    if (arg1 != 0xDU) {
        goto block_197;
    }
    temp_r0_12 = *arg2;
    if (temp_r0_12 != 2) {
        goto block_193;
    }
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x1000)) {
        goto block_191;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_192;
    }
    fn_80094B80((u8 *) (temp_r31 + 0x15C), 0x14, lbl_11_rodata_F5C);
    goto block_192;
block_191:
    M2C_FIELD(arg0, s32 *, 8) = 9;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_192:
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFFEFFF);
    return 1;
block_193:
    if (temp_r0_12 != 3) {
        goto block_198;
    }
    if ((s32) M2C_FIELD(temp_r31, u8 *, 0x17C) != 1) {
        goto block_196;
    }
    M2C_FIELD(arg0, s32 *, 8) = 9;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_196:
    return 1;
block_197:
    return 0;
block_198:
    return 0;
}