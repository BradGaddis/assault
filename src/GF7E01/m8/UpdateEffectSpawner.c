#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK SpawnTimedSfxObject();              /* extern */
extern M2C_UNK DispatchObjectSpawnRequest(); /* extern */
extern s32 UpdateSpawnConditionObject();                            /* extern */
__declspec(section ".data") extern const f32 lbl_11_rodata_164C;
__declspec(section ".data") extern f32 lbl_11_rodata_1650;
extern M2C_UNK ScenarioState;
extern M2C_UNK BattleState;
extern f32 FrameDeltaTime;
extern u8 *lbl_80386450;

void UpdateEffectSpawner(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 var_r0;
    s32 idx;
    u8 lvl;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_7;
    u8 temp_r4_2;
    void *temp_r30;
    void *temp_r31;
    void *temp_r31_2;
    void *temp_r3_3;
    void *temp_r3_5;
    void *temp_r3_6;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    temp_r31 = M2C_FIELD(arg0, void **, 0x3C);
    temp_r30 = M2C_FIELD(arg0, void **, 0x50);
    if (temp_r0 == 4) {
        goto block_88;
    }
    if (temp_r0 >= 4) {
        goto block_5;
    }
    if (temp_r0 == 2) {
        goto block_8;
    }
    if (temp_r0 >= 2) {
        goto block_28;
    }
    return;
block_5:
    if (temp_r0 >= 8) {
        goto block_94;
    }
    if (temp_r0 >= 6) {
        goto block_80;
    }
    return;
block_8:
    if ((s32) M2C_FIELD(temp_r30, u8 *, 4) != (s32) M2C_FIELD(arg0, s32 *, 0x48)) {
        goto block_11;
    }
    temp_r3 = M2C_FIELD(temp_r30, u32 *, 0);
    if ((u32) (temp_r3 + 0x10000) == 0xFFFF) {
        goto block_11;
    }
    if (temp_r3 == (u32) M2C_FIELD(arg0, u32 *, 0x4C)) {
        goto block_12;
    }
block_11:
    SpawnTimedSfxObject(M2C_FIELD(arg0, s32 *, 0x10), temp_r31, M2C_FIELD(temp_r31, s16 *, 0xC));
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_12:
    temp_r3_2 = fn_8001DBB8(0U);
    if (temp_r3_2 != 0) {
        goto block_14;
    }
    var_r0 = -1;
    goto block_22;
block_14:
    temp_r31_2 = M2C_FIELD(arg0, void **, 0x50);
    if ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x13C) != 8) {
        goto block_21;
    }
    if ((u32) M2C_FIELD(temp_r3_2, u32 *, 0x100) != 0U) {
        goto block_20;
    }
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) + FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x38) > lbl_11_rodata_164C)) {
        goto block_21;
    }
    SpawnTimedSfxObject(M2C_FIELD(arg0, s32 *, 0x10), (void *)3U);
    if ((u8) M2C_FIELD(temp_r31_2, u8 *, 4) != 7) {
        goto block_19;
    }
    M2C_FIELD(temp_r31_2, s8 *, 0xF9) = 1;
block_19:
    fn_8003CFD0(ObjectArena, arg0);
    var_r0 = -1;
    goto block_22;
block_20:
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) lbl_11_rodata_1650;
block_21:
    var_r0 = 0;
block_22:
    if ((var_r0 < 0) != 0) {
        goto block_94;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0_2 == 0)) {
        goto block_94;
    }
    if ((s32) M2C_FIELD(lbl_80386450, u8 *, 0xC4) <= (s32) (temp_r0_2 * 0x10)) {
        goto block_94;
    }
    if (temp_r30 == NULL) {
        goto block_27;
    }
    M2C_FIELD(temp_r30, s8 *, 0xF9) = 1;
