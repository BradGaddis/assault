#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 GetObjectParamFloat();              /* extern */
extern M2C_UNK InterpolateTransform(); /* extern */
extern M2C_UNK RotateTowardTarget(); /* extern */
extern s32 StepAngleToward();                     /* extern */
extern M2C_UNK GetObjectOffset();        /* extern */
extern M2C_UNK TriggerCameraShake(); /* extern */
extern M2C_UNK SpawnBallisticProjectile(); /* extern */
extern M2C_UNK StartEffectWithDefault(); /* extern */
extern M2C_UNK SetupEnemyStrikeTransform(); /* extern */
__declspec(section ".data") extern M2C_UNK lbl_11_data_C0;
__declspec(section ".data") extern f32 lbl_11_rodata_7A8;
__declspec(section ".data") extern const f32 lbl_11_rodata_7AC;
__declspec(section ".data") extern f32 lbl_11_rodata_7B0;
__declspec(section ".data") extern f32 lbl_11_rodata_7B4;
__declspec(section ".data") extern f32 lbl_11_rodata_7B8;
__declspec(section ".data") extern f32 lbl_11_rodata_7BC;
__declspec(section ".data") extern f32 lbl_11_rodata_7C0;
__declspec(section ".data") extern f32 lbl_11_rodata_7C4;
__declspec(section ".data") extern f32 lbl_11_rodata_7D0;
__declspec(section ".data") extern f32 lbl_11_rodata_7D4;
__declspec(section ".data") extern f32 lbl_11_rodata_7D8;
__declspec(section ".data") extern f32 lbl_11_rodata_7DC;
__declspec(section ".data") extern f64 lbl_11_rodata_7E0;
extern u32 lbl_80385AFC;
extern f32 FrameDeltaTime;
extern u8 lbl_80385C90;

void UpdateEnemyStrikeSequence(u8 * __restrict arg0) {
    u8 *self = arg0;
    f32 __m2c_bw1;
    f32 __attribute__((aligned(16))) __m2c_bw2;
    f32 __m2c_bw3;
    f32 __m2c_bw4;
    u8 sp_frame[380] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x30))
