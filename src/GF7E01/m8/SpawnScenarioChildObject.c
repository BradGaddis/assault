#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern s32 IsSpecialObjectId();                               /* extern */
extern M2C_UNK SpawnScenarioPropChildren();               /* extern */
extern s16 GetObjectNameId();                      /* extern */
extern s32 SpawnTableObject();                          /* extern */
extern void NoOpStub_36FC8();
extern void ObjectDeathEffectDraw();
extern void EffectUpdateDispatch();
__declspec(section ".data") extern M2C_UNK lbl_11_data_1300;
__declspec(section ".data") extern f32 lbl_11_rodata_14B0;
__declspec(section ".data") extern f32 lbl_11_rodata_14B4;
__declspec(section ".data") extern f32 lbl_11_rodata_14B8;
__declspec(section ".data") extern f32 lbl_11_rodata_14BC;
extern M2C_UNK lbl_80223460;
extern M2C_UNK lbl_802A2B50;
extern u8 *lbl_80386450;

void SpawnScenarioChildObject(s32 arg0, s16 arg1, void *arg2, void *arg3, s32 arg4) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r3_2;
    s16 temp_r4_2;
    s16 var_r3_10;
    s16 var_r3_11;
    s16 var_r3_2;
    s16 var_r3_3;
    s16 var_r3_4;
    s16 var_r3_5;
    s16 var_r3_6;
    s16 var_r3_7;
    s16 var_r3_8;
    s16 var_r3_9;
    s32 var_ctr;
    s32 var_ctr_10;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_ctr_5;
    s32 var_ctr_6;
    s32 var_ctr_7;
    s32 var_ctr_8;
    s32 var_ctr_9;
    s32 var_r3;
    u32 temp_r3;
    u32 temp_ret;
    u8 temp_r3_3;
    u8 temp_r3_4;
    void *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_10;
    u8 *temp_r5_11;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u8 *temp_r5_9;
    u8 *var_r4;
    u8 *var_r4_10;
    u8 *var_r4_2;
    u8 *var_r4_3;
    u8 *var_r4_4;
    u8 *var_r4_5;
    u8 *var_r4_6;
    u8 *var_r4_7;
    u8 *var_r4_8;
    u8 *var_r4_9;
    u8 *var_r5;
    u8 *var_base;
    u8 *var_r5_10;
    u8 *var_r5_2;
    u8 *var_r5_3;
    u8 *var_r5_4;
    u8 *var_r5_5;
    u8 *var_r5_6;
    u8 *var_r5_7;
    u8 *var_r5_8;
    u8 *var_r5_9;

    var_r3 = arg0;
    if ((void *) lbl_80386450 == NULL) {
        goto block_2;
    }
    var_r3 = M2C_FIELD(lbl_80386450, s32 *, 0x10C);
block_2:
    temp_ret = CreateObject(ObjectArena, var_r3, -1, 0x3D0);
    temp_r3 = temp_ret;
    if (temp_r3 == 0) {
        goto block_131;
    }
    fn_8001FBCC(temp_r3, -1U);
    fn_80020288((s32) temp_r3, 4);
    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *)(&EffectUpdateDispatch);
    M2C_FIELD(temp_r3, unsigned int **, 0x2C) = (unsigned int *)(&ObjectDeathEffectDraw);
    M2C_FIELD(temp_r3, unsigned int **, 0x28) = (unsigned int *)(&NoOpStub_36FC8);
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) | 1);
    M2C_FIELD(temp_r3, s16 *, 0x104) = arg1;
    M2C_FIELD(temp_r3, s16 *, 0xF4) = arg1;
    M2C_FIELD(temp_r3, s16 *, 0xDE) = 0;
    M2C_FIELD(temp_r3, s16 *, 0xE0) = 0;
    M2C_FIELD(temp_r3, f32 *, 0x80) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x84) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x88) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_r3, s32 *, 0x90) = (s32) M2C_FIELD(&lbl_802A2B50, s32 *, 0);
    M2C_FIELD(temp_r3, s32 *, 0x94) = (s32) M2C_FIELD(&lbl_802A2B50, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x98) = (s32) M2C_FIELD(&lbl_802A2B50, s32 *, 8);
    M2C_FIELD(temp_r3, s32 *, 0x94) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(temp_r3, s16 *, 0x138) = (s16) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(temp_r3, s16 *, 0x13A) = (s16) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(temp_r3, s16 *, 0x13C) = (s16) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x9C) = (f32) M2C_FIELD(&lbl_80223460, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = (f32) M2C_FIELD(&lbl_80223460, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0xA4) = (f32) M2C_FIELD(&lbl_80223460, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x108) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(temp_r3, f32 *, 0xE8) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) lbl_11_rodata_14B0;
    if ((void *) lbl_80386450 == NULL) {
        goto block_11;
    }
    temp_r3_2 = M2C_FIELD(temp_r3, s16 *, 0x104);
    if (temp_r3_2 <= 0) {
        goto block_9;
    }
    if (temp_r3_2 >= 0x120) {
        goto block_9;
    }
    temp_r4 = lbl_80386450 + temp_r3_2;
    temp_r3_3 = M2C_FIELD(temp_r4, u8 *, 0x250);
    if (temp_r3_3 >= 0xFFU) {
        goto block_11;
    }
    M2C_FIELD(temp_r4, u8 *, 0x250) = (u8) (temp_r3_3 + 1);
    M2C_FIELD(lbl_80386450, s32 *, 0x490) = (s32) (M2C_FIELD(lbl_80386450, s32 *, 0x490) + 1);
    if ((s32) M2C_FIELD(lbl_80386450, s32 *, 0x490) <= 0x7530) {
        goto block_11;
    }
    M2C_FIELD(lbl_80386450, s32 *, 0x490) = 0;
    goto block_11;