block_27:
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_28:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) != 1) {
        goto block_35;
    }
    lvl = M2C_FIELD(&ScenarioState, u8 *, 0x142);
    if (lvl < 4U) {
        goto block_94;
    }
    if (lvl > 6U) {
        goto block_94;
    }
    if ((u8) M2C_FIELD(&BattleState, u8 *, 0xB8) != 0) {
        goto block_94;
    }
    temp_r3_3 = (void *) (fn_80022DC4((s32) (arg0 + 0x60), (s32) (u8) M2C_FIELD(arg0, s32 *, 0x40)));
    if (temp_r3_3 == NULL) {
        goto block_34;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(temp_r3_3, u8 *, 4);
    M2C_FIELD(arg0, void **, 0x50) = temp_r3_3;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return;
block_34:
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_35:
    if ((s32) M2C_FIELD(temp_r30, u8 *, 4) != (s32) M2C_FIELD(arg0, s32 *, 0x48)) {
        goto block_38;
    }
    temp_r3_4 = M2C_FIELD(temp_r30, u32 *, 0);
    if ((u32) (temp_r3_4 + 0x10000) == 0xFFFF) {
        goto block_38;
    }
    if (temp_r3_4 == (u32) M2C_FIELD(arg0, u32 *, 0x4C)) {
        goto block_64;
    }
block_38:
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0_3 == 0x17) {
        goto block_40;
    }
    if (temp_r0_3 != 0x18) {
        goto block_52;
    }
block_40:
    lvl = M2C_FIELD(&ScenarioState, u8 *, 0x142);
    if (lvl > 3U) {
        goto block_43;
    }
    if (lvl < 1U) {
        goto block_43;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, void **, 0x50) = NULL;
    M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    return;
block_43:
    if (temp_r31 == NULL) {
        goto block_51;
    }
    if (!(M2C_FIELD(temp_r31, u8 *, 1) & 2)) {
        goto block_46;
    }
    SpawnTimedSfxObject(M2C_FIELD(arg0, s32 *, 0x10), temp_r31, M2C_FIELD(temp_r31, s16 *, 0xC));
block_46:
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0_4 == 0x19) {
        goto block_48;
    }
    if (temp_r0_4 != 0x1A) {
        goto block_51;
    }
block_48:
    idx = (M2C_FIELD(lbl_80386450, s32 *, 0x814) * 8) + 0x714;
    temp_r3_5 = lbl_80386450 + idx;
    if (temp_r31 == NULL) {
        goto block_50;
    }
    M2C_FIELD(temp_r3_5, void **, 0) = temp_r31;
    M2C_FIELD(temp_r3_5, s32 *, 4) = -1;
block_50:
    M2C_FIELD(lbl_80386450, s32 *, 0x814) = (s32) (M2C_FIELD(lbl_80386450, s32 *, 0x814) + 1);
block_51:
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_52:
    lvl = M2C_FIELD(&ScenarioState, u8 *, 0x142);
    if (lvl > 3U) {
        goto block_55;
    }
    if (lvl < 2U) {
        goto block_55;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, void **, 0x50) = NULL;
    M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    return;
block_55:
    if (temp_r31 == NULL) {
        goto block_63;
    }
    if (!(M2C_FIELD(temp_r31, u8 *, 1) & 2)) {
        goto block_58;
    }
    SpawnTimedSfxObject(M2C_FIELD(arg0, s32 *, 0x10), temp_r31, M2C_FIELD(temp_r31, s16 *, 0xC));
block_58:
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0_5 == 0x19) {
        goto block_60;
    }
    if (temp_r0_5 != 0x1A) {
        goto block_63;
    }
block_60:
    idx = (M2C_FIELD(lbl_80386450, s32 *, 0x814) * 8) + 0x714;
    temp_r3_6 = lbl_80386450 + idx;
    if (temp_r31 == NULL) {
        goto block_62;
    }
    M2C_FIELD(temp_r3_6, void **, 0) = temp_r31;
    M2C_FIELD(temp_r3_6, s32 *, 4) = -1;