#define arg_sp10 (*(s32 *)(sp_frame - 0x20))
#define arg_sp14 (*(s32 *)(sp_frame - 0x1C))
#define arg_sp18 (*(M2C_UNK *)(sp_frame - 0x18))
#define arg_sp20 (*(s32 *)(sp_frame - 0x10))
#define arg_sp24 (*(s32 *)(sp_frame - 0xC))
#define arg_sp28 (*(M2C_UNK *)(sp_frame - 0x8))
#define arg_sp30 (*(s32 *)(sp_frame + 0x0))
#define arg_sp34 (*(s32 *)(sp_frame + 0x4))
#define arg_sp38 (*(s32 *)(sp_frame + 0x8))
#define arg_sp3C (*(s32 *)(sp_frame + 0xC))
#define arg_sp40 (*(s32 *)(sp_frame + 0x10))
#define arg_sp44 (*(s32 *)(sp_frame + 0x14))
#define arg_sp48 (*(s32 *)(sp_frame + 0x18))
#define arg_sp4C (*(s32 *)(sp_frame + 0x1C))
#define arg_sp50 (*(M2C_UNK *)(sp_frame + 0x20))
#define arg_sp58 (*(s32 *)(sp_frame + 0x28))
#define arg_sp5C (*(s32 *)(sp_frame + 0x2C))
#define arg_sp60 (*(M2C_UNK *)(sp_frame + 0x30))
#define arg_sp68 (*(s32 *)(sp_frame + 0x38))
#define arg_sp6C (*(s32 *)(sp_frame + 0x3C))
#define arg_sp70 (*(s32 *)(sp_frame + 0x40))
#define arg_sp74 (*(s32 *)(sp_frame + 0x44))
#define arg_sp78 (*(s32 *)(sp_frame + 0x48))
#define arg_sp7C (*(s32 *)(sp_frame + 0x4C))
#define arg_sp80 (*(f32 *)(sp_frame + 0x50))
#define arg_sp84 (*(f32 *)(sp_frame + 0x54))
#define arg_sp88 (*(f32 *)(sp_frame + 0x58))
#define arg_sp8C (*(f32 *)(sp_frame + 0x5C))
#define arg_sp90 (*(f32 *)(sp_frame + 0x60))
#define arg_sp94 (*(f32 *)(sp_frame + 0x64))
#define arg_sp98 (*(f32 *)(sp_frame + 0x68))
#define arg_sp9C (*(f32 *)(sp_frame + 0x6C))
#define arg_spA0 (*(f32 *)(sp_frame + 0x70))
#define arg_spA4 (*(f32 *)(sp_frame + 0x74))
#define arg_spA8 (*(f32 *)(sp_frame + 0x78))
#define arg_spAC (*(f32 *)(sp_frame + 0x7C))
#define arg_spB0 (*(M2C_UNK *)(sp_frame + 0x80))
#define arg_spC0 (*(f32 *)(sp_frame + 0x90))
#define arg_spC4 (*(f32 *)(sp_frame + 0x94))
#define arg_spC8 (*(f32 *)(sp_frame + 0x98))
#define arg_spD0 (*(f32 *)(sp_frame + 0xA0))
#define arg_spD4 (*(f32 *)(sp_frame + 0xA4))
#define arg_spD8 (*(f32 *)(sp_frame + 0xA8))
#define arg_spE0 (*(u32 *)(sp_frame + 0xB0))
#define arg_spE4 (*(s32 *)(sp_frame + 0xB4))
#define arg_spE8 (*(s32 *)(sp_frame + 0xB8))
#define arg_spF0 (*(M2C_UNK *)(sp_frame + 0xC0))
#define arg_sp100 (*(f32 *)(sp_frame + 0xD0))
#define arg_sp104 (*(f32 *)(sp_frame + 0xD4))
#define arg_sp108 (*(f32 *)(sp_frame + 0xD8))
#define arg_sp110 (*(f32 *)(sp_frame + 0xE0))
#define arg_sp114 (*(f32 *)(sp_frame + 0xE4))
#define arg_sp118 (*(f32 *)(sp_frame + 0xE8))
#define arg_sp120 (*(M2C_UNK *)(sp_frame + 0xF0))
#define arg_sp130 (*(f32 *)(sp_frame + 0x100))
#define arg_sp134 (*(f32 *)(sp_frame + 0x104))
#define arg_sp138 (*(f32 *)(sp_frame + 0x108))
#define arg_sp140 (*(M2C_UNK *)(sp_frame + 0x110))
#define arg_sp150 (*(M2C_UNK *)(sp_frame + 0x120))
#define arg_sp184 (*(M2C_UNK *)(sp_frame + 0x154))
#define arg_sp18C (*(f32 *)(sp_frame + 0x15C))
#define arg_sp190 (*(f32 *)(sp_frame + 0x160))
#define arg_sp194 (*(f32 *)(sp_frame + 0x164))
#define arg_sp198 (*(f32 *)(sp_frame + 0x168))
#define arg_sp19C (*(f32 *)(sp_frame + 0x16C))
#define arg_sp1A0 (*(f32 *)(sp_frame + 0x170))

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 var_f1;
    f32 var_f31;
    f64 var_f1_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_5;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 var_r31;
    s32 var_r5;
    s32 var_r5_2;
    s8 var_r0;
    u32 temp_r0;
    u32 temp_r3_3;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_4;

    temp_r31 = (u8 *)&lbl_11_data_C0 + (M2C_FIELD(self, s32 *, 0x114) * 0x50);
    fn_801269FC(NULL, &arg_sp140);
    temp_r0 = M2C_FIELD(self, u32 *, 0x90);
    arg_spE0 = temp_r0;
    temp_r7 = -(s32) temp_r0;
    arg_spE4 = M2C_FIELD(self, u32 *, 0x94);
    temp_r8 = M2C_FIELD(self, u32 *, 0x98);
    arg_spE8 = temp_r8;
    arg_spE0 = temp_r7;
    arg_spE4 = 0U;
    arg_spE8 = -(s32) temp_r8;
    InterpolateTransform(&arg_sp140, self + 0x80, &arg_spE0, 0, temp_r7, temp_r8);
    arg_sp130 = M2C_FIELD(self, f32 *, 0x80);
    temp_f2 = M2C_FIELD(self, f32 *, 0x84);
    arg_sp134 = temp_f2;
    arg_sp138 = M2C_FIELD(self, f32 *, 0x88);
    arg_sp134 = temp_f2 + (M2C_FIELD(temp_r31, f32 *, 0x34) + (M2C_FIELD(temp_r31, f32 *, 0x14) + M2C_FIELD(temp_r31, f32 *, 0x24)));
    temp_r0_2 = M2C_FIELD(self, s32 *, 0x34);
    if (temp_r0_2 == 3) {
        goto block_43;
    }
    if (temp_r0_2 >= 3) {
        goto block_6;
    }
    if (temp_r0_2 == 1) {
        goto block_21;
    }
    if (temp_r0_2 >= 1) {
        goto block_41;
    }
    if (temp_r0_2 >= 0) {
        goto block_9;
    }
    goto block_115;
