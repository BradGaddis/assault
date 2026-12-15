#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

typedef struct { u32 key; u32 unk4; void *value; u32 unkC; u32 unk10; u32 unk14; } Ent18;

extern u32 SpawnTimedEffectObject();
extern s32 CheckBoundsEntry();
extern M2C_UNK AdjustObjectCounter();
extern M2C_UNK SpawnHitSpark();
extern void UpdateTimedSpawn();
extern M2C_UNK SceneState;
extern u32 *lbl_80386450;
extern u8 lbl_80385C90[];

/* ---- SpawnTimedSpawnObject ---- */
s32 SpawnTimedSpawnObject(s32 arg0, u32 arg1, s32 arg2) {
    u8 sp_frame[16] __attribute__((aligned(16)));

    s32 temp_r0;
    s32 *var_r17;
    s32 var_r0;
    s32 var_ctr;
    s32 var_r0_2;
    s32 var_r24;
    s32 var_r25;
    s32 var_r3;
    s32 var_r20;
    s32 var_r21;
    u32 *temp_r3;
    s32 addr;
    u32 *var_r4;
    Ent18 *tbl;
    u32 temp_r3_4;
    u32 var_r18;
    u8 temp_r3_3;
    u8 temp_r4;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r4_5;
    u8 temp_r4_6;
    u8 *temp_r3_2;
    u8 *var_r19;
    u8 *var_r23;
    u8 *var_r31;
    u8 *var_r3_2;

    var_r19 = NULL;
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0) != arg1) {
        goto block_2;
    }
    var_r19 = M2C_FIELD(lbl_80386450, void **, 4);
    goto block_16;
block_2:
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x18) != arg1) {
        goto block_4;
    }
    var_r19 = M2C_FIELD(lbl_80386450, void **, 0x1C);
    goto block_16;
block_4:
    temp_r3 = (u32 *) ((u8 *) lbl_80386450 + 0x30);
    if ((u32) M2C_FIELD(lbl_80386450, u32 *, 0x30) != arg1) {
        goto block_6;
    }
    var_r19 = M2C_FIELD(temp_r3, void **, 4);
    goto block_16;
block_6:
    if ((u32) M2C_FIELD(temp_r3, u32 *, 0x18) != arg1) {
        goto block_8;
    }
    var_r19 = M2C_FIELD(temp_r3, void **, 0x1C);
    goto block_16;
block_8:
    if ((u32) M2C_FIELD(temp_r3, u32 *, 0x30) != arg1) {
        goto block_10;
    }
    var_r19 = M2C_FIELD(temp_r3, void **, 0x34);
    goto block_16;
block_10:
    if ((u32) M2C_FIELD(temp_r3, u32 *, 0x48) != arg1) {
        goto block_12;
    }
    var_r19 = M2C_FIELD(temp_r3, void **, 0x4C);
    goto block_16;
block_12:
    if ((u32) M2C_FIELD(temp_r3, u32 *, 0x60) != arg1) {
        goto block_14;
    }
    var_r19 = M2C_FIELD(temp_r3, void **, 0x64);
    goto block_16;
block_14:
    if ((u32) M2C_FIELD(temp_r3, u32 *, 0x78) != arg1) {
        goto block_16;
    }
    var_r19 = M2C_FIELD(temp_r3, void **, 0x7C);
block_16:
    if (var_r19 != NULL) {
        goto block_18;
    }
    return 0;
block_18:
    if ((s32) M2C_FIELD(var_r19, s32 *, 4) != 0) {
        goto block_20;
    }
    return 0;
block_20:
    tbl = (Ent18 *) lbl_80386450;
    var_r3 = 0;
    for (var_ctr = 8; var_ctr != 0; var_ctr -= 1) {
        if ((u8) arg1 == tbl[var_r3].key) {
            var_r3_2 = tbl[var_r3].value;
            goto block_25;
        }
        var_r3 += 1;
    }
    var_r3_2 = NULL;
block_25:
    var_r23 = var_r3_2;
    var_r17 = (s32 *) (var_r19 + M2C_FIELD(var_r19, s32 *, 8));
    fn_801269FC(NULL, sp_frame);
    var_r25 = 0;
    goto loop_122;
block_26:
    temp_r4 = M2C_FIELD(var_r23, u8 *, 4);
    addr = (s32) (var_r19 + *var_r17);
    temp_r3_2 = (u8 *) addr;
    var_r31 = (u8 *) (addr + 0x20);
    if (temp_r4 & 4) {
        goto block_121;
    }
    if (temp_r4 & 0x20) {
        goto block_29;
    }
    if ((s32) (M2C_FIELD(var_r23, s16 *, 0) + (s8) M2C_FIELD(var_r23, u8 *, 0xA)) == 1) {
        goto block_121;
    }
block_29:
    var_r24 = 0;
    goto loop_120;