block_62:
    M2C_FIELD(lbl_80386450, s32 *, 0x814) = (s32) (M2C_FIELD(lbl_80386450, s32 *, 0x814) + 1);
block_63:
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_64:
    if (temp_r31 == NULL) {
        goto block_94;
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r0_6 == 0x1B) {
        goto block_74;
    }
    if (temp_r0_6 >= 0x1B) {
        goto block_72;
    }
    if (temp_r0_6 >= 0x11) {
        goto block_70;
    }
    if (temp_r0_6 >= 0xE) {
        goto block_94;
    }
    goto block_74;
block_70:
    if (temp_r0_6 >= 0x14) {
        goto block_94;
    }
    goto block_74;
block_74:
    temp_r4 = M2C_FIELD(temp_r31, u8 *, 0xE) & 0xF0;
    if (temp_r4 == 0) {
        goto block_77;
    }
    if (temp_r4 == (s32) (M2C_FIELD(lbl_80386450, u8 *, 0xC4) & 0xF0)) {
        goto block_94;
    }
    fn_8003CFD0(ObjectArena, temp_r30);
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_72:
    if (temp_r0_6 >= 0x1D) {
        goto block_74;
    }
    goto block_94;

block_77:
    temp_r4_2 = M2C_FIELD(temp_r31, u8 *, 0xF);
    if ((s8) temp_r4_2 == 0) {
        goto block_94;
    }
    temp_r4_2 = M2C_FIELD(temp_r31, u8 *, 0xF);
    if ((s32) M2C_FIELD(lbl_80386450, u8 *, 0xC4) < (s32) ((s8) temp_r4_2 * 0x10)) {
        goto block_94;
    }
    fn_8003CFD0(ObjectArena, temp_r30);
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_80:
    temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r0_7 == 0) {
        goto block_83;
    }
    if ((s32) M2C_FIELD(lbl_80386450, u8 *, 0xC4) <= (s32) (temp_r0_7 * 0x10)) {
        goto block_83;
    }
    RemoveObjectChildren(ObjectArena, temp_r30);
    fn_8003CFD0(ObjectArena, temp_r30);
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_83:
    temp_r4_3 = M2C_FIELD(temp_r31, u8 *, 0xE) & 0xF0;
    if (temp_r4_3 == 0) {
        goto block_86;
    }
    if (temp_r4_3 == (s32) (M2C_FIELD(lbl_80386450, u8 *, 0xC4) & 0xF0)) {
        goto block_86;
    }
    RemoveObjectChildren(ObjectArena, temp_r30);
    fn_8003CFD0(ObjectArena, temp_r30);
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_86:
    if (UpdateSpawnConditionObject(arg0) >= 0) {
        goto block_94;
    }
    return;
block_88:
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r5 == 0x11) {
        goto block_90;
    }
    if (temp_r5 != 0x12) {
        goto block_94;
    }
block_90:
    if ((s32) M2C_FIELD(temp_r30, u8 *, 4) != (s32) M2C_FIELD(arg0, s32 *, 0x48)) {
        goto block_93;
    }
    temp_r3_7 = M2C_FIELD(temp_r30, u32 *, 0);
    if ((u32) (temp_r3_7 + 0x10000) == 0xFFFF) {
        goto block_93;
    }
    if (temp_r3_7 == (u32) M2C_FIELD(arg0, u32 *, 0x4C)) {
        goto block_94;
    }
block_93:
    M2C_FIELD(temp_r31, u8 *, 1) = (u8) (M2C_FIELD(temp_r31, u8 *, 1) | 2);
    DispatchObjectSpawnRequest(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, void **, 0x3C), 3, ((s32) ~((temp_r5 - 0x11) | (0x11 - temp_r5)) >> 0x1F) + 0x18, arg0 + 0x60, arg0 + 0x70, 0);
    fn_8003CFD0(ObjectArena, arg0);
block_94:
    return;
}
