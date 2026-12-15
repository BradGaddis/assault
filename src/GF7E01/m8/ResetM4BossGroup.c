#include "dolphin/types.h"
#include "m2c_macros.h"

typedef struct {
    s32 f0;
    s32 f4;
    u32 f8;
    u32 fC;
    u32 f10;
} Ent;

extern s32 UpdateM4BossGroupSpline();
extern Ent lbl_11_data_1D50[];

s32 ResetM4BossGroup(void *arg0) {
    u8 sp8[0x30];
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r31;
    u32 var_r28;
    u32 var_r27;

    var_r28 = fn_8015FFD4(0x400);
    if (var_r28 != 0) {
        goto block_2;
    }
    return -1;
block_2:
    M2C_FIELD(arg0, u32 *, 0x248) = var_r28;
    var_r31 = 0;
    var_r30 = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
loop_3:
    temp_r3 = UpdateM4BossGroupSpline(arg0, var_r30);
    var_r30 += 1;
    var_r31 += temp_r3;
    if (var_r30 < 8) {
        goto loop_3;
    }
    if (var_r31 == 0) {
        goto block_13;
    }
    var_r27 = fn_8015FFD4(var_r31 * 0x30);
    if (var_r27 == 0) {
        goto block_12;
    }
    temp_r29 = M2C_FIELD(arg0, s32 *, 0x244);
    var_r30_2 = 0;
    M2C_FIELD(arg0, u32 *, 0x24C) = var_r27;
    goto loop_10;
block_7:
    if (lbl_11_data_1D50[M2C_FIELD(var_r28, s32 *, 0)].f8 == 0U) {
        goto block_9;
    }
    M2C_FIELD(var_r28, u32 *, 8) = var_r27;
    fn_800950A4(sp8, var_r27,
                (void *) lbl_11_data_1D50[M2C_FIELD(var_r28, s32 *, 0)].f8,
                (void *) lbl_11_data_1D50[M2C_FIELD(var_r28, s32 *, 0)].fC);
    var_r27 += M2C_FIELD(var_r28, s32 *, 4) * 0x30;
block_9:
    var_r30_2 += 1;
    var_r28 += 0x10;
loop_10:
    if (var_r30_2 < temp_r29) {
        goto block_7;
    }
    goto block_14;
block_12:
    fn_80160030((s32) var_r28);
    M2C_FIELD(arg0, u32 *, 0x248) = 0U;
    return -1;
block_13:
    fn_80160030((s32) var_r28);
    M2C_FIELD(arg0, u32 *, 0x248) = 0U;
    return -1;
block_14:
    return 0;
}
