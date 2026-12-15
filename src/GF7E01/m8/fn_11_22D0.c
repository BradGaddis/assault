#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK SpawnScenarioChildObject(); /* extern */
extern f32 GetObjectParamFloat();               /* extern */
extern M2C_UNK SpawnImpactEffect();                 /* extern */
extern M2C_UNK SpawnImpactEffectB();                 /* extern */
extern s32 UpdateObjectLifeState();                     /* extern */
extern M2C_UNK SetRotationFromAngle();                 /* extern */
extern M2C_UNK GetAngleFromEntry();    /* extern */
extern s32 GetEffectIdFromEntry();                                  /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_420;
__declspec(section ".data") extern const f32 lbl_11_rodata_424;
__declspec(section ".data") extern const f32 lbl_11_rodata_428;
__declspec(section ".data") extern const f32 lbl_11_rodata_42C;
__declspec(section ".data") extern f32 lbl_11_rodata_430;
__declspec(section ".data") extern f32 lbl_11_rodata_434;
__declspec(section ".data") extern f32 lbl_11_rodata_438;
__declspec(section ".data") extern f32 lbl_11_rodata_43C;
__declspec(section ".data") extern f32 lbl_11_rodata_440;
__declspec(section ".data") extern f32 lbl_11_rodata_444;
__declspec(section ".data") extern f32 lbl_11_rodata_448;
__declspec(section ".data") extern f32 lbl_11_rodata_44C;
__declspec(section ".data") extern f32 lbl_11_rodata_450;
extern M2C_UNK ScenarioState;
extern f32 FrameDeltaTime;

extern f32 fn_80061F84();
extern f32 fn_8015ECE4();
void fn_11_22D0(u8 * __restrict arg0) {
    u8 *self = arg0;
    f32 __attribute__((aligned(8))) __m2c_bw2;
    u32 b0;
    f32 __m2c_bw1;
    u8 sp_frame[128] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x30))
#define arg_sp10 (*(f32 *)(sp_frame - 0x20))
#define arg_sp14 (*(f32 *)(sp_frame - 0x1C))
#define arg_sp18 (*(f32 *)(sp_frame - 0x18))
#define arg_sp1C (*(f32 *)(sp_frame - 0x14))
#define arg_sp20 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp2C (*(f32 *)(sp_frame - 0x4))
#define arg_sp30 (*(f32 *)(sp_frame + 0x0))
#define arg_sp34 (*(f32 *)(sp_frame + 0x4))
#define arg_sp38 (*(f32 *)(sp_frame + 0x8))
#define arg_sp3C (*(f32 *)(sp_frame + 0xC))
#define arg_sp40 (*(f32 *)(sp_frame + 0x10))
#define arg_sp50 (*(M2C_UNK *)(sp_frame + 0x20))
#define arg_sp60 (*(M2C_UNK *)(sp_frame + 0x30))

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f31;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r27_2;
    s32 var_r30;
    s32 var_r30_2;
    u16 temp_r29;
    u32 *var_r27;
    u32 *var_r28;
    u32 *var_r4;
    u32 *var_r4_2;
    u8 *temp_r30;
    u8 *temp_r4;

    fn_8001FDE0(self);
    temp_r0 = M2C_FIELD(self, s32 *, 0x34);
    if (temp_r0 == 2) {
        goto block_26;
    }
    if (temp_r0 >= 2) {
        goto block_33;
    }
    if (temp_r0 == 0) {
        goto block_6;
    }
    if (!(temp_r0 < 0)) {
        goto block_7;
    }
    goto block_33;
block_6:
    SetRotationFromAngle(M2C_FIELD(self, f32 **, 0x184), self + 0x120);
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
block_7:
    if ((void *) M2C_FIELD(&ScenarioState, void **, 0x188) != NULL) {
        goto block_9;
    }
    var_r28 = NULL;
    goto block_18;
block_9:
    var_r28 = NULL;
    temp_r29 = M2C_FIELD(M2C_FIELD(&ScenarioState, void **, 0x188), u16 *, 8);
    var_r30 = 0;
    var_r27 = M2C_FIELD(M2C_FIELD(&ScenarioState, void **, 0x188), u32 **, 0x18);
    var_f31 = lbl_11_rodata_420;
    goto loop_17;