block_30:
    if ((s16) M2C_FIELD(var_r31, s16 *, 0) == arg2) {
        goto block_32;
    }
    if (!(M2C_FIELD(var_r23, u8 *, 4) & 0x80)) {
        goto block_119;
    }
block_32:
    temp_r4_2 = M2C_FIELD(var_r31, u8 *, 0xE);
    if ((s8) temp_r4_2 == 0) {
        goto block_34;
    }
    if ((s32) M2C_FIELD(lbl_80386450, u8 *, 0xC4) < (s32) (M2C_FIELD(var_r31, s8 *, 0xE) * 0x10)) {
        goto block_119;
    }
block_34:
    temp_r4_3 = M2C_FIELD(var_r31, u8 *, 0xF);
    if ((s8) temp_r4_3 == 0) {
        goto block_36;
    }
    if ((s32) M2C_FIELD(lbl_80386450, u8 *, 0xC4) >= (s32) (M2C_FIELD(var_r31, s8 *, 0xF) * 0x10)) {
        goto block_119;
    }
block_36:
    temp_r4_4 = M2C_FIELD(var_r31, u8 *, 0x10);
    if ((s8) temp_r4_4 == 0) {
        goto block_41;
    }
    if (M2C_FIELD(var_r31, s8 *, 0x10) <= 0) {
        goto block_40;
    }
    if (M2C_FIELD(&SceneState, s8 *, 0x15) > M2C_FIELD(var_r31, s8 *, 0x10)) {
        goto block_119;
    }
    goto block_41;
block_40:
    if (M2C_FIELD(&SceneState, s8 *, 0x15) < -(s32) M2C_FIELD(var_r31, s8 *, 0x10)) {
        goto block_119;
    }
block_41:
    temp_r4_5 = M2C_FIELD(var_r31, u8 *, 0x17);
    if ((s8) temp_r4_5 == 0) {
        goto block_47;
    }
    if ((s8) temp_r4_5 >= 0x10) {
        goto block_45;
    }
    if ((s32) lbl_80385C90 <= (s32) ((s8) temp_r4_5 - 1)) {
        goto block_47;
    }
    var_r0 = -1;
    goto block_48;
block_45:
    if ((s32) lbl_80385C90 >= (s32) ((s8) temp_r4_5 - 0x11)) {
        goto block_47;
    }
    var_r0 = -1;
    goto block_48;
block_47:
    var_r0 = 0;
block_48:
    if (var_r0 >= 0) {
        goto block_50;
    }
    M2C_FIELD(var_r23, u8 *, 4) = (u8) (M2C_FIELD(var_r23, u8 *, 4) | 4);
    goto block_119;
block_50:
    if ((s32) M2C_FIELD(lbl_80386450, s32 *, 0x11C) != 1) {
        goto block_52;
    }
    if ((s16) M2C_FIELD(var_r31, s16 *, 6) <= 1) {
        goto block_53;
    }
block_52:
    if ((s8) M2C_FIELD(var_r31, u8 *, 0x13) == 0) {
        goto block_59;
    }
block_53:
    temp_r4_6 = M2C_FIELD(var_r23, u8 *, 0xB);
    if ((s8) temp_r4_6 <= 0) {
        goto block_55;
    }
    var_r21 = M2C_FIELD(var_r23, s8 *, 0xB) - M2C_FIELD(var_r23, s16 *, 2);
    goto block_56;
block_55:
    var_r21 = M2C_FIELD(var_r31, s8 *, 0x12);
    M2C_FIELD(var_r23, u8 *, 0xB) = (u8) var_r21;
block_56:
    if ((s8) M2C_FIELD(var_r23, u8 *, 0xB) == 0) {
        goto block_119;
    }
    if (var_r21 == 0) {
        goto block_119;
    }
    goto block_60;
block_59:
    var_r21 = M2C_FIELD(var_r31, s8 *, 0x12);
block_60:
    if (var_r21 == 0) {
        goto block_63;
    }
    if ((s32) (M2C_FIELD(var_r23, s16 *, 0) + (s8) M2C_FIELD(var_r23, u8 *, 0xA)) >= var_r21) {
        goto block_119;
    }
    M2C_FIELD(var_r23, u8 *, 4) = (u8) (M2C_FIELD(var_r23, u8 *, 4) | 0x20);
block_63:
    if (CheckBoundsEntry(temp_r3_2, var_r31, sp_frame) <= 0) {
        goto block_116;
    }
    temp_r3_3 = M2C_FIELD(var_r31, u8 *, 0x15);
    if ((s8) temp_r3_3 != 0) {
        goto block_68;
    }
    var_r18 = SpawnTimedEffectObject(var_r31, var_r25, temp_r3_2, var_r23, (s32) var_r21, arg1, arg0, 1);
    if (var_r18 == 0) {
        goto block_116;
    }
    if (M2C_FIELD(var_r23, u8 *, 4) & 2) {
        goto block_117;
    }
    SpawnHitSpark(temp_r3_2);
    goto block_117;
