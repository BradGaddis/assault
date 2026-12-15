#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 fn_80061EE4();
extern f32 fn_8015ECE4();
void *GetTableSubEntry(u8, s16, s32);                    /* extern */
void *FindTableEntry(u8, s16, M2C_UNK, s32);           /* extern */
extern M2C_UNK SetPositionFromIndex();                   /* extern */
extern f32 GetObjectParamFloat();                   /* extern */
extern M2C_UNK ComputePitchYawFromEntry();                  /* extern */
extern M2C_UNK SetDrawColorFromEntry();                 /* extern */
extern M2C_UNK SetObjectIdFromParam();         /* extern */
extern M2C_UNK GetAngleFromEntry(); /* extern */
extern s16 GetObjectTypeId();                            /* extern */
extern u32 StepAngleToward();                     /* extern */
extern void ObjectETick();
extern void DamageAndKnockback();
__declspec(section ".data") extern f32 lbl_11_rodata_BB0;
__declspec(section ".data") extern f32 lbl_11_rodata_BB4;
__declspec(section ".data") extern f32 lbl_11_rodata_BB8;
__declspec(section ".data") extern const f32 lbl_11_rodata_BC4;
__declspec(section ".data") extern f32 lbl_11_rodata_BC8;
__declspec(section ".data") extern f32 lbl_11_rodata_BCC;
__declspec(section ".data") extern f32 lbl_11_rodata_BD0;
__declspec(section ".data") extern f32 lbl_11_rodata_BD4;
__declspec(section ".data") extern f32 lbl_11_rodata_BD8;
__declspec(section ".data") extern f32 lbl_11_rodata_BDC;
__declspec(section ".data") extern f32 lbl_11_rodata_BE0;
__declspec(section ".data") extern f32 lbl_11_rodata_BE4;
__declspec(section ".data") extern f32 lbl_11_rodata_BE8;
__declspec(section ".data") extern f32 lbl_11_rodata_BEC;
__declspec(section ".data") extern f32 lbl_11_rodata_BF0;
__declspec(section ".data") extern f32 lbl_11_rodata_BF4;
__declspec(section ".data") extern f32 lbl_11_rodata_BF8;
__declspec(section ".data") extern f32 lbl_11_rodata_BFC;
__declspec(section ".data") extern f32 lbl_11_rodata_C00;
extern void fn_8015E8DC(f32, void *, void *);
extern M2C_UNK lbl_802A2B50;
extern s32 lbl_80385AFC;
extern f32 FrameDeltaTime;
extern void *lbl_80386450;

void UpdateObjectDAttack(u8 *arg0) {
    f32 __m2c_bw1;
    f32 __attribute__((aligned(16))) __m2c_bw2;
    f32 __attribute__((aligned(16))) __m2c_bw3;
    f32 __attribute__((aligned(16))) __m2c_bw4;
    f32 __m2c_bw5;
    u8 sp_frame[112] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(s32 *)(sp_frame - 0x10))
#define arg_sp14 (*(s32 *)(sp_frame - 0xC))
#define arg_sp18 (*(s32 *)(sp_frame - 0x8))
#define arg_sp1C (*(s32 *)(sp_frame - 0x4))
#define arg_sp20 (*(s32 *)(sp_frame + 0x0))
#define arg_sp24 (*(s32 *)(sp_frame + 0x4))
#define arg_sp28 (*(s32 *)(sp_frame + 0x8))
#define arg_sp2C (*(s32 *)(sp_frame + 0xC))
#define arg_sp30 (*(s32 *)(sp_frame + 0x10))
#define arg_sp34 (*(s32 *)(sp_frame + 0x14))
#define arg_sp38 (*(s32 *)(sp_frame + 0x18))
#define arg_sp40 (*(f32 *)(sp_frame + 0x20))
#define arg_sp44 (*(f32 *)(sp_frame + 0x24))
#define arg_sp48 (*(f32 *)(sp_frame + 0x28))
#define arg_sp50 (*(f32 *)(sp_frame + 0x30))
#define arg_sp54 (*(f32 *)(sp_frame + 0x34))
#define arg_sp58 (*(f32 *)(sp_frame + 0x38))
#define arg_sp60 (*(f32 *)(sp_frame + 0x40))
#define arg_sp70 (*(M2C_UNK *)(sp_frame + 0x50))

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f31;
    f32 temp_f3;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_r0;
    s32 temp_r29;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r4;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u8 *temp_r0_2;
    u8 *temp_r29_2;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_r31 = M2C_FIELD(arg0, void **, 0x100);
    if (temp_r0 == 2) {
        goto block_28;
    }
    if ((temp_r0 >= 2) != 0) {
        goto block_5;
    }
    if (temp_r0 == 0) {
        goto block_8;
    }
    if ((temp_r0 >= 0) != 0) {
        goto block_25;
    }
    goto block_55;