block_9:
    temp_r3_4 = M2C_FIELD(lbl_80386450, u8 *, 0x250);
    if (temp_r3_4 >= 0xFFU) {
        goto block_11;
    }
    M2C_FIELD(lbl_80386450, u8 *, 0x250) = (u8) (temp_r3_4 + 1);
block_11:
    temp_r0 = M2C_FIELD(temp_r3, s16 *, 0x104);
    if (temp_r0 == 0x42) {
        goto block_124;
    }
    if (temp_r0 >= 0x42) {
        goto block_31;
    }
    if (temp_r0 == 0x34) {
        goto block_45;
    }
    if (temp_r0 >= 0x34) {
        goto block_23;
    }
    if (temp_r0 >= 0x2E) {
        goto block_20;
    }
    if (temp_r0 == 0x23) {
        goto block_108;
    }
    if (temp_r0 < 0x23) {
        goto block_45;
    }
    if (temp_r0 >= 0x2C) {
        goto block_121;
    }
    goto block_45;
block_20:
    if (temp_r0 == 0x32) {
        goto block_120;
    }
    if (temp_r0 >= 0x32) {
        goto block_90;
    }
    goto block_45;
block_23:
    if (temp_r0 == 0x3C) {
        goto block_120;
    }
    if (temp_r0 >= 0x3C) {
        goto block_29;
    }
    if (temp_r0 == 0x38) {
        goto block_114;
    }
    if (temp_r0 >= 0x38) {
        goto block_45;
    }
    if (temp_r0 >= 0x36) {
        goto block_45;
    }
    goto block_127;
block_29:
    if (temp_r0 >= 0x3E) {
        goto block_45;
    }
    goto block_114;
block_31:
    if (temp_r0 == 0x70) {
        goto block_128;
    }
    if (temp_r0 >= 0x70) {
        goto block_40;
    }
    if (temp_r0 == 0x4B) {
        goto block_102;
    }
    if (temp_r0 >= 0x4B) {
        goto block_37;
    }
    if (temp_r0 == 0x45) {
        goto block_96;
    }
    goto block_45;
block_37:
    if (temp_r0 >= 0x58) {
        goto block_45;
    }
    if (temp_r0 >= 0x56) {
        goto block_128;
    }
    goto block_45;
block_40:
    if (temp_r0 == 0xE1) {
        goto block_84;
    }
    if (temp_r0 >= 0xE1) {
        goto block_45;
    }
    if (temp_r0 == 0x72) {
        goto block_130;
    }
    if (temp_r0 >= 0x72) {
        goto block_45;
    }
    goto block_129;