block_68:
    if (M2C_FIELD(var_r31, s8 *, 0x15) > 0) {
        var_r20 = M2C_FIELD(var_r31, s8 *, 0x15);
        goto block_71;
    }
    var_r20 = -M2C_FIELD(var_r31, s8 *, 0x15) * 0x3C;
block_71:
    if ((u32 *) lbl_80386450 != NULL) {
        goto block_73;
    }
    var_r18 = 0;
    goto block_75;
block_73:
    temp_r3_4 = CreateObject(ObjectArena, arg0, -1, 0x5C);
    var_r18 = temp_r3_4;
    if (var_r18 == 0) {
        goto block_75;
    }
    fn_80020288((s32) temp_r3_4, 0);
    M2C_FIELD(var_r18, unsigned int **, 0x20) = (unsigned int *) (&UpdateTimedSpawn);
    M2C_FIELD(var_r18, f32 *, 0x38) = (f32) var_r20;
    M2C_FIELD(var_r18, void **, 0x3C) = var_r31;
    M2C_FIELD(var_r18, s32 *, 0x40) = var_r25;
    M2C_FIELD(var_r18, void **, 0x44) = temp_r3_2;
    M2C_FIELD(var_r18, void **, 0x48) = var_r23;
    M2C_FIELD(var_r18, s32 *, 0x4C) = (s32) var_r21;
    M2C_FIELD(var_r18, s32 *, 0x50) = (u32) arg1;
    M2C_FIELD(var_r18, s32 *, 0x54) = arg0;
    M2C_FIELD(var_r18, s32 *, 0x58) = 1;
    M2C_FIELD(temp_r3_2, u8 *, 0xE) = arg1;
block_75:
    if (var_r18 == 0) {
        goto block_117;
    }
    AdjustObjectCounter(var_r25, arg1, 5, 1, 0);
    if (var_r21 == 0) {
        goto block_78;
    }
    M2C_FIELD(var_r23, u8 *, 4) = (u8) (M2C_FIELD(var_r23, u8 *, 4) | 0x20);
block_78:
    if ((s16) M2C_FIELD(var_r31, s16 *, 6) > 1) {
        goto block_115;
    }
    temp_r0 = M2C_FIELD(var_r31, s16 *, 4);
    if (temp_r0 <= 0x1F) {
        if (temp_r0 != 7) {
            goto block_82;
        }
        var_r0_2 = 0;
        goto block_109;
block_82:
        if (temp_r0 == 0) {
            goto block_84;
        }
        var_r0_2 = 1;
        goto block_109;
block_84:
        var_r0_2 = 0;
        goto block_109;
    }
    switch (temp_r0) {
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x59:
    case 0x5A:
    case 0x5B:
    case 0x5C:
    case 0x6C:
    case 0x6D:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x7C:
    case 0xE1:
    case 0x101:
    case 0x104:
        var_r0_2 = 1;
        goto block_109;
    default:
        var_r0_2 = 0;
        goto block_109;
    }
block_109:
    if (var_r0_2 == 0) {
        goto block_111;
    }
    M2C_FIELD(var_r23, u8 *, 4) = (u8) (M2C_FIELD(var_r23, u8 *, 4) | 0x10);
block_111:
    if ((s32) M2C_FIELD(var_r31, s16 *, 4) != 0) {
        goto block_113;
    }
    M2C_FIELD(var_r23, u8 *, 4) = (u8) (M2C_FIELD(var_r23, u8 *, 4) | 2);
block_113:
    if ((s32) M2C_FIELD(var_r31, s16 *, 4) != 0x10) {
        goto block_117;
    }
    M2C_FIELD(var_r23, u8 *, 4) = (u8) (M2C_FIELD(var_r23, u8 *, 4) | 2);
    goto block_117;
block_115:
    M2C_FIELD(var_r23, u8 *, 4) = (u8) (M2C_FIELD(var_r23, u8 *, 4) | 2);
    goto block_117;
block_116:
    var_r18 = 0;
block_117:
    if (var_r18 == 0) {
        goto block_119;
    }
    return 1;
block_119:
    var_r24 += 1;
    var_r31 += 0x20;
loop_120:
    if (var_r24 < (s16) M2C_FIELD(temp_r3_2, s16 *, 2)) {
        goto block_30;
    }
block_121:
    var_r17 += 1;
    var_r25 += 1;
    var_r23 += 0xC;
loop_122:
    if (var_r25 < (s32) M2C_FIELD(var_r19, s32 *, 4)) {
        goto block_26;
    }
    return 0;
}

/* ---- SpawnTimedSpawnObjectB ---- */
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