block_10:
    if ((u32) (M2C_FIELD(var_r27, u32 *, 0) + 0x10000) == 0xFFFF) {
        goto block_16;
    }
    if (!(M2C_FIELD(var_r27, u8 *, 5) & 8)) {
        goto block_16;
    }
    if (M2C_FIELD(var_r27, f32 *, 0x84) < M2C_FIELD(self, f32 *, 0x84)) {
        goto block_16;
    }
    fn_8015E8A8(&arg_sp20, (u8 *)var_r27 + 0x80, self + 0x80);
    __m2c_bw1 = (fn_8015ECE4());
    temp_f1 = (*( f32 *)(void *)&__m2c_bw1);
    if (!(var_f31 > temp_f1)) {
        goto block_15;
    }
    var_f31 = temp_f1;
    var_r28 = var_r27;
block_15:
    var_r27 = (u32 *)fn_8003C9F8(var_r27);
block_16:
    var_r30 += 1;
loop_17:
    if (var_r30 < (s32) temp_r29) {
        goto block_10;
    }
block_18:
    M2C_FIELD(self, u32 **, 0x170) = var_r28;
    if ((var_r28 == 0)) {
        goto block_20;
    }
    M2C_FIELD(self, u32 *, 0x174) = (u32) *var_r28;
block_20:
    var_r4 = M2C_FIELD(self, u32 **, 0x170);
    if (var_r4 == NULL) {
        goto block_23;
    }
    if ((u32) var_r4[0] != (u32) M2C_FIELD(self, u32 *, 0x174)) {
        goto block_23;
    }
    goto block_24;
block_23:
    var_r4 = NULL;
block_24:
    if (var_r4 == NULL) {
        goto block_33;
    }
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    goto block_33;
block_26:
    var_r4_2 = M2C_FIELD(self, u32 **, 0x170);
    if (var_r4_2 == NULL) {
        goto block_29;
    }
    if ((u32) var_r4_2[0] != (u32) M2C_FIELD(self, u32 *, 0x174)) {
        goto block_29;
    }
    goto block_30;
block_29:
    var_r4_2 = NULL;
block_30:
    if (var_r4_2 == NULL) {
        goto block_32;
    }
    M2C_FIELD(self, f32 *, 0x120) = (f32) M2C_FIELD(var_r4_2, f32 *, 0x80);
    M2C_FIELD(self, f32 *, 0x124) = (f32) M2C_FIELD(var_r4_2, f32 *, 0x84);
    M2C_FIELD(self, f32 *, 0x128) = (f32) M2C_FIELD(var_r4_2, f32 *, 0x88);
    goto block_33;
block_32:
    M2C_FIELD(self, s32 *, 0x34) = 0;
block_33:
    M2C_FIELD(self, f32 *, 0x180) = (f32) (M2C_FIELD(self, f32 *, 0x180) - FrameDeltaTime);
    var_f1 = M2C_FIELD(self, f32 *, 0x180);
    if (!(var_f1 < lbl_11_rodata_424)) {
        goto block_42;
    }
    M2C_FIELD(self, f32 *, 0x180) = (f32) ((f32) fn_80020344(0x64, 0xC8) / lbl_11_rodata_428);
    if ((f32 *) M2C_FIELD(self, f32 **, 0x184) != NULL) {
        goto block_36;
    }
    M2C_FIELD(self, s32 *, 0x150) = (s32) (fn_800203E4(0x100) + 0x200);
    var_f1 = (f32) fn_80020344(0x64, 0x12C);
    M2C_FIELD(self, f32 *, 0x134) = (f32) (var_f1 / lbl_11_rodata_42C);
    goto block_42;
block_36:
    temp_f1_2 = GetObjectParamFloat((f32 *)6U);
    if (!(temp_f1_2 <= lbl_11_rodata_424)) {
        goto block_38;
    }
    M2C_FIELD(self, f32 *, 0x134) = (f32) ((f32) fn_80020344(0x64, 0x12C) / lbl_11_rodata_42C);
    goto block_39;
