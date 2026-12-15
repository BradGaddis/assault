#include "dolphin/types.h"
#include "m2c_macros.h"

extern s32 MeasureSplineLength();                               /* extern */
__declspec(section ".data") extern M2C_UNK lbl_11_data_1D50;

s32 UpdateM4BossGroupSpline(void *arg0, u32 arg1) {
    u8 *var_r22;
    u8 *var_r23;
    u8 *var_r26;
    u8 *var_r27;
    u8 *var_r30;
    u8 *var_r31;
    s32 var_r24;
    s32 var_r25;
    s32 var_r28;
    s32 var_r29;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r4;
    s32 var_k;
    u8 *var_r3;

    var_r31 = (u8 *) fn_80126798(arg1);
    if (var_r31 == NULL) {
        return 0;
    }
    if (M2C_FIELD(var_r31, s32 *, 4) == 0) {
        return 0;
    }
    var_r29 = M2C_FIELD(arg0, s32 *, 0x244);
    var_r28 = 0;
    var_r25 = 0;
    var_r26 = M2C_FIELD(arg0, u8 **, 0x248);
    var_r30 = var_r31 + M2C_FIELD(var_r31, s32 *, 8);
    var_r27 = var_r26 + (var_r29 * 0x10);
    while (var_r25 < M2C_FIELD(var_r31, s32 *, 4)) {
        var_r24 = 0;
        var_r23 = var_r31 + M2C_FIELD(var_r30, s32 *, 0);
        var_r22 = var_r23 + 0x20;
        while (var_r24 < M2C_FIELD(var_r23, s16 *, 2)) {
            var_r0 = M2C_FIELD(var_r22, s16 *, 0);
            if ((var_r0 == 2) || (var_r0 == 5) || (var_r0 == 1)) {
                temp_r5 = M2C_FIELD(var_r22, s16 *, 4);
                if ((temp_r5 <= 0) || (M2C_FIELD(var_r22, s16 *, 6) > 1)) {
                    goto next_inner;
                }
                if (M2C_FIELD(&lbl_11_data_1D50, u32 *, (temp_r5 * 0x14) + 8) == 0) {
                    goto next_inner;
                }
                var_r4 = 0;
                if (var_r29 != 0) {
                    var_r3 = var_r26;
                    for (var_k = 0; var_k < var_r29; var_k++) {
                        if (M2C_FIELD(var_r3, s32 *, 0) == temp_r5) {
                            var_r4 = 1;
                            break;
                        }
                        var_r3 += 0x10;
                    }
                }
                if (var_r4 == 0) {
                    M2C_FIELD(var_r27, s32 *, 0) = temp_r5;
                    M2C_FIELD(var_r27, s32 *, 4) = MeasureSplineLength(M2C_FIELD(&lbl_11_data_1D50, s32 *, (M2C_FIELD(var_r27, s32 *, 0) * 0x14) + 8));
                    var_r29 += 1;
                    var_r28 += M2C_FIELD(var_r27, s32 *, 4);
                    var_r27 += 0x10;
                }
            }
        next_inner:
            var_r24 += 1;
            var_r22 += 0x20;
        }
        var_r30 += 4;
        var_r25 += 1;
    }
    M2C_FIELD(arg0, s32 *, 0x244) = var_r29;
    return var_r28;
}