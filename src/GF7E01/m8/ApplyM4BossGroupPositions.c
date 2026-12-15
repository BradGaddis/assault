#include "dolphin/types.h"
#include "m2c_macros.h"

extern M2C_UNK SetPositionFromIndex();                   /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_1480;
__declspec(section ".data") extern f32 lbl_11_rodata_1484;
__declspec(section ".data") extern f32 lbl_11_rodata_1488;
__declspec(section ".data") extern f32 lbl_11_rodata_1498;
extern u8 *lbl_80386450;

s32 ApplyM4BossGroupPositions(u32 arg0, void const *arg1, void *arg2) {
    u16 s0;
    f32 temp_f1;
    f32 temp_f1_2;
    s16 temp_r0;
    s16 var_ctr;
    s32 *var_r4;
    s32 var_r7;
    u8 *var_r5;
    u8 *var_r31;
    void *temp_r4;
    u8 *temp_r8;

    if ((void *) lbl_80386450 != NULL) {
        goto block_2;
    }
    return -1;
block_2:
    var_r5 = NULL;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0) != arg0) {
        goto block_4;
    }
    var_r5 = M2C_FIELD(lbl_80386450, void **, 4);
    goto block_18;
block_4:
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x18) != arg0) {
        goto block_6;
    }
    var_r5 = M2C_FIELD(lbl_80386450, void **, 0x1C);
    goto block_18;
block_6:
    temp_r4 = lbl_80386450 + 0x30;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x30) != arg0) {
        goto block_8;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 4);
    goto block_18;
block_8:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) != arg0) {
        goto block_10;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x1C);
    goto block_18;
block_10:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x30) != arg0) {
        goto block_12;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x34);
    goto block_18;
block_12:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x48) != arg0) {
        goto block_14;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x4C);
    goto block_18;
block_14:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x60) != arg0) {
        goto block_16;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x64);
    goto block_18;
block_16:
    if ((u32) M2C_FIELD(temp_r4, u32 *, 0x78) != arg0) {
        goto block_18;
    }
    var_r5 = M2C_FIELD(temp_r4, void **, 0x7C);
block_18:
    if (var_r5 != NULL) {
        goto block_20;
    }
    return -1;
block_20:
    if ((s32) M2C_FIELD(var_r5, s32 *, 4) != 0) {
        goto block_22;
    }
    return -1;
block_22:
    M2C_FIELD(lbl_80386450, f32 *, 0x1E0) = (f32) lbl_11_rodata_1480;
    var_r4 = (s32 *) (var_r5 + M2C_FIELD(var_r5, s32 *, 8));
    var_r7 = 0;
    M2C_FIELD(lbl_80386450, f32 *, 0x1E4) = (f32) lbl_11_rodata_1484;
    goto loop_32;
block_23:
    temp_r8 = var_r5 + *var_r4;
    temp_r0 = M2C_FIELD(temp_r8, s16 *, 2);
    var_r31 = temp_r8 + 0x20;
    var_ctr = temp_r0;
    if (temp_r0 <= 0) {
        goto block_31;
    }
loop_24:
    if ((s16) M2C_FIELD(var_r31, s16 *, 0) != 0xC) {
        goto block_30;
    }
    SetPositionFromIndex(arg1, M2C_FIELD(var_r31, s32 *, 4));
    M2C_FIELD(arg2, s32 *, 0) = 0;
    M2C_FIELD(arg2, s32 *, 4) = (s32) ((M2C_FIELD(var_r31, u8 *, 8) << 0xD) & 0xE000);
    M2C_FIELD(arg2, s32 *, 8) = 0;
    M2C_FIELD(lbl_80386450, s8 *, 0xC7) = 1;
    temp_f1 = M2C_FIELD(var_r31, f32 *, 0xC);
    if (lbl_11_rodata_1488 == temp_f1) {
        goto block_27;
    }
    M2C_FIELD(lbl_80386450, f32 *, 0x1E0) = temp_f1;
block_27:
    temp_f1_2 = M2C_FIELD(var_r31, f32 *, 0x10);
    if (lbl_11_rodata_1488 == temp_f1_2) {
        goto block_29;
    }
    M2C_FIELD(lbl_80386450, f32 *, 0x1E4) = temp_f1_2;
block_29:
    return 1;
block_30:
    var_r31 += 0x20;
    var_ctr -= 1;
    if (var_ctr) {
        goto loop_24;
    }
block_31:
    var_r4 += 4;
    var_r7 += 1;
loop_32:
    if (var_r7 < (s32) M2C_FIELD(var_r5, s32 *, 4)) {
        goto block_23;
    }
    M2C_FIELD(arg1, f32 *, 0) = (f32) lbl_11_rodata_1488;
    M2C_FIELD(arg1, f32 *, 4) = (f32) lbl_11_rodata_1498;
    M2C_FIELD(arg1, f32 *, 8) = (f32) lbl_11_rodata_1488;
    return -1;
}