block_38:
    M2C_FIELD(self, f32 *, 0x134) = (f32) (temp_f1_2 - ((f32) fn_80020344(0, 0x64) / lbl_11_rodata_42C));
block_39:
    temp_f1_3 = GetObjectParamFloat(M2C_FIELD(self, f32 **, 0x184), 9);
    if (!(temp_f1_3 <= lbl_11_rodata_424)) {
        goto block_41;
    }
    temp_ret = fn_800203E4(0x100);
    var_f1 = (*( f32 *)(void *)&(temp_ret));
    M2C_FIELD(self, s32 *, 0x150) = (s32) (temp_ret + 0x200);
    goto block_42;
block_41:
    var_f1 = (f32) fn_800203E4(0x100);
    M2C_FIELD(self, s32 *, 0x150) = (s32) (((lbl_11_rodata_430 * temp_f1_3 * FrameDeltaTime) / lbl_11_rodata_434) - var_f1);
block_42:
    temp_r4 = self + 0x120;
    fn_800208FC((u32) self, (u32) temp_r4, (u32) temp_r4, (u32) &arg_sp18, var_f1);
    fn_8001F770((u32) self);
    temp_r30 = M2C_FIELD(self, void **, 0x10);
    if ((f32 *) M2C_FIELD(self, f32 **, 0x184) == NULL) {
        goto block_49;
    }
    GetAngleFromEntry(&arg_sp38, &arg_sp10, &arg_sp14);
    arg_sp2C = M2C_FIELD(self, f32 *, 0x80);
    arg_sp30 = M2C_FIELD(self, f32 *, 0x84);
    arg_sp34 = M2C_FIELD(self, f32 *, 0x88);
    if ((u8) M2C_FIELD(temp_r30, u8 *, 4) != 4) {
        goto block_45;
    }
    arg_sp38 = M2C_FIELD(temp_r30, f32 *, 0x80);
    arg_sp3C = M2C_FIELD(temp_r30, f32 *, 0x84);
    arg_sp40 = M2C_FIELD(temp_r30, f32 *, 0x88);
block_45:
    if (fn_80126A4C(arg_sp10, arg_sp14) >= 0) {
        goto block_48;
    }
    if ((s32) M2C_FIELD(self, s32 *, 0x34) != 3) {
        goto block_49;
    }
    M2C_FIELD(self, s32 *, 0x34) = 0;
    goto block_49;
block_48:
    M2C_FIELD(self, s32 *, 0x34) = 3;
    GetAngleFromEntry(M2C_FIELD(self, f32 **, 0x184), self + 0x120, &arg_sp10, &arg_sp14);
block_49:
    temp_f1_4 = M2C_FIELD(self, f32 *, 0x17C);
    var_r30_2 = 0;
    M2C_FIELD(self, f32 *, 0x17C) = (f32) (temp_f1_4 - FrameDeltaTime);
    var_f1_2 = GetObjectParamFloat(M2C_FIELD(self, f32 **, 0x184), 3, temp_f1_4);
    if (lbl_11_rodata_424 != var_f1_2) {
        goto block_51;
    }
    var_f1_2 = lbl_11_rodata_428;
block_51:
    if (!(arg_sp18 < var_f1_2)) {
        goto block_62;
    }
    if (!(M2C_FIELD(self, f32 *, 0x17C) <= lbl_11_rodata_424)) {
        goto block_62;
    }
    if ((f32 *) M2C_FIELD(self, f32 **, 0x184) == NULL) {
        goto block_61;
    }
    if (!(arg_sp18 < lbl_11_rodata_438)) {
        goto block_57;
    }
    if (!(arg_sp1C > lbl_11_rodata_43C)) {
        goto block_57;
    }
    var_r30_2 = 1;
    M2C_FIELD(self, f32 *, 0x17C) = (f32) lbl_11_rodata_440;
    goto block_62;
block_57:
    var_r27_2 = (s32) GetObjectParamFloat((f32 *)1U);
    if (var_r27_2 != 0) {
        goto block_59;
    }
    var_r27_2 = 0x64;