block_6:
    if (temp_r0_2 == 5) {
        goto block_113;
    }
    if (temp_r0_2 >= 5) {
        goto block_115;
    }
    goto block_61;
block_9:
    arg_spD0 = M2C_FIELD(self, f32 *, 0x80);
    arg_spD4 = M2C_FIELD(self, f32 *, 0x84);
    arg_spD8 = M2C_FIELD(self, f32 *, 0x88);
    __m2c_bw1 = (fn_80065284((u32) &arg_spD0, (u32) &arg_sp184, 0U, 0x20U, lbl_11_rodata_7B0));
    temp_f1 = (*( f32 *)(void *)&__m2c_bw1);
    M2C_FIELD(self, u32 *, 0x94) = 0U;
    if (!(temp_f1 >= lbl_11_rodata_7AC)) {
        goto block_11;
    }
    temp_r3 = self + 0x90;
    arg_spC0 = arg_sp18C;
    arg_spC4 = arg_sp190;
    arg_spC8 = arg_sp194;
    RotateTowardTarget(temp_r3, temp_r3, &arg_spC0, arg_sp190, arg_sp18C);
    M2C_FIELD(self, f32 *, 0x80) = arg_sp198;
    M2C_FIELD(self, f32 *, 0x84) = arg_sp19C;
    M2C_FIELD(self, f32 *, 0x88) = arg_sp1A0;
block_11:
    M2C_FIELD(self, s32 *, 0x150) = 0xC000;
    temp_r3_2 = M2C_FIELD(self, void **, 0x1AC);
    if (temp_r3_2 != NULL) {
        goto block_13;
    }
    var_r0 = 0;
    goto block_14;
block_13:
    var_r0 = (s8) M2C_FIELD(temp_r3_2, u8 *, 0x12);
block_14:
    M2C_FIELD(self, s32 *, 0x154) = (s32) (var_r0 << 0xD);
    M2C_FIELD(self, s32 *, 0x158) = 0;
    M2C_FIELD(self, f32 *, 0x140) = (f32) M2C_FIELD(self, f32 *, 0x80);
    M2C_FIELD(self, f32 *, 0x144) = (f32) M2C_FIELD(self, f32 *, 0x84);
    M2C_FIELD(self, f32 *, 0x148) = (f32) M2C_FIELD(self, f32 *, 0x88);
    M2C_FIELD(self, f32 *, 0x130) = GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 1);
    if (lbl_11_rodata_7AC != M2C_FIELD(self, f32 *, 0x130)) {
        goto block_16;
    }
    M2C_FIELD(self, f32 *, 0x130) = (f32) lbl_11_rodata_7B4;
