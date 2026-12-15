#include "dolphin/types.h"
#include "m2c_macros.h"

extern u8 *lbl_80386450;

void UpdateM4BossControllerState(void) {
    s32 *var_r3_2;
    s32 *var_r4;
    s32 *var_r4_3;
    s32 *var_r5_3;
    s32 temp_r0_10;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_ctr_5;
    s32 var_r3_3;
    s32 var_r4_4;
    s32 var_r5_2;
    u32 temp_r0;
    u32 temp_r0_11;
    u32 temp_r0_12;
    u32 temp_r0_13;
    u32 temp_r0_14;
    u32 temp_r0_15;
    u32 temp_r0_16;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u8 temp_r3;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_10;
    void *temp_r5_11;
    void *temp_r5_12;
    void *temp_r5_13;
    void *temp_r5_14;
    void *temp_r5_15;
    void *temp_r5_16;
    void *temp_r5_17;
    void *temp_r5_2;
    void *temp_r5_3;
    void *temp_r5_4;
    void *temp_r5_5;
    void *temp_r5_6;
    void *temp_r5_7;
    void *temp_r5_8;
    void *temp_r5_9;
    u8 *var_r3;
    u8 *var_r4_2;
    void *var_r5;
    void *var_r6;

    if ((void *) lbl_80386450 == NULL) {
        goto block_85;
    }
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0) != 0U) {
        goto block_3;
    }
    var_r3 = lbl_80386450;
    goto block_18;
block_3:
    var_r3 = lbl_80386450 + 0x18;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x18) != 0U) {
        goto block_5;
    }
    goto block_18;
block_5:
    temp_r0 = M2C_FIELD(var_r3, u32 *, 0x18);
    var_r3 += 0x18;
    if (temp_r0 != 0U) {
        goto block_7;
    }
    goto block_18;
block_7:
    temp_r0_2 = M2C_FIELD(var_r3, u32 *, 0x18);
    var_r3 += 0x18;
    if (temp_r0_2 != 0U) {
        goto block_9;
    }
    goto block_18;
block_9:
    temp_r0_3 = M2C_FIELD(var_r3, u32 *, 0x18);
    var_r3 += 0x18;
    if (temp_r0_3 != 0U) {
        goto block_11;
    }
    goto block_18;
block_11:
    temp_r0_4 = M2C_FIELD(var_r3, u32 *, 0x18);
    var_r3 += 0x18;
    if (temp_r0_4 != 0U) {
        goto block_13;
    }
    goto block_18;
block_13:
    temp_r0_5 = M2C_FIELD(var_r3, u32 *, 0x18);
    var_r3 += 0x18;
    if (temp_r0_5 != 0U) {
        goto block_15;
    }
    goto block_18;
block_15:
    temp_r0_6 = M2C_FIELD(var_r3, u32 *, 0x18);
    var_r3 += 0x18;
    if (temp_r0_6 != 0U) {
        goto block_17;
    }
    goto block_18;
block_17:
    var_r3 = NULL;
block_18:
    var_r5 = NULL;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0) != 0U) {
        goto block_20;
    }
    var_r5 = M2C_FIELD(lbl_80386450, void **, 4);
    goto block_34;
block_20:
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x18) != 0U) {
        goto block_22;
    }
    var_r5 = M2C_FIELD(lbl_80386450, void **, 0x1C);
    goto block_34;
block_22:
    temp_r4 = lbl_80386450 + 0x30;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x30) != 0U) {
        goto block_24;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 4);
    goto block_34;
block_24:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) != 0U) {
        goto block_26;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x1C);
    goto block_34;
block_26:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x30) != 0U) {
        goto block_28;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x34);
    goto block_34;
block_28:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x48) != 0U) {
        goto block_30;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x4C);
    goto block_34;
block_30:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x60) != 0U) {
        goto block_32;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x64);
    goto block_34;
block_32:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x78) != 0U) {
        goto block_34;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x7C);
block_34:
    if (var_r5 == NULL) {
        goto block_41;
    }
    var_r4 = M2C_FIELD(var_r3, s32 **, 8);
    temp_r0_7 = M2C_FIELD(var_r5, s32 *, 4) * 0xC;
    var_r3_2 = M2C_FIELD(var_r3, s32 **, 0xC);
    var_r5_2 = temp_r0_7 / 4;
    if (var_r5_2 <= 0) {
        goto block_41;
    }
    temp_r0_8 = temp_r0_7 / 32;
    var_ctr = temp_r0_8;
    if (temp_r0_8 == 0) {
        goto block_39;
    }