block_5:
    if (temp_r0 == 4) {
        goto block_38;
    }
    if (temp_r0 >= 4) {
        goto block_55;
    }
    goto block_33;
block_8:
    GetAngleFromEntry(temp_r31, arg0 + 0x150, arg0 + 0x15C, arg0 + 0x160);
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x15C)) {
        goto block_10;
    }
    M2C_FIELD(arg0, f32 *, 0x15C) = (f32) lbl_11_rodata_BC8;
block_10:
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x160)) {
        goto block_12;
    }
    M2C_FIELD(arg0, f32 *, 0x160) = (f32) lbl_11_rodata_BC8;
block_12:
    M2C_FIELD(arg0, f32 *, 0x168) = GetObjectParamFloat(M2C_FIELD(arg0, void **, 0x100), 4);
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x168)) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) lbl_11_rodata_BC8;
block_14:
    M2C_FIELD(arg0, f32 *, 0x164) = GetObjectParamFloat(M2C_FIELD(arg0, void **, 0x100), 3);
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x164)) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0x164) = (f32) lbl_11_rodata_BC8;
block_16:
    M2C_FIELD(arg0, s32 *, 0x198) = (s32) ((lbl_11_rodata_BCC * (FrameDeltaTime * GetObjectParamFloat(M2C_FIELD(arg0, void **, 0x100), 9))) / lbl_11_rodata_BD0);
    if (lbl_11_rodata_BC4 != (f32) M2C_FIELD(arg0, s32 *, 0x198)) {
        goto block_18;
    }
    M2C_FIELD(arg0, s32 *, 0x198) = 0x800;
block_18:
    M2C_FIELD(arg0, f32 *, 0x128) = GetObjectParamFloat(M2C_FIELD(arg0, void **, 0x100), 1);
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x128)) {
        goto block_20;
    }
    M2C_FIELD(arg0, f32 *, 0x128) = (f32) lbl_11_rodata_BB4;
block_20:
    M2C_FIELD(arg0, f32 *, 0x1A0) = GetObjectParamFloat(M2C_FIELD(arg0, void **, 0x100), 6);
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x1A0)) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) lbl_11_rodata_BD4;
block_22:
    M2C_FIELD(arg0, f32 *, 0x19C) = GetObjectParamFloat(M2C_FIELD(arg0, void **, 0x100), 7);
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x19C)) {
        goto block_24;
    }
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) lbl_11_rodata_BB0;
block_24:
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_55;
block_25:
    temp_r3 = FindTableEntry(M2C_FIELD(temp_r31, u8 *, 0xE), M2C_FIELD(temp_r31, s16 *, 0xA), 0x14, M2C_FIELD(arg0, s32 *, 0x13C));
    if (temp_r3 == NULL) {
        goto block_27;
    }
    SetPositionFromIndex(arg0 + 0x110, M2C_FIELD(temp_r3, s32 *, 0x10));
    fn_8015E8A8(&arg_sp60, arg0 + 0x110, arg0 + 0x80);
    fn_8015E904(&arg_sp60, &arg_sp60);
    ComputePitchYawFromEntry(arg0 + 0x90, &arg_sp60);
    M2C_FIELD(arg0, f32 *, 0x18C) = (f32) M2C_FIELD(temp_r3, f32 *, 4);
    fn_8015E8DC(M2C_FIELD(arg0, f32 *, 0x18C) * FrameDeltaTime, arg0 + 0x170, &arg_sp60);
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) M2C_FIELD(temp_r3, s32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x188) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    fn_8015E8A8(&arg_sp60, arg0 + 0x110, arg0 + 0x80);
    __m2c_bw1 = (fn_8015ECE4());
    M2C_FIELD(arg0, f32 *, 0x130) = (*( f32 *)(void *)&__m2c_bw1);
    M2C_FIELD(arg0, s32 *, 0x138) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_55;