block_45:
    var_r3_2 = 0;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    temp_r4_2 = M2C_FIELD(temp_r3, s16 *, 0x104);
    if (temp_r4_2 < 0x40) {
        goto block_55;
    }
    if (temp_r4_2 > 0x5F) {
        goto block_55;
    }
    var_base = (u8 *)&lbl_11_data_1300;
    var_r5 = var_base + 0x308;
    var_r4 = (unsigned char *)(temp_r3 + 0x144);
    for (var_ctr = 4; var_ctr != 0; var_ctr--) {
    M2C_FIELD(var_r4, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 0);
    M2C_FIELD(var_r4, f32 *, 4) = (f32) M2C_FIELD(var_r5, f32 *, 4);
    M2C_FIELD(var_r4, f32 *, 8) = (f32) M2C_FIELD(var_r5, f32 *, 8);
    M2C_FIELD(var_r4, f32 *, 0xC) = (f32) M2C_FIELD(var_r5, f32 *, 0xC);
    M2C_FIELD(var_r4, s16 *, 0x10) = (s16) M2C_FIELD(var_r5, s16 *, 0x10);
    M2C_FIELD(var_r4, s16 *, 0x12) = (s16) M2C_FIELD(var_r5, s16 *, 0x12);
    M2C_FIELD(var_r4, s16 *, 0x14) = (s16) M2C_FIELD(var_r5, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5, s32 *, 0) < 0) {
        goto block_52;
    }
    var_r3_2 += 1;
    M2C_FIELD(var_r4, s32 *, 0x18) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
    M2C_FIELD(var_r4, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5, f32 *, 0x1C);
    M2C_FIELD(var_r4, f32 *, 0x20) = (f32) M2C_FIELD(var_r5, f32 *, 0x20);
    M2C_FIELD(var_r4, f32 *, 0x24) = (f32) M2C_FIELD(var_r5, f32 *, 0x24);
    M2C_FIELD(var_r4, s16 *, 0x28) = (s16) M2C_FIELD(var_r5, s16 *, 0x28);
    M2C_FIELD(var_r4, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5, s16 *, 0x2A);
    M2C_FIELD(var_r4, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5, s16 *, 0x2C);
    var_r5 += 0x18;
    if ((s32) M2C_FIELD(var_r5, s32 *, 0) < 0) {
        goto block_52;
    }
    var_r3_2 += 1;
    M2C_FIELD(var_r4, s32 *, 0x30) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
    M2C_FIELD(var_r4, f32 *, 0x34) = (f32) M2C_FIELD(var_r5, f32 *, 0x1C);
    M2C_FIELD(var_r4, f32 *, 0x38) = (f32) M2C_FIELD(var_r5, f32 *, 0x20);
    M2C_FIELD(var_r4, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5, f32 *, 0x24);
    M2C_FIELD(var_r4, s16 *, 0x40) = (s16) M2C_FIELD(var_r5, s16 *, 0x28);
    M2C_FIELD(var_r4, s16 *, 0x42) = (s16) M2C_FIELD(var_r5, s16 *, 0x2A);
    M2C_FIELD(var_r4, s16 *, 0x44) = (s16) M2C_FIELD(var_r5, s16 *, 0x2C);
    var_r5 += 0x18;
    if ((s32) M2C_FIELD(var_r5, s32 *, 0) < 0) {
        goto block_52;
    }
    var_r3_2 += 1;
    var_r5 += 0x18;
    var_r4 += 0x48;
    }
block_52:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_2;
    if (IsSpecialObjectId(M2C_FIELD(temp_r3, s16 *, 0x104)) == 0) {
        goto block_54;
    }
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) lbl_11_rodata_14B4;
    SpawnScenarioPropChildren(temp_r3, 7, &lbl_11_rodata_14B4);
    return;
block_54:
    SpawnScenarioPropChildren(temp_r3, 5);
    return;
block_55:
    if (temp_r4_2 <= 0) {
        goto block_64;
    }
    var_r5_2 = var_base + 0xC8;
    var_r4_2 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_3 = 0;
    for (var_ctr_2 = 4; var_ctr_2 != 0; var_ctr_2--) {
    M2C_FIELD(var_r4_2, s32 *, 0) = (s32) M2C_FIELD(var_r5_2, s32 *, 0);
    M2C_FIELD(var_r4_2, f32 *, 4) = (f32) M2C_FIELD(var_r5_2, f32 *, 4);
    M2C_FIELD(var_r4_2, f32 *, 8) = (f32) M2C_FIELD(var_r5_2, f32 *, 8);
    M2C_FIELD(var_r4_2, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_2, f32 *, 0xC);
    M2C_FIELD(var_r4_2, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x10);
    M2C_FIELD(var_r4_2, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x12);
    M2C_FIELD(var_r4_2, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_2, s32 *, 0) < 0) {
        goto block_61;
    }
    var_r3_3 += 1;
    M2C_FIELD(var_r4_2, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x18);
    M2C_FIELD(var_r4_2, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x1C);
    M2C_FIELD(var_r4_2, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x20);
    M2C_FIELD(var_r4_2, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x24);
    M2C_FIELD(var_r4_2, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x28);
    M2C_FIELD(var_r4_2, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2A);
    M2C_FIELD(var_r4_2, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2C);
    var_r5_2 += 0x18;
    if ((s32) M2C_FIELD(var_r5_2, s32 *, 0) < 0) {
        goto block_61;
    }
    var_r3_3 += 1;
    M2C_FIELD(var_r4_2, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x18);
    M2C_FIELD(var_r4_2, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x1C);
    M2C_FIELD(var_r4_2, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x20);
    M2C_FIELD(var_r4_2, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x24);
    M2C_FIELD(var_r4_2, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x28);
    M2C_FIELD(var_r4_2, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2A);
    M2C_FIELD(var_r4_2, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2C);
    var_r5_2 += 0x18;
    if ((s32) M2C_FIELD(var_r5_2, s32 *, 0) < 0) {
        goto block_61;
    }
    var_r3_3 += 1;
    var_r5_2 += 0x18;
    var_r4_2 += 0x48;
    }
