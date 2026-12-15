#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

u32 SpawnTimedEffectObject(void *, s32, void *, void *, s32, s32, u32, M2C_UNK); /* extern */
s32 CheckBoundsEntry(void *, void *, s32);               /* extern */
M2C_UNK AdjustObjectCounter(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK SpawnHitSpark(void *);                        /* extern */
extern void UpdateTimedSpawn();
extern u32 lbl_80386450;

u32 SpawnTimedSpawnObjectB(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, u32 arg6, s32 arg7, s32 arg_sp8) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r22;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 var_r31;
    s8 temp_r3_2;

    if (CheckBoundsEntry(arg2, arg0, arg7) > 0) {
        temp_r3_2 = M2C_FIELD(arg0, s8 *, 0x15);
        if (temp_r3_2 == 0) {
            temp_r3 = SpawnTimedEffectObject(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 1);
            if (temp_r3 != 0) {
                if (!(M2C_FIELD(arg3, u8 *, 4) & 2) && (arg_sp8 != 0)) {
                    SpawnHitSpark(arg2);
                }
                return temp_r3;
            }
            goto block_56;
        }
        if (temp_r3_2 > 0) {
            var_r22 = temp_r3_2;
        } else {
            var_r22 = -temp_r3_2 * 0x3C;
        }
        if ((u32) lbl_80386450 == 0U) {
            var_r31 = 0;
        } else {
            temp_r3_3 = CreateObject(ObjectArena, arg6, -1U, 0x5CU);
            var_r31 = temp_r3_3;
            if (var_r31 != 0) {
                fn_80020288((s32) temp_r3_3, 0);
                M2C_FIELD(var_r31, unsigned int **, 0x20) = (unsigned int *) (&UpdateTimedSpawn);
                M2C_FIELD(var_r31, f32 *, 0x38) = (f32) var_r22;
                M2C_FIELD(var_r31, void **, 0x3C) = arg0;
                M2C_FIELD(var_r31, s32 *, 0x40) = arg1;
                M2C_FIELD(var_r31, void **, 0x44) = arg2;
                M2C_FIELD(var_r31, void **, 0x48) = arg3;
                M2C_FIELD(var_r31, s32 *, 0x4C) = arg4;
                M2C_FIELD(var_r31, s32 *, 0x50) = arg5;
                M2C_FIELD(var_r31, u32 *, 0x54) = arg6;
                M2C_FIELD(var_r31, s32 *, 0x58) = arg_sp8;
                M2C_FIELD(arg2, s8 *, 0xE) = (s8) arg5;
            }
        }
        if (var_r31 != 0) {
            AdjustObjectCounter(arg1, arg5, 5, 1, 0);
            if (arg4 != 0) {
                M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x20);
            }
            if ((s16) M2C_FIELD(arg0, s16 *, 6) <= 1) {
                temp_r0 = M2C_FIELD(arg0, s16 *, 4);
                if (temp_r0 <= 0x1F) {
                    if (temp_r0 == 7) {
                        var_r0 = 0;
                    } else if (temp_r0 != 0) {
                        var_r0 = 1;
                    } else {
                        var_r0 = 0;
                    }
                } else {
                    if (temp_r0 < 0x73) {
                        if (temp_r0 != 0x58) {
                            if (temp_r0 < 0x58) {
                                if (temp_r0 < 0x4B) {
                                    if (temp_r0 >= 0x47) {
                                        goto block_46;
                                    }
                                    goto block_47;
                                }
                                if (temp_r0 >= 0x55) {
                                    goto block_46;
                                }
                                goto block_47;
                            }
                            if (temp_r0 < 0x6E) {
                                if (temp_r0 < 0x6C) {
                                    if (temp_r0 >= 0x5D) {
                                        goto block_47;
                                    }
                                    goto block_46;
                                }
                                goto block_46;
                            }
                            if (temp_r0 >= 0x70) {
                                goto block_46;
                            }
                            goto block_47;
                        }
                        goto block_47;
                    }
                    if (temp_r0 == 0x101) {
                        goto block_46;
                    }
                    if (temp_r0 < 0x101) {
                        if (temp_r0 != 0xE1) {
                            if (temp_r0 < 0xE1) {
                                if (temp_r0 == 0x7C) {
                                    goto block_46;
                                }
                                goto block_47;
                            }
                            goto block_47;
                        }
                        goto block_46;
                    }
                    switch (temp_r0) {
                    case 0x104:
                        goto block_46;
                    default:
                        goto block_47;
                    }
block_46:
                    var_r0 = 1;
                    goto after_labels;
block_47:
                    var_r0 = 0;
after_labels:
                    ;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x10);
                }
                if (M2C_FIELD(arg0, s16 *, 4) == 0) {
                    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
                }
                if ((s16) M2C_FIELD(arg0, s16 *, 4) == 0x10) {
                    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
                }
            } else {
                M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
            }
        }
        return var_r31;
    }
block_56:
    return 0U;
}