block_27:
    fn_801269FC(NULL, arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    fn_8015E8A8(&arg_sp60, arg0 + 0x110, arg0 + 0x80);
    fn_8015E904(&arg_sp60, &arg_sp60);
    ComputePitchYawFromEntry(arg0 + 0x90, &arg_sp60);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_55;
block_28:
    fn_8015E8A8(&arg_sp60, arg0 + 0x110, arg0 + 0x80);
    __m2c_bw2 = (fn_8015ECE4());
    temp_f1 = (*( f32 *)(void *)&__m2c_bw2);
    if (!(temp_f1 > M2C_FIELD(arg0, f32 *, 0x130))) {
        goto block_32;
    }
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x174) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x13C) = (s32) (M2C_FIELD(arg0, s32 *, 0x13C) + 1);
    temp_r3_2 = GetTableSubEntry(M2C_FIELD(temp_r31, u8 *, 0xE), M2C_FIELD(temp_r31, s16 *, 0xA), M2C_FIELD(arg0, s32 *, 0x140));
    if ((s16) M2C_FIELD(temp_r3_2, s16 *, 0) != 0x14) {
        goto block_31;
    }
    SetPositionFromIndex(arg0 + 0x110, M2C_FIELD(temp_r3_2, s32 *, 0x10));
    fn_8015E8A8(&arg_sp60, arg0 + 0x110, arg0 + 0x80);
    fn_8015E904(&arg_sp60, &arg_sp60);
    ComputePitchYawFromEntry(arg0 + 0x90, &arg_sp60);
    M2C_FIELD(arg0, f32 *, 0x18C) = (f32) M2C_FIELD(temp_r3_2, f32 *, 4);
    fn_8015E8DC(M2C_FIELD(arg0, f32 *, 0x18C) * FrameDeltaTime, arg0 + 0x170, &arg_sp60);
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) M2C_FIELD(temp_r3_2, s32 *, 0x1C);
    fn_8015E8A8(&arg_sp60, arg0 + 0x110, arg0 + 0x80);
    __m2c_bw3 = (fn_8015ECE4());
    M2C_FIELD(arg0, f32 *, 0x130) = (*( f32 *)(void *)&__m2c_bw3);
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x188) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x138) = 1;
    goto block_55;
block_31:
    fn_801269FC(NULL, arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    fn_8015E8A8(&arg_sp60, arg0 + 0x110, arg0 + 0x80);
    fn_8015E904(&arg_sp60, &arg_sp60);
    ComputePitchYawFromEntry(arg0 + 0x90, &arg_sp60);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    goto block_55;
block_32:
    M2C_FIELD(arg0, f32 *, 0x130) = temp_f1;
    goto block_55;
block_33:
    M2C_FIELD(arg0, f32 *, 0x170) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x174) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x188) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    fn_801269FC(NULL, arg0 + 0x110);
    var_f1 = M2C_FIELD(arg0, f32 *, 0x164);
    if (lbl_11_rodata_BC4 != var_f1) {
        goto block_35;
    }
    var_f1 = lbl_11_rodata_BD8;
block_35:
    if (fn_80126A4C(var_f1, var_f1) >= 0) {
        goto block_55;
    }
    __m2c_bw4 = (fn_80061EE4(lbl_11_rodata_BDC));
    if (lbl_11_rodata_BE0 != (*( f32 *)(void *)&__m2c_bw4)) {
        goto block_55;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    return;
block_38:
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x124);
    if (lbl_11_rodata_BC4 != temp_f1_2) {
        goto block_43;
    }
    fn_801269FC(NULL, arg0 + 0x110);
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) (M2C_FIELD(arg0, f32 *, 0x114) + lbl_11_rodata_BD4);
    var_f1_2 = M2C_FIELD(arg0, f32 *, 0x15C);
    if (lbl_11_rodata_BC4 != var_f1_2) {
        goto block_41;
    }
    var_f1_2 = lbl_11_rodata_BC8;
block_41:
    if (fn_80126A4C(var_f1_2, var_f1_2) <= 0) {
        goto block_45;
    }
    M2C_FIELD(arg0, f32 *, 0x124) = (f32) lbl_11_rodata_BE4;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(arg0, f32 *, 0x150);
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) M2C_FIELD(arg0, f32 *, 0x154);
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) M2C_FIELD(arg0, f32 *, 0x158);
    goto block_45;
block_43:
    M2C_FIELD(arg0, f32 *, 0x124) = (f32) (temp_f1_2 - FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x124) < lbl_11_rodata_BC4)) {
        goto block_45;
    }
    M2C_FIELD(arg0, f32 *, 0x124) = (f32) lbl_11_rodata_BC4;