block_61:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_3;
    if (IsSpecialObjectId(M2C_FIELD(temp_r3, s16 *, 0x104)) == 0) {
        goto block_63;
    }
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) lbl_11_rodata_14B4;
    SpawnScenarioPropChildren(temp_r3, 3, &lbl_11_rodata_14B4);
    return;
block_63:
    SpawnScenarioPropChildren(temp_r3, 1);
    return;
block_64:
    if (temp_r4_2 >= 0) {
        goto block_131;
    }
    temp_r0_2 = -temp_r4_2;
    if (temp_r0_2 == 4) {
        goto block_83;
    }
    if (temp_r0_2 >= 4) {
        goto block_69;
    }
    if (temp_r0_2 >= 1) {
        goto block_71;
    }
    goto block_83;
block_69:
    if (temp_r0_2 >= 8) {
        goto block_83;
    }
    goto block_77;
block_71:
    var_r5_3 = var_base + 0xC8;
    var_r4_3 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_4 = 0;
    for (var_ctr_3 = 4; var_ctr_3 != 0; var_ctr_3--) {
    M2C_FIELD(var_r4_3, s32 *, 0) = (s32) M2C_FIELD(var_r5_3, s32 *, 0);
    M2C_FIELD(var_r4_3, f32 *, 4) = (f32) M2C_FIELD(var_r5_3, f32 *, 4);
    M2C_FIELD(var_r4_3, f32 *, 8) = (f32) M2C_FIELD(var_r5_3, f32 *, 8);
    M2C_FIELD(var_r4_3, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_3, f32 *, 0xC);
    M2C_FIELD(var_r4_3, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x10);
    M2C_FIELD(var_r4_3, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x12);
    M2C_FIELD(var_r4_3, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_3, s32 *, 0) < 0) {
        goto block_76;
    }
    var_r3_4 += 1;
    M2C_FIELD(var_r4_3, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_3, s32 *, 0x18);
    M2C_FIELD(var_r4_3, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x1C);
    M2C_FIELD(var_r4_3, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x20);
    M2C_FIELD(var_r4_3, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x24);
    M2C_FIELD(var_r4_3, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x28);
    M2C_FIELD(var_r4_3, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2A);
    M2C_FIELD(var_r4_3, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2C);
    var_r5_3 += 0x18;
    if ((s32) M2C_FIELD(var_r5_3, s32 *, 0) < 0) {
        goto block_76;
    }
    var_r3_4 += 1;
    M2C_FIELD(var_r4_3, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_3, s32 *, 0x18);
    M2C_FIELD(var_r4_3, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x1C);
    M2C_FIELD(var_r4_3, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x20);
    M2C_FIELD(var_r4_3, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x24);
    M2C_FIELD(var_r4_3, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x28);
    M2C_FIELD(var_r4_3, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2A);
    M2C_FIELD(var_r4_3, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2C);
    var_r5_3 += 0x18;
    if ((s32) M2C_FIELD(var_r5_3, s32 *, 0) < 0) {
        goto block_76;
    }
    var_r3_4 += 1;
    var_r5_3 += 0x18;
    var_r4_3 += 0x48;
    }
block_76:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_4;
    goto block_83;