block_16:
    M2C_FIELD(self, f32 *, 0x134) = GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 6);
    if (lbl_11_rodata_7AC != M2C_FIELD(self, f32 *, 0x134)) {
        goto block_18;
    }
    M2C_FIELD(self, f32 *, 0x134) = (f32) lbl_11_rodata_7B8;
block_18:
    M2C_FIELD(self, f32 *, 0x138) = GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 7);
    if (lbl_11_rodata_7AC != M2C_FIELD(self, f32 *, 0x138)) {
        goto block_20;
    }
    M2C_FIELD(self, f32 *, 0x138) = (f32) lbl_11_rodata_7B0;
block_20:
    M2C_FIELD(self, f32 *, 0x13C) = GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 8);
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    goto block_115;
block_21:
    fn_801269FC(NULL, &arg_sp140);
    arg_sp110 = M2C_FIELD(self, f32 *, 0x80);
    arg_sp114 = M2C_FIELD(self, f32 *, 0x84);
    arg_sp118 = M2C_FIELD(self, f32 *, 0x88);
    var_f1 = GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 3);
    if (lbl_11_rodata_7AC != var_f1) {
        goto block_23;
    }
    var_f1 = lbl_11_rodata_7A8;
block_23:
    temp_f2_2 = M2C_FIELD(self, f32 *, 0x1DC);
    var_r31 = 0;
    if (!(temp_f2_2 <= lbl_11_rodata_7AC)) {
        goto block_31;
    }
    if (fn_80126A4C(var_f1, var_f1) >= 0) {
        goto block_32;
    }
    arg_sp100 = lbl_11_rodata_7AC;
    arg_sp104 = lbl_11_rodata_7BC;
    arg_sp108 = lbl_11_rodata_7AC;
    fn_8015D1C4();
    temp_ret = fn_8015D484(M2C_FIELD(self, u32 *, 0x94));
    temp_ret_2 = fn_8015D2A4(M2C_FIELD(self, u32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
    fn_8015D660(M2C_FIELD(self, u32 *, 0x98), (u32) (u64) temp_ret_2, (*( f32 *)(void *)&(temp_ret_2)));
    fn_8015EAE8(&arg_sp100, &arg_sp100);
    fn_8015E874(&arg_sp100, self + 0x80, &arg_sp100);
    temp_ret_3 = fn_80061EE4(lbl_11_rodata_7C0);
    if (!((*( f32 *)(void *)&(temp_ret_3)) < lbl_11_rodata_7AC)) {
        goto block_30;
    }
    if ((u8) lbl_80385C90 != 0) {
        goto block_29;
    }
    if (fn_801264EC(self + 0x80, (s32) (u32) (u64) temp_ret_3) >= 0) {
        goto block_30;
    }
    var_r31 = 1;
    goto block_30;
block_29:
    var_r31 = 1;
block_30:
    M2C_FIELD(self, f32 *, 0x1DC) = (f32) lbl_11_rodata_7B4;
    goto block_32;
block_31:
    M2C_FIELD(self, f32 *, 0x1DC) = (f32) (temp_f2_2 - FrameDeltaTime);
block_32:
    if (M2C_FIELD(self, s16 *, 0xDE) == (s32) M2C_FIELD(self, s32 *, 0x100)) {
        goto block_34;
    }
    var_r31 = 1;
block_34:
    if (var_r31 == 0) {
        goto block_115;
    }
    M2C_FIELD(self, f32 *, 0x1DC) = (f32) lbl_11_rodata_7AC;
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    if ((s32) M2C_FIELD(self, s32 *, 0x10C) == 0) {
        goto block_40;
    }
    SetupEnemyStrikeTransform(self, self + 0x150, self + 0x90, M2C_FIELD(self, s32 *, 0x118));
    arg_sp48 = 0;
    arg_sp4C = -1;
    fn_800D335C((u32) &arg_sp50, (u32) &arg_sp48, (u32) self, 0x8AU, 0U, 0U, 0U, 1U, lbl_11_rodata_7C4);
    arg_sp58 = arg_sp48;
    arg_sp5C = arg_sp4C;
    fn_800D2EF8(&arg_sp58, (s32) (self + 0x160));
    fn_800D335C((u32) &arg_sp60, (u32) &arg_sp48, (u32) self, 0x89U, 0U, 0U, 0U, 1U, lbl_11_rodata_7AC);
    arg_sp68 = arg_sp48;
    arg_sp6C = arg_sp4C;
    fn_800D2EF8(&arg_sp68, (s32) (self + 0x160));
    arg_sp70 = arg_sp48;
    arg_sp74 = arg_sp4C;
    fn_800D24DC(&arg_sp70);
    arg_sp78 = arg_sp48;
    arg_sp7C = arg_sp4C;
    fn_800D32DC(&arg_sp78, 0);
    M2C_FIELD(self, f32 *, 0x124) = (f32) lbl_11_rodata_7C4;
    goto block_115;
block_40:
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    goto block_115;
block_41:
    M2C_FIELD(self, f32 *, 0x124) = (f32) (M2C_FIELD(self, f32 *, 0x124) - FrameDeltaTime);
    if (!(M2C_FIELD(self, f32 *, 0x124) < lbl_11_rodata_7AC)) {
        goto block_115;
    }
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    goto block_115;
block_43:
    M2C_FIELD(self, f32 *, 0x120) = GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 1);
    M2C_FIELD(self, f32 *, 0x124) = (f32) M2C_FIELD(self, f32 *, 0x134);
    temp_f1_2 = M2C_FIELD(self, f32 *, 0x138);
    M2C_FIELD(self, f32 *, 0x128) = temp_f1_2;
    M2C_FIELD(self, f32 *, 0x12C) = (f32) lbl_11_rodata_7AC;
    SetupEnemyStrikeTransform(self, self + 0x150, self + 0x90, M2C_FIELD(self, s32 *, 0x118), temp_f1_2);
    temp_r0_3 = M2C_FIELD(self, s16 *, 0xF4);
    if (temp_r0_3 == 0x36) {
        goto block_53;
    }
    if (temp_r0_3 >= 0x36) {
        goto block_50;
    }
    if (temp_r0_3 == 0x28) {
        goto block_54;
    }
    if (temp_r0_3 >= 0x28) {
        goto block_48;
    }
    goto block_53;
block_48:
    if (temp_r0_3 >= 0x2A) {
        goto block_53;
    }
    goto block_57;
block_50:
    if (temp_r0_3 == 0x46) {
        goto block_59;
    }
    if (temp_r0_3 >= 0x46) {
        goto block_53;
    }
    if (temp_r0_3 >= 0x45) {
        goto block_58;
    }
block_53:
    fn_800CF3D0((u32) self, 0x5BU, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    TriggerCameraShake(self, self + 0x1D0, self + 0x1C0, 0x5B);
    goto block_60;
block_54:
    fn_800CF3D0((u32) self, 0x5CU, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    arg_sp98 = M2C_FIELD(self, f32 *, 0x1C0);
    arg_sp9C = M2C_FIELD(self, f32 *, 0x1C4);
    arg_spA0 = M2C_FIELD(self, f32 *, 0x1C8);
    arg_spA4 = M2C_FIELD(self, f32 *, 0x1B0);
    arg_spA8 = M2C_FIELD(self, f32 *, 0x1B4);
    arg_spAC = M2C_FIELD(self, f32 *, 0x1B8);
    arg_sp9C = lbl_11_rodata_7AC;
    arg_spA8 = lbl_11_rodata_7AC;
    fn_8015E904(&arg_sp98, &arg_sp98);
    fn_8015E904(&arg_spA4, &arg_spA4);
    if (!(fn_8015ECBC(&arg_sp98, &arg_spA4) > lbl_11_rodata_7D0)) {
        goto block_56;
    }
    SpawnBallisticProjectile(self, self + 0x1D0, self + 0x1B0, 0x5C);
    goto block_60;
block_56:
    SpawnBallisticProjectile(self, self + 0x1D0, self + 0x1C0, 0x5C);
    goto block_60;
block_57:
    fn_800CF3D0((u32) self, 0x5DU, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    StartEffectWithDefault(self, self + 0x1D0, self + 0x1C0, 0x5D);
    goto block_60;
block_58:
    fn_800CF3D0((u32) self, 0x82U, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    TriggerCameraShake(self, self + 0x1D0, self + 0x1C0, 0x82);
    goto block_60;
block_59:
    fn_800CF3D0((u32) self, 0x83U, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    TriggerCameraShake(self, self + 0x1D0, self + 0x1C0, 0x83);
block_60:
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    goto block_115;
block_61:
    fn_8015E8A8(&arg_spF0, &arg_sp140, &arg_sp130);
    __m2c_bw3 = (fn_80020510());
    __m2c_bw2 = (fn_800319F0((u32) (self + 0x104), (u32) (self + 0x108), (u32) &arg_spF0, (*( f32 *)(void *)&__m2c_bw3)));
    var_f1_2 = (*( f64 *)(void *)&__m2c_bw2);
    if ((s32) M2C_FIELD(self, s32 *, 0x114) == 0) {
        goto block_68;
    }
    temp_r5 = M2C_FIELD(self, s32 *, 0x104);
    if (temp_r5 >= 0x8000) {
        goto block_65;
    }
    var_f1_2 = lbl_11_rodata_7E0;
    temp_f2_3 = M2C_FIELD(temp_r31, f32 *, 0x40);
    if (!((f32) temp_r5 > temp_f2_3)) {
        goto block_65;
    }
    M2C_FIELD(self, s32 *, 0x104) = (s32) temp_f2_3;
    goto block_79;
block_65:
    if (temp_r5 <= -0x8000) {
        goto block_79;
    }
    var_f1_2 = lbl_11_rodata_7E0;
    temp_f2_4 = M2C_FIELD(temp_r31, f32 *, 0x44);
    if (!((f32) temp_r5 < temp_f2_4)) {
        goto block_79;
    }
    M2C_FIELD(self, s32 *, 0x104) = (s32) temp_f2_4;
    goto block_79;
block_68:
    temp_r0_4 = M2C_FIELD(self, s16 *, 0xF4);
    if (temp_r0_4 >= 0x2A) {
        goto block_72;
    }
    if (temp_r0_4 == 0x27) {
        goto block_73;
    }
    if (temp_r0_4 >= 0x27) {
        goto block_76;
    }
    goto block_73;
block_72:
block_73:
    temp_r4 = M2C_FIELD(self, s32 *, 0x104);
    if (temp_r4 >= 0x8000) {
        goto block_79;
    }
    if (temp_r4 <= 0x800) {
        goto block_79;
    }
    M2C_FIELD(self, s32 *, 0x104) = 0x800;
    goto block_79;
block_76:
    temp_r4_2 = M2C_FIELD(self, s32 *, 0x104);
    if (temp_r4_2 >= 0x8000) {
        goto block_79;
    }
    if (temp_r4_2 <= 0) {
        goto block_79;
    }
    M2C_FIELD(self, s32 *, 0x104) = 0;
block_79:
    var_r5 = (s32) ((lbl_11_rodata_7D4 * (FrameDeltaTime * GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 0xA, var_f1_2))) / lbl_11_rodata_7D8);
    if (var_r5 != 0) {
        goto block_81;
    }
    var_r5 = (s32) (((u32) lbl_80385AFC >> 0x1FU) + lbl_80385AFC) >> 1;
block_81:
    M2C_FIELD(self, s32 *, 0x150) = StepAngleToward(M2C_FIELD(self, s32 *, 0x150), M2C_FIELD(self, s32 *, 0x104), var_r5);
    var_r5_2 = (s32) ((lbl_11_rodata_7D4 * (FrameDeltaTime * GetObjectParamFloat(M2C_FIELD(self, void **, 0x1AC), 9))) / lbl_11_rodata_7D8);
    if (var_r5_2 != 0) {
        goto block_83;
    }
    var_r5_2 = (s32) (((u32) lbl_80385AFC >> 0x1FU) + lbl_80385AFC) >> 1;
block_83:
    M2C_FIELD(self, s32 *, 0x154) = StepAngleToward(M2C_FIELD(self, s32 *, 0x154), M2C_FIELD(self, s32 *, 0x108), var_r5_2);
    SetupEnemyStrikeTransform(self, self + 0x150, self + 0x90, M2C_FIELD(self, s32 *, 0x118));
    M2C_FIELD(self, f32 *, 0x12C) = (f32) (M2C_FIELD(self, f32 *, 0x12C) + FrameDeltaTime);
    if (!(M2C_FIELD(self, f32 *, 0x12C) > M2C_FIELD(self, f32 *, 0x130))) {
        goto block_102;
    }
    M2C_FIELD(self, s32 *, 0x118) = (s32) (M2C_FIELD(self, s32 *, 0x118) + 1);
    temp_r0_5 = M2C_FIELD(self, s16 *, 0xF4);
    if (temp_r0_5 == 0x36) {
        goto block_94;
    }
    if (temp_r0_5 >= 0x36) {
        goto block_91;
    }
    if (temp_r0_5 == 0x28) {
        goto block_95;
    }
    if (temp_r0_5 >= 0x28) {
        goto block_89;
    }
    goto block_94;
block_89:
    if (temp_r0_5 >= 0x2A) {
        goto block_94;
    }
    goto block_98;
block_91:
    if (temp_r0_5 == 0x46) {
        goto block_100;
    }
    if (temp_r0_5 >= 0x46) {
        goto block_94;
    }
    if (temp_r0_5 >= 0x45) {
        goto block_99;
    }
block_94:
    fn_800CF3D0((u32) self, 0x5BU, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    TriggerCameraShake(self, self + 0x1D0, self + 0x1C0, 0x5B);
    goto block_101;
block_95:
    fn_800CF3D0((u32) self, 0x5CU, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    arg_sp80 = M2C_FIELD(self, f32 *, 0x1C0);
    arg_sp84 = M2C_FIELD(self, f32 *, 0x1C4);
    arg_sp88 = M2C_FIELD(self, f32 *, 0x1C8);
    arg_sp8C = M2C_FIELD(self, f32 *, 0x1B0);
    arg_sp90 = M2C_FIELD(self, f32 *, 0x1B4);
    arg_sp94 = M2C_FIELD(self, f32 *, 0x1B8);
    arg_sp84 = lbl_11_rodata_7AC;
    arg_sp90 = lbl_11_rodata_7AC;
    fn_8015E904(&arg_sp80, &arg_sp80);
    fn_8015E904(&arg_sp8C, &arg_sp8C);
    if (!(fn_8015ECBC(&arg_sp80, &arg_sp8C) > lbl_11_rodata_7D0)) {
        goto block_97;
    }
    SpawnBallisticProjectile(self, self + 0x1D0, self + 0x1B0, 0x5C);
    goto block_101;
block_97:
    SpawnBallisticProjectile(self, self + 0x1D0, self + 0x1C0, 0x5C);
    goto block_101;
block_98:
    fn_800CF3D0((u32) self, 0x5DU, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    StartEffectWithDefault(self, self + 0x1D0, self + 0x1C0, 0x5D);
    goto block_101;
block_99:
    fn_800CF3D0((u32) self, 0x82U, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    TriggerCameraShake(self, self + 0x1D0, self + 0x1C0, 0x82);
    goto block_101;
block_100:
    fn_800CF3D0((u32) self, 0x83U, (u32) (self + 0x160), 0U, 1U, lbl_11_rodata_7C4);
    TriggerCameraShake(self, self + 0x1D0, self + 0x1C0, 0x83);
block_101:
    M2C_FIELD(self, s32 *, 0x110) = 0;
    M2C_FIELD(self, f32 *, 0x12C) = (f32) lbl_11_rodata_7AC;
block_102:
    if ((s32) M2C_FIELD(self, s32 *, 0x10C) == 0) {
        goto block_111;
    }
    if ((s32) M2C_FIELD(self, s32 *, 0x110) != 0) {
        goto block_111;
    }
    temp_f2_5 = M2C_FIELD(self, f32 *, 0x130);
    if (!(temp_f2_5 > lbl_11_rodata_7C4)) {
        goto block_111;
    }
    if (!(M2C_FIELD(self, f32 *, 0x124) > lbl_11_rodata_7C4)) {
        goto block_111;
    }
    if (!(M2C_FIELD(self, f32 *, 0x12C) > (temp_f2_5 - lbl_11_rodata_7C4))) {
        goto block_111;
    }
    arg_sp10 = 0;
    arg_sp14 = -1;
    fn_800D335C((u32) &arg_sp18, (u32) &arg_sp10, (u32) self, 0x8AU, 0U, 0U, 0U, 1U, lbl_11_rodata_7C4);
    arg_sp20 = arg_sp10;
    arg_sp24 = arg_sp14;
    fn_800D2EF8(&arg_sp20, (s32) (self + 0x160));
    fn_800D335C((u32) &arg_sp28, (u32) &arg_sp10, (u32) self, 0x89U, 0U, 0U, 0U, 1U, lbl_11_rodata_7AC);
    arg_sp30 = arg_sp10;
    arg_sp34 = arg_sp14;
    fn_800D2EF8(&arg_sp30, (s32) (self + 0x160));
    arg_sp38 = arg_sp10;
    arg_sp3C = arg_sp14;
    fn_800D24DC(&arg_sp38);
    arg_sp40 = arg_sp10;
    arg_sp44 = arg_sp14;
    fn_800D32DC(&arg_sp40);
    M2C_FIELD(self, s32 *, 0x110) = 1;
block_111:
    M2C_FIELD(self, f32 *, 0x124) = (f32) (M2C_FIELD(self, f32 *, 0x124) - FrameDeltaTime);
    if (!(M2C_FIELD(self, f32 *, 0x124) <= lbl_11_rodata_7AC)) {
        goto block_115;
    }
    M2C_FIELD(self, s32 *, 0x11C) = 1;
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    goto block_115;
block_113:
    M2C_FIELD(self, f32 *, 0x128) = (f32) (M2C_FIELD(self, f32 *, 0x128) - FrameDeltaTime);
    if (!(M2C_FIELD(self, f32 *, 0x128) < lbl_11_rodata_7AC)) {
        goto block_115;
    }
    M2C_FIELD(self, s32 *, 0x34) = 1;
block_115:
    M2C_FIELD(self, s32 *, 0x100) = (s32) M2C_FIELD(self, s16 *, 0xDE);
    M2C_FIELD(self, f32 *, 0x80) = (f32) M2C_FIELD(self, f32 *, 0x140);
    M2C_FIELD(self, f32 *, 0x84) = (f32) M2C_FIELD(self, f32 *, 0x144);
    M2C_FIELD(self, f32 *, 0x88) = (f32) M2C_FIELD(self, f32 *, 0x148);
    temp_r3_3 = fn_8001DBB8(0U);
    if (temp_r3_3 == 0) {
        goto block_122;
    }
    temp_r3_4 = M2C_FIELD(temp_r3_3, void **, 0x100);
    if (temp_r3_4 == NULL) {
        goto block_119;
    }
    if ((u8) M2C_FIELD(temp_r3_4, u8 *, 4) != 6) {
        goto block_119;
    }
    var_f31 = lbl_11_rodata_7DC;
    goto block_120;
block_119:
    var_f31 = lbl_11_rodata_7BC;
block_120:
    GetObjectOffset(&arg_spB0, M2C_FIELD(self, s32 *, 0xC0), self + 0x40);
    fn_8015E8A8(&arg_sp120, &arg_sp140, &arg_spB0);
    __m2c_bw4 = (fn_8015ECE4());
    if (!((*( f32 *)(void *)&__m2c_bw4) < var_f31)) {
        goto block_122;
    }
    fn_8001F548((u32) self, 0U);
block_122:
    return;
}