block_45:
    fn_8015E8A8(&arg_sp50, arg0 + 0x110, arg0 + 0x80);
    __m2c_bw5 = (fn_8015ECE4());
    temp_f31 = (*( f32 *)(void *)&__m2c_bw5);
    ComputePitchYawFromEntry(&arg_sp30, &arg_sp50);
    temp_r29 = (s32) lbl_80385AFC / 4;
    M2C_FIELD(arg0, u32 *, 0x90) = StepAngleToward(M2C_FIELD(arg0, u32 *, 0x90), arg_sp30, temp_r29);
    M2C_FIELD(arg0, u32 *, 0x94) = StepAngleToward(M2C_FIELD(arg0, u32 *, 0x94), arg_sp34, temp_r29);
    M2C_FIELD(arg0, u32 *, 0x98) = StepAngleToward(M2C_FIELD(arg0, u32 *, 0x98), arg_sp38, temp_r29);
    SetDrawColorFromEntry(arg0 + 0x90, &arg_sp60);
    fn_8015E904(&arg_sp50, &arg_sp50);
    if (!(temp_f31 > lbl_11_rodata_BE8)) {
        goto block_47;
    }
    M2C_FIELD(arg0, f32 *, 0x170) = arg_sp50;
    M2C_FIELD(arg0, f32 *, 0x174) = arg_sp54;
    M2C_FIELD(arg0, f32 *, 0x178) = arg_sp58;
    goto block_48;
block_47:
    M2C_FIELD(arg0, f32 *, 0x18C) = (f32) fabs(lbl_11_rodata_BEC * (temp_f31 - lbl_11_rodata_BE8));
block_48:
    fn_8015E8DC(M2C_FIELD(arg0, f32 *, 0x18C) * FrameDeltaTime, arg0 + 0x180, &arg_sp60);
    if (!(temp_f31 > lbl_11_rodata_BF0)) {
        goto block_52;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x84) < (lbl_11_rodata_BF4 + M2C_FIELD(arg0, f32 *, 0x114)))) {
        goto block_51;
    }
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) ((lbl_11_rodata_BF8 * FrameDeltaTime) + M2C_FIELD(arg0, f32 *, 0x184));
    goto block_55;
block_51:
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) -((lbl_11_rodata_BF8 * FrameDeltaTime) - M2C_FIELD(arg0, f32 *, 0x184));
    goto block_55;
block_52:
    if (!(M2C_FIELD(arg0, f32 *, 0x84) < (lbl_11_rodata_BD4 + M2C_FIELD(arg0, f32 *, 0x114)))) {
        goto block_54;
    }
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) ((lbl_11_rodata_BDC * FrameDeltaTime) + M2C_FIELD(arg0, f32 *, 0x184));
    goto block_55;
block_54:
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) -((lbl_11_rodata_BDC * FrameDeltaTime) - M2C_FIELD(arg0, f32 *, 0x184));
block_55:
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp40 = M2C_FIELD(arg0, f32 *, 0x80);
    arg_sp44 = temp_f1_3;
    arg_sp48 = M2C_FIELD(arg0, f32 *, 0x88);
    if ((s16) M2C_FIELD(arg0, s16 *, 0xF4) != 0x104) {
        goto block_57;
    }
    arg_sp44 = temp_f1_3 - lbl_11_rodata_BFC;
    goto block_58;
block_57:
    arg_sp44 = temp_f1_3 - lbl_11_rodata_C00;
block_58:
    fn_8015D1C4();
    fn_8015D840(arg_sp40, arg_sp44, arg_sp48);
    fn_8015D484(M2C_FIELD(arg0, u32 *, 0x94));
    fn_8015D2A4(M2C_FIELD(arg0, u32 *, 0x90));
    fn_8015D660(M2C_FIELD(arg0, u32 *, 0x98));
    fn_8015D25C(arg0 + 0x1B0);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x120);
    if (!(temp_f3 > lbl_11_rodata_BC4)) {
        goto block_72;
    }
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) (temp_f3 - FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x120) < lbl_11_rodata_C00)) {
        goto block_65;
    }
    if (lbl_11_rodata_BC4 != M2C_FIELD(arg0, f32 *, 0x12C)) {
        goto block_65;
    }
    arg_sp28 = 0;
    arg_sp2C = -1;
    fn_800D335C((u32) &arg_sp20, 0U, (u32) arg0, 0x8DU, 0U, 0U, 0U, 1U, lbl_11_rodata_BB8);
    arg_sp28 = arg_sp20;
    arg_sp2C = arg_sp24;
    arg_sp18 = arg_sp20;
    arg_sp1C = arg_sp24;
    fn_800D23DC(&arg_sp18);
    arg_sp10 = arg_sp28;
    arg_sp14 = arg_sp2C;
    fn_800D2EF8(&arg_sp10, (s32) (arg0 + 0x1B0));
    M2C_FIELD(arg0, f32 *, 0x12C) = (f32) lbl_11_rodata_BB8;