block_77:
    var_r5_4 = var_base + 0x308;
    var_r4_4 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_5 = 0;
    for (var_ctr_4 = 4; var_ctr_4 != 0; var_ctr_4--) {
    M2C_FIELD(var_r4_4, s32 *, 0) = (s32) M2C_FIELD(var_r5_4, s32 *, 0);
    M2C_FIELD(var_r4_4, f32 *, 4) = (f32) M2C_FIELD(var_r5_4, f32 *, 4);
    M2C_FIELD(var_r4_4, f32 *, 8) = (f32) M2C_FIELD(var_r5_4, f32 *, 8);
    M2C_FIELD(var_r4_4, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_4, f32 *, 0xC);
    M2C_FIELD(var_r4_4, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x10);
    M2C_FIELD(var_r4_4, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x12);
    M2C_FIELD(var_r4_4, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_4, s32 *, 0) < 0) {
        goto block_82;
    }
    var_r3_5 += 1;
    M2C_FIELD(var_r4_4, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_4, s32 *, 0x18);
    M2C_FIELD(var_r4_4, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x1C);
    M2C_FIELD(var_r4_4, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x20);
    M2C_FIELD(var_r4_4, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x24);
    M2C_FIELD(var_r4_4, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x28);
    M2C_FIELD(var_r4_4, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2A);
    M2C_FIELD(var_r4_4, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2C);
    var_r5_4 += 0x18;
    if ((s32) M2C_FIELD(var_r5_4, s32 *, 0) < 0) {
        goto block_82;
    }
    var_r3_5 += 1;
    M2C_FIELD(var_r4_4, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_4, s32 *, 0x18);
    M2C_FIELD(var_r4_4, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x1C);
    M2C_FIELD(var_r4_4, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x20);
    M2C_FIELD(var_r4_4, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x24);
    M2C_FIELD(var_r4_4, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x28);
    M2C_FIELD(var_r4_4, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2A);
    M2C_FIELD(var_r4_4, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2C);
    var_r5_4 += 0x18;
    if ((s32) M2C_FIELD(var_r5_4, s32 *, 0) < 0) {
        goto block_82;
    }
    var_r3_5 += 1;
    var_r5_4 += 0x18;
    var_r4_4 += 0x48;
    }
block_82:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_5;
block_83:
    SpawnScenarioPropChildren(temp_r3, -M2C_FIELD(temp_r3, s16 *, 0x104));
    return;
block_84:
    var_r5_5 = var_base + 0x1E8;
    var_r4_5 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_6 = 0;
    for (var_ctr_5 = 4; var_ctr_5 != 0; var_ctr_5--) {
    M2C_FIELD(var_r4_5, s32 *, 0) = (s32) M2C_FIELD(var_r5_5, s32 *, 0);
    M2C_FIELD(var_r4_5, f32 *, 4) = (f32) M2C_FIELD(var_r5_5, f32 *, 4);
    M2C_FIELD(var_r4_5, f32 *, 8) = (f32) M2C_FIELD(var_r5_5, f32 *, 8);
    M2C_FIELD(var_r4_5, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_5, f32 *, 0xC);
    M2C_FIELD(var_r4_5, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x10);
    M2C_FIELD(var_r4_5, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x12);
    M2C_FIELD(var_r4_5, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_5, s32 *, 0) < 0) {
        goto block_89;
    }
    var_r3_6 += 1;
    M2C_FIELD(var_r4_5, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_5, s32 *, 0x18);
    M2C_FIELD(var_r4_5, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x1C);
    M2C_FIELD(var_r4_5, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x20);
    M2C_FIELD(var_r4_5, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x24);
    M2C_FIELD(var_r4_5, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x28);
    M2C_FIELD(var_r4_5, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2A);
    M2C_FIELD(var_r4_5, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2C);
    var_r5_5 += 0x18;
    if ((s32) M2C_FIELD(var_r5_5, s32 *, 0) < 0) {
        goto block_89;
    }
    var_r3_6 += 1;
    M2C_FIELD(var_r4_5, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_5, s32 *, 0x18);
    M2C_FIELD(var_r4_5, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x1C);
    M2C_FIELD(var_r4_5, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x20);
    M2C_FIELD(var_r4_5, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x24);
    M2C_FIELD(var_r4_5, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x28);
    M2C_FIELD(var_r4_5, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2A);
    M2C_FIELD(var_r4_5, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2C);
    var_r5_5 += 0x18;
    if ((s32) M2C_FIELD(var_r5_5, s32 *, 0) < 0) {
        goto block_89;
    }
    var_r3_6 += 1;
    var_r5_5 += 0x18;
    var_r4_5 += 0x48;
    }