block_59:
    if ((s32) (fn_80015AB8(0) % 100) >= var_r27_2) {
        goto block_62;
    }
    var_r30_2 = 1;
    M2C_FIELD(self, f32 *, 0x17C) = (f32) lbl_11_rodata_444;
    goto block_62;
block_61:
    var_r30_2 = 1;
    M2C_FIELD(self, f32 *, 0x17C) = (f32) lbl_11_rodata_448;
block_62:
    if (var_r30_2 != 1) {
        goto block_64;
    }
    fn_800208A0((s32) self, (s32) &arg_sp50, (s32) M2C_FIELD(self, s16 *, 0xF6));
    fn_800CF3D0((u32) self, (u32) M2C_FIELD(self, s16 *, 0xF6), (u32) (self + 0x40), (u32) &arg_sp50, 1U, lbl_11_rodata_444);
    fn_800284DC((u32) self, (u32) (self + 0x80), (u32) (self + 0x140), (u32) M2C_FIELD(self, s16 *, 0xF6));
block_64:
    if ((s32) M2C_FIELD(self, s32 *, 0x34) != 2) {
        goto block_68;
    }
    if (arg_sp18 > lbl_11_rodata_44C) {
        goto block_67;
    }
    if (!(arg_sp1C < lbl_11_rodata_450)) {
        goto block_68;
    }
block_67:
    M2C_FIELD(self, s32 *, 0x34) = 0;
block_68:
    if ((u16) M2C_FIELD(self, u16 *, 0xE2) == 0) {
        goto block_72;
    }
    if (M2C_FIELD(self, s16 *, 0xDE) > 0) {
        goto block_71;
    }
    SpawnScenarioChildObject(M2C_FIELD(self, void **, 0x10), M2C_FIELD(self, s16 *, 0xF4), self + 0x80, self + 0x90, 0);
    SpawnImpactEffect(self, M2C_FIELD(self, f32 **, 0x184));
    fn_8003CFD0((u32) ObjectArena, (u32) self);
    return;
block_71:
    fn_8009145C(0x36U, (u32) (self + 0x80), 0U, 0U, lbl_11_rodata_444, lbl_11_rodata_424);
    M2C_FIELD(self, u16 *, 0xE2) = 0U;
    M2C_FIELD(self, f32 *, 0x178) = (f32) lbl_11_rodata_440;
block_72:
    if (UpdateObjectLifeState(self, M2C_FIELD(self, f32 **, 0x184)) >= 0) {
        goto block_74;
    }
    SpawnImpactEffect(self, M2C_FIELD(self, f32 **, 0x184));
    fn_8003CFD0((u32) ObjectArena, (u32) self);
    return;
block_74:
    if ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x140) != 7) {
        goto block_77;
    }
    __m2c_bw2 = (fn_80061F84((u32) (self + 0x80), (u32) (self + 0x140), (u32) &arg_sp60, (u32) self, 0x20U, lbl_11_rodata_448, lbl_11_rodata_448));
    if (!((*( f32 *)(void *)&__m2c_bw2) >= lbl_11_rodata_424)) {
        goto block_77;
    }
    SpawnScenarioChildObject(M2C_FIELD(self, void **, 0x10), M2C_FIELD(self, s16 *, 0xF4), self + 0x80, self + 0x90, 0);
    SpawnImpactEffectB(self, M2C_FIELD(self, f32 **, 0x184));
    fn_8003CFD0((u32) ObjectArena, (u32) self);
    return;
block_77:
    M2C_FIELD(self, f32 *, 0x178) = (f32) (M2C_FIELD(self, f32 *, 0x178) - FrameDeltaTime);
    if ((f32 *) M2C_FIELD(self, f32 **, 0x184) != NULL) {
        goto block_79;
    }
    fn_800FE83C(0, 2);
    return;
block_79:
    temp_r3 = GetEffectIdFromEntry();
    fn_800FE83C(0, temp_r3);
    if (temp_r3 == 1) {
        goto block_81;
    }
    if (temp_r3 != 3) {
        goto block_82;
    }
block_81:
    fn_8010A61C(0, (s32) self);
block_82:
    return;
}