loop_37:
    M2C_FIELD(var_r3_2, s32 *, 0) = M2C_FIELD(var_r4, s32 *, 0);
    M2C_FIELD(var_r3_2, s32 *, 4) = (s32) M2C_FIELD(var_r4, s32 *, 4);
    M2C_FIELD(var_r3_2, s32 *, 8) = (s32) M2C_FIELD(var_r4, s32 *, 8);
    M2C_FIELD(var_r3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_r4, s32 *, 0xC);
    M2C_FIELD(var_r3_2, s32 *, 0x10) = (s32) M2C_FIELD(var_r4, s32 *, 0x10);
    M2C_FIELD(var_r3_2, s32 *, 0x14) = (s32) M2C_FIELD(var_r4, s32 *, 0x14);
    M2C_FIELD(var_r3_2, s32 *, 0x18) = (s32) M2C_FIELD(var_r4, s32 *, 0x18);
    temp_r0_9 = M2C_FIELD(var_r4, s32 *, 0x1C);
    var_r4 += 0x20;
    M2C_FIELD(var_r3_2, s32 *, 0x1C) = temp_r0_9;
    var_r3_2 += 0x20;
    var_ctr -= 1;
    if (var_ctr != 0) {
        goto loop_37;
    }
    var_r5_2 &= 7;
    if (var_r5_2 == 0) {
        goto block_41;
    }
block_39:
    var_ctr_2 = var_r5_2;
loop_40:
    var_r3_3 = temp_r0_2;
    var_r4 += 4;
    *var_r3_2 = temp_r0_10;
    var_r3_2 += 4;
    var_ctr_2 -= 1;
    if (var_ctr_2 != 0) {
        goto loop_40;
    }
block_41:
    temp_r3 = M2C_FIELD(lbl_80386450, u8 *, 0xC4);
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0) != temp_r3) {
        goto block_43;
    }
    var_r4_2 = lbl_80386450;
    goto block_58;
block_43:
    var_r4_2 = lbl_80386450 + 0x18;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x18) != temp_r3) {
        goto block_45;
    }
    goto block_58;
block_45:
    temp_r0_11 = M2C_FIELD(var_r4_2, u32 *, 0x18);
    var_r4_2 += 0x18;
    if (temp_r0_11 != temp_r3) {
        goto block_47;
    }
    goto block_58;
block_47:
    temp_r0_12 = M2C_FIELD(var_r4_2, u32 *, 0x18);
    var_r4_2 += 0x18;
    if (temp_r0_12 != temp_r3) {
        goto block_49;
    }
    goto block_58;
block_49:
    temp_r0_13 = M2C_FIELD(var_r4_2, u32 *, 0x18);
    var_r4_2 += 0x18;
    if (temp_r0_13 != temp_r3) {
        goto block_51;
    }
    goto block_58;
block_51:
    temp_r0_14 = M2C_FIELD(var_r4_2, u32 *, 0x18);
    var_r4_2 += 0x18;
    if (temp_r0_14 != temp_r3) {
        goto block_53;
    }
    goto block_58;
block_53:
    temp_r0_15 = M2C_FIELD(var_r4_2, u32 *, 0x18);
    var_r4_2 += 0x18;
    if (temp_r0_15 != temp_r3) {
        goto block_55;
    }
    goto block_58;
block_55:
    temp_r0_16 = M2C_FIELD(var_r4_2, u32 *, 0x18);
    var_r4_2 += 0x18;
    if (temp_r0_16 != temp_r3) {
        goto block_57;
    }
    goto block_58;
block_57:
    var_r4_2 = NULL;
block_58:
    var_r6 = NULL;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0) != temp_r3) {
        goto block_60;
    }
    var_r6 = M2C_FIELD(lbl_80386450, void **, 4);
    goto block_74;
block_60:
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x18) != temp_r3) {
        goto block_62;
    }
    var_r6 = M2C_FIELD(lbl_80386450, void **, 0x1C);
    goto block_74;
block_62:
    temp_r5 = lbl_80386450 + 0x30;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x30) != temp_r3) {
        goto block_64;
    }
    var_r6 = M2C_FIELD(temp_r5, void **, 4);
    goto block_74;
block_64:
    if ((u32) M2C_FIELD(temp_r5, u32 *, 0x18) != temp_r3) {
        goto block_66;
    }
    var_r6 = M2C_FIELD(temp_r5, void **, 0x1C);
    goto block_74;
block_66:
    if ((u32) M2C_FIELD(temp_r5, u32 *, 0x30) != temp_r3) {
        goto block_68;
    }
    var_r6 = M2C_FIELD(temp_r5, void **, 0x34);
    goto block_74;
block_68:
    if ((u32) M2C_FIELD(temp_r5, u32 *, 0x48) != temp_r3) {
        goto block_70;
    }
    var_r6 = M2C_FIELD(temp_r5, void **, 0x4C);
    goto block_74;
block_70:
    if ((u32) M2C_FIELD(temp_r5, u32 *, 0x60) != temp_r3) {
        goto block_72;
    }
    var_r6 = M2C_FIELD(temp_r5, void **, 0x64);
    goto block_74;
block_72:
    if ((u32) M2C_FIELD(temp_r5, u32 *, 0x78) != temp_r3) {
        goto block_74;
    }
    var_r6 = M2C_FIELD(temp_r5, void **, 0x7C);