block_89:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_6;
    SpawnScenarioPropChildren(temp_r3, 0xB);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_90:
    var_r5_6 = var_base + 0x1E8;
    var_r4_6 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_7 = 0;
    for (var_ctr_6 = 4; var_ctr_6 != 0; var_ctr_6--) {
    M2C_FIELD(var_r4_6, s32 *, 0) = (s32) M2C_FIELD(var_r5_6, s32 *, 0);
    M2C_FIELD(var_r4_6, f32 *, 4) = (f32) M2C_FIELD(var_r5_6, f32 *, 4);
    M2C_FIELD(var_r4_6, f32 *, 8) = (f32) M2C_FIELD(var_r5_6, f32 *, 8);
    M2C_FIELD(var_r4_6, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_6, f32 *, 0xC);
    M2C_FIELD(var_r4_6, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x10);
    M2C_FIELD(var_r4_6, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x12);
    M2C_FIELD(var_r4_6, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_6, s32 *, 0) < 0) {
        goto block_95;
    }
    var_r3_7 += 1;
    M2C_FIELD(var_r4_6, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_6, s32 *, 0x18);
    M2C_FIELD(var_r4_6, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x1C);
    temp_r5_6 = var_r5_6 + 0x18;
    M2C_FIELD(var_r4_6, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x20);
    M2C_FIELD(var_r4_6, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_6, f32 *, 0xC);
    M2C_FIELD(var_r4_6, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x10);
    M2C_FIELD(var_r4_6, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x12);
    M2C_FIELD(var_r4_6, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_6, s32 *, 0x18) < 0) {
        goto block_95;
    }
    var_r3_7 += 1;
    M2C_FIELD(var_r4_6, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_6, s32 *, 0x18);
    M2C_FIELD(var_r4_6, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x1C);
    temp_r5_7 = temp_r5_6 + 0x18;
    M2C_FIELD(var_r4_6, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x20);
    M2C_FIELD(var_r4_6, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r5_7, f32 *, 0xC);
    M2C_FIELD(var_r4_6, s16 *, 0x40) = (s16) M2C_FIELD(temp_r5_7, s16 *, 0x10);
    M2C_FIELD(var_r4_6, s16 *, 0x42) = (s16) M2C_FIELD(temp_r5_7, s16 *, 0x12);
    M2C_FIELD(var_r4_6, s16 *, 0x44) = (s16) M2C_FIELD(temp_r5_7, s16 *, 0x14);
    var_r5_6 += 0x18;
    if ((s32) M2C_FIELD(var_r5_6, s32 *, 0) < 0) {
        goto block_95;
    }
    var_r3_7 += 1;
    var_r5_6 = temp_r5_7 + 0x18;
    var_r4_6 += 0x48;
    }
block_95:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_7;
    SpawnScenarioPropChildren(temp_r3, 9);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_96:
    SpawnScenarioPropChildren(temp_r3, 5);
    var_r5_7 = var_base + 0x68;
    var_r4_7 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_8 = 0;
    for (var_ctr_7 = 4; var_ctr_7 != 0; var_ctr_7--) {
    M2C_FIELD(var_r4_7, s32 *, 0) = (s32) M2C_FIELD(var_r5_7, s32 *, 0);
    M2C_FIELD(var_r4_7, f32 *, 4) = (f32) M2C_FIELD(var_r5_7, f32 *, 4);
    M2C_FIELD(var_r4_7, f32 *, 8) = (f32) M2C_FIELD(var_r5_7, f32 *, 8);
    M2C_FIELD(var_r4_7, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_7, f32 *, 0xC);
    M2C_FIELD(var_r4_7, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x10);
    M2C_FIELD(var_r4_7, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x12);
    M2C_FIELD(var_r4_7, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_7, s32 *, 0) < 0) {
        goto block_101;
    }
    var_r3_8 += 1;
    M2C_FIELD(var_r4_7, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_7, s32 *, 0x18);
    M2C_FIELD(var_r4_7, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x1C);
    M2C_FIELD(var_r4_7, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x20);
    M2C_FIELD(var_r4_7, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x24);
    M2C_FIELD(var_r4_7, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x28);
    M2C_FIELD(var_r4_7, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2A);
    M2C_FIELD(var_r4_7, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2C);
    var_r5_7 += 0x18;
    if ((s32) M2C_FIELD(var_r5_7, s32 *, 0) < 0) {
        goto block_101;
    }
    var_r3_8 += 1;
    M2C_FIELD(var_r4_7, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_7, s32 *, 0x18);
    M2C_FIELD(var_r4_7, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x1C);
    M2C_FIELD(var_r4_7, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x20);
    M2C_FIELD(var_r4_7, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x24);
    M2C_FIELD(var_r4_7, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x28);
    M2C_FIELD(var_r4_7, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2A);
    M2C_FIELD(var_r4_7, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2C);
    var_r5_7 += 0x18;
    if ((s32) M2C_FIELD(var_r5_7, s32 *, 0) < 0) {
        goto block_101;
    }
    var_r3_8 += 1;
    var_r5_7 += 0x18;
    var_r4_7 += 0x48;
    }