block_65:
    if (!(M2C_FIELD(arg0, f32 *, 0x120) < lbl_11_rodata_BC4)) {
        goto block_74;
    }
    temp_r29_2 = M2C_FIELD(arg0, void **, 0x100);
    var_r4 = arg0;
    if ((void *) lbl_80386450 == NULL) {
        goto block_69;
    }
    temp_r0_2 = M2C_FIELD(lbl_80386450, void **, 0x10C);
    if (temp_r0_2 == NULL) {
        goto block_69;
    }
    var_r4 = temp_r0_2;
block_69:
    temp_ret_3 = CreateObject(ObjectArena, (s32) var_r4, -1, 0x170);
    temp_r3_3 = temp_ret_3;
    if (temp_r3_3 == 0) {
        goto block_71;
    }
    M2C_FIELD(temp_r3_3, void **, 0x100) = temp_r29_2;
    fn_8002010C(temp_r3_3, 4U, (*( f32 *)(void *)&(temp_ret_3)));
    M2C_FIELD(temp_r3_3, s8 *, 0xAC) = 2;
    M2C_FIELD(temp_r3_3, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(temp_r3_3, void **, 0x100));
    M2C_FIELD(temp_r3_3, unsigned int **, 0x20) = (unsigned int *) (&ObjectETick);
    M2C_FIELD(temp_r3_3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3_3, u16 *, 6) & 0xFFFE);
    M2C_FIELD(temp_r3_3, unsigned int **, 0xC4) = (unsigned int *) (&DamageAndKnockback);
    M2C_FIELD(temp_r3_3, f32 *, 0x80) = arg_sp40;
    M2C_FIELD(temp_r3_3, f32 *, 0x84) = arg_sp44;
    M2C_FIELD(temp_r3_3, f32 *, 0x88) = arg_sp48;
    SetObjectIdFromParam(temp_r3_3, M2C_FIELD(temp_r3_3, void **, 0x100), arg_sp44, arg_sp40);
    M2C_FIELD(temp_r3_3, s16 *, 0xE4) = 0;
    temp_r4 = (u32) memset((void *) (temp_r3_3 + 0x104), 0, 0x2C);
    M2C_FIELD(temp_r3_3, u16 *, 0x12C) = 0x68U;
    temp_r3_4 = fn_8001F194((u32) M2C_FIELD(temp_r3_3, u16 *, 0x12C), temp_r4);
    M2C_FIELD(temp_r3_3, s8 *, 0x124) = 1;
    M2C_FIELD(temp_r3_3, f32 *, 0x114) = (f32) ((f32) M2C_FIELD(temp_r3_4, s16 *, 0xC) / lbl_11_rodata_BD8);
    M2C_FIELD(temp_r3_3, s8 *, 0x12E) = 4;
    M2C_FIELD(temp_r3_3, u32 *, 0x104) = temp_r3_3;
    M2C_FIELD(temp_r3_3, s32 *, 0x128) = 0x670;
    fn_800D12C0((s32) temp_r3_3, (s32) M2C_FIELD(temp_r3_3, u16 *, 0x12C), temp_r3_3 + 0x40, temp_r3_3 + 0x80, 1);
block_71:
    fn_800CF3D0((u32) arg0, 0x68U, (u32) (arg0 + 0x1B0), 0U, 1U, lbl_11_rodata_BB8);
    return;
block_72:
    temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x164);
    if (fn_80126A4C(temp_f1_4, temp_f1_4, temp_f3) >= 0) {
        goto block_74;
    }
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) M2C_FIELD(arg0, f32 *, 0x128);
    M2C_FIELD(arg0, f32 *, 0x12C) = (f32) lbl_11_rodata_BC4;
block_74:
    return;
}