block_74:
    if (var_r6 == NULL) {
        goto block_81;
    }
    var_r5_3 = M2C_FIELD(var_r4_2, s32 **, 8);
    temp_r0_17 = M2C_FIELD(var_r6, s32 *, 4) * 0xC;
    var_r4_3 = M2C_FIELD(var_r4_2, s32 **, 0xC);
    temp_r0_18 = temp_r0_17 / 4;
    var_r3_3 = temp_r0_18;
    if (temp_r0_18 <= 0) {
        goto block_81;
    }
    temp_r0_19 = temp_r0_17 / 32;
    var_ctr_3 = temp_r0_19;
    if (temp_r0_19 == 0) {
        goto block_79;
    }
loop_77:
    M2C_FIELD(var_r4_3, s32 *, 0) = M2C_FIELD(var_r5_3, s32 *, 0);
    M2C_FIELD(var_r4_3, s32 *, 4) = (s32) M2C_FIELD(var_r5_3, s32 *, 4);
    M2C_FIELD(var_r4_3, s32 *, 8) = (s32) M2C_FIELD(var_r5_3, s32 *, 8);
    M2C_FIELD(var_r4_3, s32 *, 0xC) = (s32) M2C_FIELD(var_r5_3, s32 *, 0xC);
    M2C_FIELD(var_r4_3, s32 *, 0x10) = (s32) M2C_FIELD(var_r5_3, s32 *, 0x10);
    M2C_FIELD(var_r4_3, s32 *, 0x14) = (s32) M2C_FIELD(var_r5_3, s32 *, 0x14);
    M2C_FIELD(var_r4_3, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_3, s32 *, 0x18);
    temp_r0_20 = M2C_FIELD(var_r5_3, s32 *, 0x1C);
    var_r5_3 += 0x20;
    M2C_FIELD(var_r4_3, s32 *, 0x1C) = temp_r0_20;
    var_r4_3 += 0x20;
    var_ctr_3 -= 1;
    if (var_ctr_3 != 0) {
        goto loop_77;
    }
    var_r3_3 &= 7;
    if (var_r3_3 == 0) {
        goto block_81;
    }
block_79:
    var_ctr_4 = var_r3_3;
loop_80:
    temp_r0_21 = *var_r5_3;
    var_r5_3 += 4;
    *var_r4_3 = temp_r0_21;
    var_r4_3 += 4;
    var_ctr_4 -= 1;
    if (var_ctr_4 != 0) {
        goto loop_80;
    }
block_81:
    var_r4_4 = 0;
    var_ctr_5 = 0x24;
loop_82:
    temp_r5_2 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_2, u8 *, 0x498) = (u8) M2C_FIELD(temp_r5_2, u8 *, 0x250);
    temp_r5_3 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_3, u8 *, 0x5B8) = (u8) M2C_FIELD(temp_r5_3, u8 *, 0x370);
    temp_r5_4 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_4, u8 *, 0x499) = (u8) M2C_FIELD(temp_r5_4, u8 *, 0x251);
    temp_r5_5 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_5, u8 *, 0x5B9) = (u8) M2C_FIELD(temp_r5_5, u8 *, 0x371);
    temp_r5_6 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_6, u8 *, 0x49A) = (u8) M2C_FIELD(temp_r5_6, u8 *, 0x252);
    temp_r5_7 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_7, u8 *, 0x5BA) = (u8) M2C_FIELD(temp_r5_7, u8 *, 0x372);
    temp_r5_8 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_8, u8 *, 0x49B) = (u8) M2C_FIELD(temp_r5_8, u8 *, 0x253);
    temp_r5_9 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_9, u8 *, 0x5BB) = (u8) M2C_FIELD(temp_r5_9, u8 *, 0x373);
    temp_r5_10 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_10, u8 *, 0x49C) = (u8) M2C_FIELD(temp_r5_10, u8 *, 0x254);
    temp_r5_11 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_11, u8 *, 0x5BC) = (u8) M2C_FIELD(temp_r5_11, u8 *, 0x374);
    temp_r5_12 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_12, u8 *, 0x49D) = (u8) M2C_FIELD(temp_r5_12, u8 *, 0x255);
    temp_r5_13 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_13, u8 *, 0x5BD) = (u8) M2C_FIELD(temp_r5_13, u8 *, 0x375);
    temp_r5_14 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_14, u8 *, 0x49E) = (u8) M2C_FIELD(temp_r5_14, u8 *, 0x256);
    temp_r5_15 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_15, u8 *, 0x5BE) = (u8) M2C_FIELD(temp_r5_15, u8 *, 0x376);
    temp_r5_16 = lbl_80386450 + var_r4_4;
    M2C_FIELD(temp_r5_16, u8 *, 0x49F) = (u8) M2C_FIELD(temp_r5_16, u8 *, 0x257);
    temp_r5_17 = lbl_80386450 + var_r4_4;
    var_r4_4 += 8;
    M2C_FIELD(temp_r5_17, u8 *, 0x5BF) = (u8) M2C_FIELD(temp_r5_17, u8 *, 0x377);
    var_ctr_5 -= 1;
    if (var_ctr_5 != 0) {
        goto loop_82;
    }
    M2C_FIELD(lbl_80386450, s32 *, 0x6D8) = (s32) M2C_FIELD(lbl_80386450, s32 *, 0x490);
    return;
block_85:
    return;
}