block_101:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_8;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_102:
    SpawnScenarioPropChildren(temp_r3, 5);
    var_r5_8 = var_base + 0x548;
    var_r4_8 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_9 = 0;
    for (var_ctr_8 = 4; var_ctr_8 != 0; var_ctr_8--) {
    M2C_FIELD(var_r4_8, s32 *, 0) = (s32) M2C_FIELD(var_r5_8, s32 *, 0);
    M2C_FIELD(var_r4_8, f32 *, 4) = (f32) M2C_FIELD(var_r5_8, f32 *, 4);
    M2C_FIELD(var_r4_8, f32 *, 8) = (f32) M2C_FIELD(var_r5_8, f32 *, 8);
    M2C_FIELD(var_r4_8, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_8, f32 *, 0xC);
    M2C_FIELD(var_r4_8, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x10);
    M2C_FIELD(var_r4_8, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x12);
    M2C_FIELD(var_r4_8, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_8, s32 *, 0) < 0) {
        goto block_107;
    }
    var_r3_9 += 1;
    M2C_FIELD(var_r4_8, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_8, s32 *, 0x18);
    M2C_FIELD(var_r4_8, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x1C);
    M2C_FIELD(var_r4_8, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x20);
    M2C_FIELD(var_r4_8, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x24);
    M2C_FIELD(var_r4_8, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x28);
    M2C_FIELD(var_r4_8, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2A);
    M2C_FIELD(var_r4_8, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2C);
    var_r5_8 += 0x18;
    if ((s32) M2C_FIELD(var_r5_8, s32 *, 0) < 0) {
        goto block_107;
    }
    var_r3_9 += 1;
    M2C_FIELD(var_r4_8, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_8, s32 *, 0x18);
    M2C_FIELD(var_r4_8, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x1C);
    M2C_FIELD(var_r4_8, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x20);
    M2C_FIELD(var_r4_8, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x24);
    M2C_FIELD(var_r4_8, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x28);
    M2C_FIELD(var_r4_8, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2A);
    M2C_FIELD(var_r4_8, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2C);
    var_r5_8 += 0x18;
    if ((s32) M2C_FIELD(var_r5_8, s32 *, 0) < 0) {
        goto block_107;
    }
    var_r3_9 += 1;
    var_r5_8 += 0x18;
    var_r4_8 += 0x48;
    }
block_107:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_9;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_108:
    var_r5_9 = (u8 *)&lbl_11_data_1300 + 8;
    var_r4_9 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_10 = 0;
    for (var_ctr_9 = 4; var_ctr_9 != 0; var_ctr_9--) {
    M2C_FIELD(var_r4_9, s32 *, 0) = (s32) M2C_FIELD(var_r5_9, s32 *, 0);
    M2C_FIELD(var_r4_9, f32 *, 4) = (f32) M2C_FIELD(var_r5_9, f32 *, 4);
    M2C_FIELD(var_r4_9, f32 *, 8) = (f32) M2C_FIELD(var_r5_9, f32 *, 8);
    M2C_FIELD(var_r4_9, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_9, f32 *, 0xC);
    M2C_FIELD(var_r4_9, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x10);
    M2C_FIELD(var_r4_9, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x12);
    M2C_FIELD(var_r4_9, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_9, s32 *, 0) < 0) {
        goto block_113;
    }
    var_r3_10 += 1;
    M2C_FIELD(var_r4_9, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_9, s32 *, 0x18);
    M2C_FIELD(var_r4_9, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x1C);
    M2C_FIELD(var_r4_9, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x20);
    M2C_FIELD(var_r4_9, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x24);
    M2C_FIELD(var_r4_9, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x28);
    M2C_FIELD(var_r4_9, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2A);
    M2C_FIELD(var_r4_9, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2C);
    var_r5_9 += 0x18;
    if ((s32) M2C_FIELD(var_r5_9, s32 *, 0) < 0) {
        goto block_113;
    }
    var_r3_10 += 1;
    M2C_FIELD(var_r4_9, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_9, s32 *, 0x18);
    M2C_FIELD(var_r4_9, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x1C);
    M2C_FIELD(var_r4_9, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x20);
    M2C_FIELD(var_r4_9, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x24);
    M2C_FIELD(var_r4_9, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x28);
    M2C_FIELD(var_r4_9, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2A);
    M2C_FIELD(var_r4_9, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2C);
    var_r5_9 += 0x18;
    if ((s32) M2C_FIELD(var_r5_9, s32 *, 0) < 0) {
        goto block_113;
    }
    var_r3_10 += 1;
    var_r5_9 += 0x18;
    var_r4_9 += 0x48;
    }
