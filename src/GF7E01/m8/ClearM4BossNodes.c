#include "dolphin/types.h"
#include "m2c_macros.h"

extern u8 *lbl_80386450;

void ClearM4BossNodes(void) {
    s32 *var_r9;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r29_4;
    s32 var_ctr;
    s32 var_r10;
    s32 var_r29;
    s32 var_r30;
    s32 var_r31;
    s32 var_r3;
    u32 *temp_r5;
    u32 temp_r5_2;
    u8 *temp_r11;
    void *temp_r4;
    u8 *var_r8;
    u8 *var_r12;
    u8 *var_r7;

    var_r3 = 0;
    var_r10 = 0;
loop_1:
    temp_r5 = (u32 *) (var_r10 + lbl_80386450);
    if (temp_r5 == NULL) {
        goto block_40;
    }
    temp_r5_2 = *temp_r5;
    var_r7 = NULL;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0) != temp_r5_2) {
        goto block_4;
    }
    var_r7 = M2C_FIELD(lbl_80386450, void **, 4);
    goto block_18;
block_4:
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x18) != temp_r5_2) {
        goto block_6;
    }
    var_r7 = M2C_FIELD(lbl_80386450, void **, 0x1C);
    goto block_18;
block_6:
    temp_r4 = lbl_80386450 + 0x30;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x30) != temp_r5_2) {
        goto block_8;
    }
    var_r7 = M2C_FIELD(temp_r4, void **, 4);
    goto block_18;
block_8:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) != temp_r5_2) {
        goto block_10;
    }
    var_r7 = M2C_FIELD(temp_r4, void **, 0x1C);
    goto block_18;
block_10:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x30) != temp_r5_2) {
        goto block_12;
    }
    var_r7 = M2C_FIELD(temp_r4, void **, 0x34);
    goto block_18;
block_12:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x48) != temp_r5_2) {
        goto block_14;
    }
    var_r7 = M2C_FIELD(temp_r4, void **, 0x4C);
    goto block_18;
block_14:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x60) != temp_r5_2) {
        goto block_16;
    }
    var_r7 = M2C_FIELD(temp_r4, void **, 0x64);
    goto block_18;
block_16:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x78) != temp_r5_2) {
        goto block_18;
    }
    var_r7 = M2C_FIELD(temp_r4, void **, 0x7C);
block_18:
    if (!var_r7) {
        goto block_39;
    }
    if ((s32) M2C_FIELD(var_r7, s32 *, 4) == 0) {
        goto block_39;
    }
    var_r31 = 0;
    var_r9 = (s32 *) (var_r7 + M2C_FIELD(var_r7, s32 *, 8));
    goto loop_38;
block_21:
    var_r30 = 0;
    temp_r11 = var_r7 + *var_r9;
    var_r12 = temp_r11 + 0x20;
    goto loop_36;
block_22:
    if ((s16) M2C_FIELD(var_r12, s16 *, 0) != 0xA) {
        goto block_35;
    }
    var_r8 = var_r12;
    M2C_FIELD(var_r12, s16 *, 0x18) = 0;
    var_r29 = 0;
    var_ctr = 2;
loop_24:
    if (M2C_FIELD(var_r8, s16 *, 4) != 0) {
        goto block_26;
    }
    M2C_FIELD(var_r12, s16 *, 0x18) = (s16) (M2C_FIELD(var_r12, s16 *, 0x18) | (1 << var_r29));
block_26:
    temp_r29 = var_r29 + 1;
    if (M2C_FIELD(var_r8, s16 *, 6) != 0) {
        goto block_28;
    }
    M2C_FIELD(var_r12, s16 *, 0x18) = (s16) (M2C_FIELD(var_r12, s16 *, 0x18) | (1 << temp_r29));
block_28:
    temp_r29_2 = temp_r29 + 1;
    if (M2C_FIELD(var_r8, s16 *, 8) != 0) {
        goto block_30;
    }
    M2C_FIELD(var_r12, s16 *, 0x18) = (s16) (M2C_FIELD(var_r12, s16 *, 0x18) | (1 << temp_r29_2));
block_30:
    temp_r29_3 = temp_r29_2 + 1;
    if (M2C_FIELD(var_r8, s16 *, 0xA) != 0) {
        goto block_32;
    }
    M2C_FIELD(var_r12, s16 *, 0x18) = (s16) (M2C_FIELD(var_r12, s16 *, 0x18) | (1 << temp_r29_3));
block_32:
    temp_r29_4 = temp_r29_3 + 1;
    if (M2C_FIELD(var_r8, s16 *, 0xC) != 0) {
        goto block_34;
    }
    M2C_FIELD(var_r12, s16 *, 0x18) = (s16) (M2C_FIELD(var_r12, s16 *, 0x18) | (1 << temp_r29_4));
block_34:
    var_r8 += 0xA;
    var_r29 = temp_r29_4 + 1;
    var_ctr -= 1;
    if (var_ctr != 0) {
        goto loop_24;
    }
block_35:
    var_r30 += 1;
    var_r12 += 0x20;
loop_36:
    if (var_r30 < M2C_FIELD(temp_r11, s16 *, 2)) {
        goto block_22;
    }
    var_r9 += 4;
    var_r31 += 1;
loop_38:
    if (var_r31 < (s32) M2C_FIELD(var_r7, s32 *, 4)) {
        goto block_21;
    }
block_39:
    var_r3 += 1;
    var_r10 += 0x18;
    if (8 > var_r3) {
        goto loop_1;
    }
block_40:
    return;
}