block_113:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_10;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 3;
    return;
block_114:
    var_r5_10 = var_base + 0xC8;
    var_r4_10 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_11 = 0;
    for (var_ctr_10 = 4; var_ctr_10 != 0; var_ctr_10--) {
    M2C_FIELD(var_r4_10, s32 *, 0) = (s32) M2C_FIELD(var_r5_10, s32 *, 0);
    M2C_FIELD(var_r4_10, f32 *, 4) = (f32) M2C_FIELD(var_r5_10, f32 *, 4);
    M2C_FIELD(var_r4_10, f32 *, 8) = (f32) M2C_FIELD(var_r5_10, f32 *, 8);
    M2C_FIELD(var_r4_10, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_10, f32 *, 0xC);
    M2C_FIELD(var_r4_10, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x10);
    M2C_FIELD(var_r4_10, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x12);
    M2C_FIELD(var_r4_10, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_10, s32 *, 0) < 0) {
        goto block_119;
    }
    var_r3_11 += 1;
    M2C_FIELD(var_r4_10, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_10, s32 *, 0x18);
    M2C_FIELD(var_r4_10, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x1C);
    M2C_FIELD(var_r4_10, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x20);
    M2C_FIELD(var_r4_10, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x24);
    M2C_FIELD(var_r4_10, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x28);
    M2C_FIELD(var_r4_10, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2A);
    M2C_FIELD(var_r4_10, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2C);
    var_r5_10 += 0x18;
    if ((s32) M2C_FIELD(var_r5_10, s32 *, 0) < 0) {
        goto block_119;
    }
    var_r3_11 += 1;
    M2C_FIELD(var_r4_10, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_10, s32 *, 0x18);
    M2C_FIELD(var_r4_10, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x1C);
    M2C_FIELD(var_r4_10, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x20);
    M2C_FIELD(var_r4_10, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x24);
    M2C_FIELD(var_r4_10, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x28);
    M2C_FIELD(var_r4_10, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2A);
    M2C_FIELD(var_r4_10, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2C);
    var_r5_10 += 0x18;
    if ((s32) M2C_FIELD(var_r5_10, s32 *, 0) < 0) {
        goto block_119;
    }
    var_r3_11 += 1;
    var_r5_10 += 0x18;
    var_r4_10 += 0x48;
    }
block_119:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_11;
    SpawnScenarioPropChildren(temp_r3, 3);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_120:
    SpawnScenarioPropChildren(temp_r3, 0xD);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_121:
    SpawnScenarioPropChildren(temp_r3, 3);
    if (arg4 != 0) {
        goto block_123;
    }
    M2C_FIELD(temp_r3, s16 *, 0x124) = GetObjectNameId(M2C_FIELD(temp_r3, s16 *, 0x104), 0);
    M2C_FIELD(temp_r3, s32 *, 0x140) = SpawnTableObject(temp_r3, M2C_FIELD(temp_r3, s16 *, 0x104));
    fn_80094D18(M2C_FIELD(temp_r3, s32 *, 0x140) + 0x40, 0xD);
    M2C_FIELD(temp_r3, s32 *, 0x128) = 3;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 7;
    return;
block_123:
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_124:
    SpawnScenarioPropChildren(temp_r3, 7);
    if (arg4 != 0) {
        goto block_126;
    }
    M2C_FIELD(temp_r3, s16 *, 0x124) = GetObjectNameId(M2C_FIELD(temp_r3, s16 *, 0x104), 0);
    M2C_FIELD(temp_r3, s32 *, 0x140) = SpawnTableObject(temp_r3, M2C_FIELD(temp_r3, s16 *, 0x104));
    fn_80094D18(M2C_FIELD(temp_r3, s32 *, 0x140) + 0x40, 8);
    M2C_FIELD(temp_r3, s32 *, 0x128) = 7;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 7;
    return;
block_126:
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_127:
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xD;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 3;
    return;
block_128:
    M2C_FIELD(temp_r3, f32 *, 0x10C) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xA;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 0;
    return;
block_129:
    M2C_FIELD(temp_r3, f32 *, 0x10C) = (f32) lbl_11_rodata_14B8;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xA;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 0;
    return;
block_130:
    SpawnScenarioPropChildren(temp_r3, 4);
    M2C_FIELD(temp_r3, f32 *, 0x10C) = (f32) lbl_11_rodata_14BC;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xA;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 4;
block_131:
    return;
}