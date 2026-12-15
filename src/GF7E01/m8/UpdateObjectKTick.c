#include "dolphin/types.h"
#include "m2c_macros.h"

typedef struct S0 { u8 pad_000[0x8]; s32 f_008; u8 f_00C; u8 pad_00D[0x3]; u8 *f_010; } S0;
typedef union S2 { f32 f_000; s32 i_000; } S2;
extern f32 fn_8015EFD0(s32);
extern f32 fn_8015F068(s32);
extern f32 GetObjectParamFloat(void *, s32);
extern f32 fn_8015ECE4(void *);
extern s32 GetAngleFromEntry(void *, void *, void *, void *);
extern s32 StepAngleToward(s32, s32, s32);
extern s32 CheckGroundHeight(void *, void *, void *);
extern s32 IsInputDisabled(s32);
extern void SpawnHomingProjectileSpread(s32, s32, s32, s32, f32);
extern s32 fn_80015AB8(s32);
extern void *fn_8001DB04(s32);
extern u32 fn_8015F1BC(f32, f32);
extern void InitAttackParams(u8 *, u16);
extern void fn_80094B80(void *, s32, f32);
extern void fn_8015D1C4(void);
extern void fn_8015D214(void *);
extern void fn_8015D25C(void *);
extern void fn_8015D2A4(s32);
extern void fn_8015D484(s32);
extern void fn_8015D660(s32);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8015E8A8(void *, void *, void *);
extern void fn_8015E904(void *, void *);
extern void fn_8015EAE8(void *, void *);
extern const f32 lbl_11_rodata_1128;
extern const f32 lbl_11_rodata_112C;
extern const f32 lbl_11_rodata_1130;
extern const f32 lbl_11_rodata_1134;
extern const f32 lbl_11_rodata_1138;
extern const f32 lbl_11_rodata_113C;
extern const f32 lbl_11_rodata_1140;
extern const f32 lbl_11_rodata_1148;
extern const f32 lbl_11_rodata_114C;
extern const f32 lbl_11_rodata_1150;
extern const f32 lbl_11_rodata_1158;
extern const f32 lbl_11_rodata_115C;
extern const f32 lbl_11_rodata_1160;
extern const f32 lbl_11_rodata_1164;
extern const f32 lbl_11_rodata_1168;
extern const f64 lbl_11_rodata_1170;
extern u8 lbl_11_rodata_111C[];
extern f32 lbl_11_rodata_1144;
extern f32 lbl_11_rodata_1154;
extern f32 lbl_80385AF8;
extern s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern f32 FrameDeltaTime;
extern s32 UpdateObjectKTick(S0 *, u32, S2 *);

s32 UpdateObjectKTick(S0 *arg0, u32 arg1, S2 *arg2 ) {
    u8 frame[0x0290] __attribute__((aligned(16)));
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_4;
    f32 temp_f2_7;
    f32 temp_f2_9;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_4;
    f32 temp_f31_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    s32 temp_r0;
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_20;
    s32 temp_r0_22;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r0_9;
    f32 var_f31;
    f32 var_f31_2;
    s32 temp_r29;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    u16 temp_r0_23;
    u16 temp_r3;
    u16 temp_r3_3;
    u16 temp_r3_7;
    u16 temp_r3_8;
    u8 *temp_r31;
    u8 temp_r0_10;
    u8 temp_r0_12;
    u8 temp_r0_14;
    u8 temp_r0_19;
    u8 temp_r0_21;
    u8 temp_r0_5;
    u8 temp_r0_7;
    u8 temp_r0_8;

    u8 *var_r29;
    temp_r31 = arg0->f_010;
    if ((u32) (M2C_FIELD(temp_r31, s32 *, 0) + 0x10000) == 0xFFFFU) {
        return 0;
    }
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) <= 0) {
        return 0;
    }
    if (arg1 == 0) {
        if (arg2->i_000 == 1) {
            arg0->f_008 = 1;
            arg0->f_00C = 1;
            return 1;
        }
    }
    else if (arg1 == 1) {
        temp_r0 = arg2->i_000;
        if (temp_r0 == 1) {
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) (((f32) fn_80015AB8(3) / lbl_11_rodata_1128) * lbl_11_rodata_112C);
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x1E0) != 0U) {
                fn_80094B80(temp_r31 + 0x1E4, 2, lbl_11_rodata_1130);
            }
            return 1;
        }
        else if (temp_r0 == 2) {
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
            M2C_FIELD(temp_r31, u16 *, 6) = (u16) (M2C_FIELD(temp_r31, u16 *, 6) | 2);
            return 1;
        }
        else if (temp_r0 == 3) {
            temp_f3 = M2C_FIELD(temp_r31, f32 *, 0x1C8);
            if (temp_f3 < lbl_11_rodata_1138) {
                M2C_FIELD(temp_r31, f32 *, 0x1C8) = (f32) ((lbl_80385B00 * lbl_11_rodata_113C) + temp_f3);
                if (M2C_FIELD(temp_r31, f32 *, 0x1C8) > lbl_11_rodata_1138) {
                    M2C_FIELD(temp_r31, f32 *, 0x1C8) = (f32) lbl_11_rodata_1138;
                }
            }
            if (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0x800) {
                arg0->f_008 = 0x10;
                arg0->f_00C = 1;
            }
            return 1;
        
        }
        goto block_340;
    }
    else if (arg1 == 16) {
        temp_r0_2 = arg2->i_000;
        if (temp_r0_2 == 1) {
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x1E0) != 0U) {
                fn_80094B80(temp_r31 + 0x1E4, 3, lbl_11_rodata_1130);
            }
            return 1;
        }
        if (temp_r0_2 == 3) {
            temp_f3_2 = M2C_FIELD(temp_r31, f32 *, 0x1C8);
            if (temp_f3_2 < lbl_11_rodata_1138) {
                M2C_FIELD(temp_r31, f32 *, 0x1C8) = (f32) ((lbl_80385B00 * lbl_11_rodata_113C) + temp_f3_2);
                if (M2C_FIELD(temp_r31, f32 *, 0x1C8) > lbl_11_rodata_1138) {
                    M2C_FIELD(temp_r31, f32 *, 0x1C8) = (f32) lbl_11_rodata_1138;
                }
            }
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x204) == 1) {
                M2C_FIELD(temp_r31, f32 *, 0x1C8) = (f32) lbl_11_rodata_1138;
                arg0->f_008 = 2;
                arg0->f_00C = 1;
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 2) {
        temp_r0_3 = arg2->i_000;
        if (temp_r0_3 == 3) {
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
            M2C_FIELD(temp_r31, s32 *, 0x124) = fn_80015AB8(3);
            var_f31 = GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 5);
            if (lbl_11_rodata_1134 == var_f31) {
                var_f31 = lbl_11_rodata_1138;
            }
            M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) lbl_11_rodata_1134;
            M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) lbl_11_rodata_1134;
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) (((lbl_11_rodata_1140 * ((f32) fn_80015AB8(3) / lbl_11_rodata_1128)) + lbl_11_rodata_1140) / var_f31);
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFE);
            arg0->f_008 = 3;
            arg0->f_00C = 1;
            return 1;
        }
        if (temp_r0_3 == 2) {
            M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1134;
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 3) {
        temp_r0_4 = arg2->i_000;
        if (temp_r0_4 == 1) {
            if ((s32) (u16) (M2C_FIELD(temp_r31, s32 *, 0x124) - M2C_FIELD(temp_r31, s32 *, 0x94)) < 0x8000) {
                fn_80094B80(temp_r31 + 0x1E4, 6, lbl_11_rodata_1130);
            } else {
                fn_80094B80(temp_r31 + 0x1E4, 7, lbl_11_rodata_1130);
            }
            return 1;
        }
        if (temp_r0_4 == 3) {
            M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x124), (s32) (((lbl_11_rodata_1144 * GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 9)) / lbl_11_rodata_1148) / lbl_80385AF8));
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 8);
            temp_f1 = M2C_FIELD(temp_r31, f32 *, 0x120);
            if (temp_f1 > lbl_11_rodata_1134) {
                M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) (temp_f1 - FrameDeltaTime);
            } else {
                if ((M2C_FIELD(temp_r31, f32 *, 0x1BC) < GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 4)) && (M2C_FIELD(temp_r31, f32 *, 0x1BC) >= lbl_11_rodata_1134)) {
                    arg0->f_008 = 5;
                    arg0->f_00C = 1;
                } else if (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0x200) {
                    arg0->f_008 = 9;
                    arg0->f_00C = 1;
                } else {
                    if ((M2C_FIELD(temp_r31, f32 *, 0x1BC) < GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 3)) && (M2C_FIELD(temp_r31, f32 *, 0x1BC) >= lbl_11_rodata_1134)) {
                        temp_f31 = (f32) fn_80015AB8(3) / lbl_11_rodata_1128;
                        if ((temp_f31 < (GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 1) / lbl_11_rodata_114C)) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                            arg0->f_008 = 9;
                            arg0->f_00C = 1;
                        }
                    } else {
                        if ((var_r29 = fn_8001DB04(0)) != 0) {
                            temp_r0_5 = M2C_FIELD(var_r29, u8 *, 4);
                            if ((temp_r0_5 != 5) && (temp_r0_5 != 7)) {
                                var_r29 = 0;
                            } else if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x188), (void *)(frame + 0x60), (void *)(frame + 0x64)) >= 0) {
                                fn_8015E8A8((void *)(frame + 0x194), (void *)(frame + 0x188), var_r29 + 0x80);
                                if (fn_8015ECE4((void *)(frame + 0x194)) > (*( f32 *)(frame + 0x60))) {
                                    var_r29 = 0;
                                }
                            }
                        }
                        if ((var_r29 != 0) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                            arg0->f_008 = 0xD;
                            arg0->f_00C = 1;
                        }
                    }
                }
            }
            if ((s32) M2C_FIELD(temp_r31, s32 *, 0x94) == (s32) M2C_FIELD(temp_r31, s32 *, 0x124)) {
                arg0->f_008 = 4;
                arg0->f_00C = 1;
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 4) {
        temp_r0_6 = arg2->i_000;
        if (temp_r0_6 == 1) {
            fn_80094B80(temp_r31 + 0x1E4, 0xB, lbl_11_rodata_1130);
            return 1;
        }
        else if (temp_r0_6 == 2) {
            if (M2C_FIELD(temp_r31, f32 *, 0x1BC) < GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 3)) {
                if (M2C_FIELD(temp_r31, f32 *, 0x1BC) >= lbl_11_rodata_1134) {
                    temp_f31_2 = (f32) fn_80015AB8(3) / lbl_11_rodata_1128;
                    if ((temp_f31_2 < (GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 1) / lbl_11_rodata_114C)) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                        arg0->f_008 = 9;
                        arg0->f_00C = 1;
                    }
                }
            }
            return 1;
        }
        else if (temp_r0_6 == 3) {
            (*( f32 *)(frame + 0x244)) = lbl_11_rodata_1134;
            (*( f32 *)(frame + 0x240)) = lbl_11_rodata_1134;
            (*( f32 *)(frame + 0x248)) = GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 5) / lbl_80385AF8;
            fn_8015D214(temp_r31 + 0x40);
            fn_8015EAE8((void *)(frame + 0x240), (void *)(frame + 0x240));
            M2C_FIELD(temp_r31, f32 *, 0x1A0) = (*( f32 *)(frame + 0x240));
            M2C_FIELD(temp_r31, f32 *, 0x1A8) = (*( f32 *)(frame + 0x248));
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x11C) - FrameDeltaTime);
            if (M2C_FIELD(temp_r31, f32 *, 0x11C) <= lbl_11_rodata_1134) {
                M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                arg0->f_008 = 2;
                arg0->f_00C = 1;
                M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
            }
            if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x170), (void *)(frame + 0x58), (void *)(frame + 0x5c)) < 0) {
                var_r0 = 0;
            } else {
                (*( f32 *)(frame + 0x184)) = M2C_FIELD(temp_r31, f32 *, 0x88) - (*( f32 *)(frame + 0x178));
                (*( f32 *)(frame + 0x17c)) = M2C_FIELD(temp_r31, f32 *, 0x80) - (*( f32 *)(frame + 0x170));
                (*( f32 *)(frame + 0x180)) = lbl_11_rodata_1134;
                if (fn_8015ECE4((void *)(frame + 0x17c)) <= (*( f32 *)(frame + 0x58))) {
                    var_r0 = 1;
                } else {
                    fn_8015E904((void *)(frame + 0x17c), (void *)(frame + 0x17c));
                    var_r0 = 0;
                    temp_f5 = (*( f32 *)(frame + 0x17c)) * (*( f32 *)(frame + 0x58));
                    temp_f4 = (*( f32 *)(frame + 0x180)) * (*( f32 *)(frame + 0x58));
                    temp_f3_3 = (*( f32 *)(frame + 0x184)) * (*( f32 *)(frame + 0x58));
                    temp_f2_4 = (*( f32 *)(frame + 0x170)) + temp_f5;
                    (*( f32 *)(frame + 0x17c)) = temp_f5;
                    temp_f0 = (*( f32 *)(frame + 0x178)) + temp_f3_3;
                    (*( f32 *)(frame + 0x180)) = temp_f4;
                    (*( f32 *)(frame + 0x184)) = temp_f3_3;
                    (*( f32 *)(frame + 0x170)) = temp_f2_4;
                    (*( f32 *)(frame + 0x174)) += temp_f4;
                    (*( f32 *)(frame + 0x178)) = temp_f0;
                    M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_4;
                    M2C_FIELD(temp_r31, f32 *, 0x88) = (*( f32 *)(frame + 0x178));
                }
            }
            if (var_r0 == 0) {
                M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                arg0->f_008 = 2;
                arg0->f_00C = 1;
                M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
            }
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFFFFF7);
            temp_f1_2 = M2C_FIELD(temp_r31, f32 *, 0x120);
            if (temp_f1_2 > lbl_11_rodata_1134) {
                M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) (temp_f1_2 - FrameDeltaTime);
            } else {
                if ((M2C_FIELD(temp_r31, f32 *, 0x1BC) < GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 4)) && (M2C_FIELD(temp_r31, f32 *, 0x1BC) >= lbl_11_rodata_1134)) {
                    arg0->f_008 = 5;
                    arg0->f_00C = 1;
                } else {
                    temp_r3 = M2C_FIELD(temp_r31, u16 *, 0x12E);
                    if (temp_r3 & 0x200) {
                        arg0->f_008 = 9;
                        arg0->f_00C = 1;
                    } else if ((temp_r3 & 0x400) || (temp_r3 & 0x80)) {
                        M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                        M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                        M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                        arg0->f_008 = 2;
                        arg0->f_00C = 1;
                        M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    } else {
                        if ((var_r29 = fn_8001DB04(0)) != 0) {
                            temp_r0_7 = M2C_FIELD(var_r29, u8 *, 4);
                            if ((temp_r0_7 != 5) && (temp_r0_7 != 7)) {
                                var_r29 = 0;
                            } else if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x158), (void *)(frame + 0x50), (void *)(frame + 0x54)) >= 0) {
                                fn_8015E8A8((void *)(frame + 0x164), (void *)(frame + 0x158), var_r29 + 0x80);
                                if (fn_8015ECE4((void *)(frame + 0x164)) > (*( f32 *)(frame + 0x50))) {
                                    var_r29 = 0;
                                }
                            }
                        }
                        if ((var_r29 != 0) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                            arg0->f_008 = 0xD;
                            arg0->f_00C = 1;
                        }
                    }
                }
            }
            return 1;
        
        }
        goto block_340;
    }
    else if (arg1 == 5) {
        if (arg2->i_000 == 3) {
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
            var_r29 = fn_8001DB04(0);
            if (var_r29 == 0) {
                arg0->f_008 = 2;
                arg0->f_00C = 1;
            } else {
                temp_r0_8 = M2C_FIELD(var_r29, u8 *, 4);
                if ((temp_r0_8 != 5) && (temp_r0_8 != 7)) {
                    arg0->f_008 = 2;
                    arg0->f_00C = 1;
                } else {
                    fn_8015E8A8((void *)(frame + 0x230), var_r29 + 0x80, temp_r31 + 0x80);
                    temp_r29 = fn_80015AB8(3) & 0x1FFF;
                    M2C_FIELD(temp_r31, s32 *, 0x124) = (s32) (u16) ((temp_r29 + fn_8015F1BC((*( f32 *)(frame + 0x230)), (*( f32 *)(frame + 0x238)))) - 0x1000);
                    var_f31_2 = GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 5);
                    if (lbl_11_rodata_1134 == var_f31_2) {
                        var_f31_2 = lbl_11_rodata_1138;
                    }
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) (((lbl_11_rodata_1140 * ((f32) fn_80015AB8(3) / lbl_11_rodata_1128)) + lbl_11_rodata_1140) / var_f31_2);
                    M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) lbl_11_rodata_1134;
                    M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) lbl_11_rodata_1134;
                }
            }
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFE);
            arg0->f_008 = 6;
            arg0->f_00C = 1;
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 6) {
        temp_r0_9 = arg2->i_000;
        if (temp_r0_9 == 1) {
            if ((s32) (u16) (M2C_FIELD(temp_r31, s32 *, 0x124) - M2C_FIELD(temp_r31, s32 *, 0x94)) < 0x8000) {
                fn_80094B80(temp_r31 + 0x1E4, 6, lbl_11_rodata_1130);
            } else {
                fn_80094B80(temp_r31 + 0x1E4, 7, lbl_11_rodata_1130);
            }
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 8);
            return 1;
        }
        if (temp_r0_9 == 3) {
            M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x124), (s32) (((lbl_11_rodata_1144 * GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 9)) / lbl_11_rodata_1148) / lbl_80385AF8));
            if (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0x200) {
                arg0->f_008 = 9;
                arg0->f_00C = 1;
            } else {
                if (M2C_FIELD(temp_r31, f32 *, 0x1BC) < GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 3)) {
                    if (M2C_FIELD(temp_r31, f32 *, 0x1BC) >= lbl_11_rodata_1134) {
                        temp_f31_3 = (f32) fn_80015AB8(3) / lbl_11_rodata_1128;
                        if ((temp_f31_3 < (GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 1) / lbl_11_rodata_114C)) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                            arg0->f_008 = 9;
                            arg0->f_00C = 1;
                        }
                    }
                }
            }
            if ((var_r29 = fn_8001DB04(0)) != 0) {
                temp_r0_10 = M2C_FIELD(var_r29, u8 *, 4);
                if ((temp_r0_10 != 5) && (temp_r0_10 != 7)) {
                    var_r29 = 0;
                } else if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x140), (void *)(frame + 0x48), (void *)(frame + 0x4c)) >= 0) {
                    fn_8015E8A8((void *)(frame + 0x14c), (void *)(frame + 0x140), var_r29 + 0x80);
                    if (fn_8015ECE4((void *)(frame + 0x14c)) > (*( f32 *)(frame + 0x48))) {
                        var_r29 = 0;
                    }
                }
            }
            if ((var_r29 != 0) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                arg0->f_008 = 0xD;
                arg0->f_00C = 1;
            }
            if ((s32) M2C_FIELD(temp_r31, s32 *, 0x94) == (s32) M2C_FIELD(temp_r31, s32 *, 0x124)) {
                arg0->f_008 = 7;
                arg0->f_00C = 1;
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 7) {
        temp_r0_11 = arg2->i_000;
        if (temp_r0_11 == 1) {
            fn_80094B80(temp_r31 + 0x1E4, 0xB, lbl_11_rodata_1130);
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFFFFF7);
            return 1;
        }
        if (temp_r0_11 == 3) {
            (*( f32 *)(frame + 0x224)) = lbl_11_rodata_1134;
            (*( f32 *)(frame + 0x220)) = lbl_11_rodata_1134;
            (*( f32 *)(frame + 0x228)) = GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 5) / lbl_80385AF8;
            fn_8015D214(temp_r31 + 0x40);
            fn_8015EAE8((void *)(frame + 0x220), (void *)(frame + 0x220));
            M2C_FIELD(temp_r31, f32 *, 0x1A0) = (*( f32 *)(frame + 0x220));
            M2C_FIELD(temp_r31, f32 *, 0x1A8) = (*( f32 *)(frame + 0x228));
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x11C) - FrameDeltaTime);
            if (M2C_FIELD(temp_r31, f32 *, 0x11C) <= lbl_11_rodata_1134) {
                M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                arg0->f_008 = 5;
                arg0->f_00C = 1;
            } else {
                if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x128), (void *)(frame + 0x40), (void *)(frame + 0x44)) < 0) {
                    var_r0_2 = 0;
                } else {
                    (*( f32 *)(frame + 0x13c)) = M2C_FIELD(temp_r31, f32 *, 0x88) - (*( f32 *)(frame + 0x130));
                    (*( f32 *)(frame + 0x134)) = M2C_FIELD(temp_r31, f32 *, 0x80) - (*( f32 *)(frame + 0x128));
                    (*( f32 *)(frame + 0x138)) = lbl_11_rodata_1134;
                    if (fn_8015ECE4((void *)(frame + 0x134)) <= (*( f32 *)(frame + 0x40))) {
                        var_r0_2 = 1;
                    } else {
                        fn_8015E904((void *)(frame + 0x134), (void *)(frame + 0x134));
                        var_r0_2 = 0;
                        temp_f5_2 = (*( f32 *)(frame + 0x134)) * (*( f32 *)(frame + 0x40));
                        temp_f4_2 = (*( f32 *)(frame + 0x138)) * (*( f32 *)(frame + 0x40));
                        temp_f3_4 = (*( f32 *)(frame + 0x13c)) * (*( f32 *)(frame + 0x40));
                        temp_f2_7 = (*( f32 *)(frame + 0x128)) + temp_f5_2;
                        (*( f32 *)(frame + 0x134)) = temp_f5_2;
                        temp_f0_2 = (*( f32 *)(frame + 0x130)) + temp_f3_4;
                        (*( f32 *)(frame + 0x138)) = temp_f4_2;
                        (*( f32 *)(frame + 0x13c)) = temp_f3_4;
                        (*( f32 *)(frame + 0x128)) = temp_f2_7;
                        (*( f32 *)(frame + 0x12c)) += temp_f4_2;
                        (*( f32 *)(frame + 0x130)) = temp_f0_2;
                        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_7;
                        M2C_FIELD(temp_r31, f32 *, 0x88) = (*( f32 *)(frame + 0x130));
                    }
                }
                if (var_r0_2 == 0) {
                    M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                    M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                    M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    arg0->f_008 = 2;
                    arg0->f_00C = 1;
                    M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                } else {
                    temp_r3_3 = M2C_FIELD(temp_r31, u16 *, 0x12E);
                    if ((temp_r3_3 & 0x400) || (temp_r3_3 & 0x80)) {
                        M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                        M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                        M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                        M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                        arg0->f_008 = 2;
                        arg0->f_00C = 1;
                        M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                    } else if (temp_r3_3 & 0x200) {
                        arg0->f_008 = 9;
                        arg0->f_00C = 1;
                    } else {
                        if (M2C_FIELD(temp_r31, f32 *, 0x1BC) < GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 3)) {
                            if (M2C_FIELD(temp_r31, f32 *, 0x1BC) >= lbl_11_rodata_1134) {
                                temp_f31_4 = (f32) fn_80015AB8(3) / lbl_11_rodata_1128;
                                if ((temp_f31_4 < (GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 1) / lbl_11_rodata_114C)) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                                    arg0->f_008 = 9;
                                    arg0->f_00C = 1;
                                }
                            }
                        }
                    }
                }
            }
            if ((var_r29 = fn_8001DB04(0)) != 0) {
                temp_r0_12 = M2C_FIELD(var_r29, u8 *, 4);
                if ((temp_r0_12 != 5) && (temp_r0_12 != 7)) {
                    var_r29 = 0;
                } else if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x110), (void *)(frame + 0x38), (void *)(frame + 0x3c)) >= 0) {
                    fn_8015E8A8((void *)(frame + 0x11c), (void *)(frame + 0x110), var_r29 + 0x80);
                    if (fn_8015ECE4((void *)(frame + 0x11c)) > (*( f32 *)(frame + 0x38))) {
                        var_r29 = 0;
                    }
                }
            }
            if ((var_r29 != 0) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                arg0->f_008 = 0xD;
                arg0->f_00C = 1;
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 9) {
        temp_r0_13 = arg2->i_000;
        if (temp_r0_13 == 1) {
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
            M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFFFFFD);
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
            M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) lbl_11_rodata_1134;
            M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) lbl_11_rodata_1134;
            M2C_FIELD(temp_r31, u8 *, 0x204) = 1U;
            if ((var_r29 = fn_8001DB04(0)) != 0) {
                temp_r0_14 = M2C_FIELD(var_r29, u8 *, 4);
                if ((temp_r0_14 != 5) && (temp_r0_14 != 7)) {
                    var_r29 = 0;
                } else if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0xf8), (void *)(frame + 0x30), (void *)(frame + 0x34)) >= 0) {
                    fn_8015E8A8((void *)(frame + 0x104), (void *)(frame + 0xf8), var_r29 + 0x80);
                    if (fn_8015ECE4((void *)(frame + 0x104)) > (*( f32 *)(frame + 0x30))) {
                        var_r29 = 0;
                    }
                }
            }
            if ((var_r29 != 0) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                arg0->f_008 = 0xD;
                arg0->f_00C = 1;
            }
            return 1;
        }
        else if (temp_r0_13 == 2) {
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFFFFFD);
            return 1;
        }
        else if (temp_r0_13 == 3) {
            var_r29 = fn_8001DB04(0);
            if (var_r29 == 0) {
                arg0->f_008 = 2;
                arg0->f_00C = 1;
            } else if ((s32) M2C_FIELD(temp_r31, u8 *, 0x204) == 1) {
                M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1138;
                M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 2);
                fn_80094B80(temp_r31 + 0x1E4, 4, lbl_11_rodata_1130);
                M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1154;
                M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1138;
                fn_8015E8A8((void *)(frame + 0x210), var_r29 + 0x80, temp_r31 + 0x80);
                M2C_FIELD(temp_r31, s32 *, 0x124) = (s32) (u16) fn_8015F1BC((*( f32 *)(frame + 0x210)), (*( f32 *)(frame + 0x218)));
                arg0->f_008 = 0xA;
                arg0->f_00C = 1;
            }
            return 1;
        
        }
        goto block_340;
    }
    else if (arg1 == 10) {
        temp_r0_15 = arg2->i_000;
        if (temp_r0_15 == 1) {
            if ((s32) (u16) (M2C_FIELD(temp_r31, s32 *, 0x124) - M2C_FIELD(temp_r31, s32 *, 0x94)) < 0x8000) {
                fn_80094B80(temp_r31 + 0x1E4, 6, lbl_11_rodata_1130);
            } else {
                fn_80094B80(temp_r31 + 0x1E4, 7, lbl_11_rodata_1130);
            }
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 8);
            return 1;
        }
        if (temp_r0_15 == 3) {
            M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x124), (s32) (((lbl_11_rodata_1144 * GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 9)) / lbl_11_rodata_1148) / lbl_80385AF8));
            if ((s32) M2C_FIELD(temp_r31, s32 *, 0x94) == (s32) M2C_FIELD(temp_r31, s32 *, 0x124)) {
                arg0->f_008 = 0xB;
                arg0->f_00C = 1;
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 11) {
        temp_r0_16 = arg2->i_000;
        if (temp_r0_16 == 1) {
            fn_80094B80(temp_r31 + 0x1E4, 4, lbl_11_rodata_1130);
            return 1;
        }
        if (temp_r0_16 == 3) {
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x204) == 1) {
                var_r29 = fn_8001DB04(0);
                if (var_r29 == 0) {
                    arg0->f_008 = 2;
                    arg0->f_00C = 1;
                } else {
                    fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94));
                    fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94));
                    fn_8015E8A8((void *)(frame + 0x1f0), var_r29 + 0x80, temp_r31 + 0x80);
                    fn_8015ECE4((void *)(frame + 0x1f0));
                    (*( f32 *)(frame + 0x200)) = M2C_FIELD(temp_r31, f32 *, 0x80);
                    temp_f3_5 = M2C_FIELD(temp_r31, f32 *, 0x84);
                    temp_f2_9 = temp_f3_5 + lbl_11_rodata_1138;
                    (*( f32 *)(frame + 0x204)) = temp_f3_5;
                    temp_f1_3 = temp_f2_9 + lbl_11_rodata_1138;
                    (*( f32 *)(frame + 0x204)) = temp_f2_9;
                    (*( f32 *)(frame + 0x204)) = temp_f1_3;
                    (*( f32 *)(frame + 0x208)) = M2C_FIELD(temp_r31, f32 *, 0x88);
                    (*( f32 *)(frame + 0x204)) = temp_f1_3 + lbl_11_rodata_1158;
                    SpawnHomingProjectileSpread((s32) temp_r31, (s32) (void *)(frame + 0x200), (s32) (temp_r31 + 0x40), 0x52, temp_f1_3);
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x120) - lbl_11_rodata_1138);
                    M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFFFFFD);
                    arg0->f_008 = 0xC;
                    arg0->f_00C = 1;
                }
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 12) {
        temp_r0_17 = arg2->i_000;
        if (temp_r0_17 == 1) {
            fn_80094B80(temp_r31 + 0x1E4, 5, lbl_11_rodata_1130);
            return 1;
        }
        if (temp_r0_17 == 3) {
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x204) == 1) {
                var_r29 = fn_8001DB04(0);
                if (var_r29 == 0) {
                    arg0->f_008 = 2;
                    arg0->f_00C = 1;
                } else {
                    fn_8015E8A8((void *)(frame + 0x1e0), var_r29 + 0x80, temp_r31 + 0x80);
                    if (fn_8015ECE4((void *)(frame + 0x1e0)) > lbl_11_rodata_115C) {
                        if (((f32) fn_80015AB8(3) / lbl_11_rodata_1128) < lbl_11_rodata_1160) {
                            arg0->f_008 = 2;
                            arg0->f_00C = 1;
                        } else {
                            arg0->f_008 = 2;
                            arg0->f_00C = 1;
                        }
                    } else if (((f32) fn_80015AB8(3) / lbl_11_rodata_1128) < lbl_11_rodata_1160) {
                        arg0->f_008 = 2;
                        arg0->f_00C = 1;
                    } else {
                        arg0->f_008 = 2;
                        arg0->f_00C = 1;
                    }
                }
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 13) {
        temp_r0_18 = arg2->i_000;
        if (temp_r0_18 == 1) {
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x1E0) != 0U) {
                fn_80094B80(temp_r31 + 0x1E4, 0xB, lbl_11_rodata_1130);
            }
            return 1;
        }
        if (temp_r0_18 == 3) {
            if ((var_r29 = fn_8001DB04(0)) != 0) {
                temp_r0_19 = M2C_FIELD(var_r29, u8 *, 4);
                if ((temp_r0_19 != 5) && (temp_r0_19 != 7)) {
                    var_r29 = 0;
                } else if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0xe0), (void *)(frame + 0x28), (void *)(frame + 0x2c)) >= 0) {
                    fn_8015E8A8((void *)(frame + 0xec), (void *)(frame + 0xe0), var_r29 + 0x80);
                    if (fn_8015ECE4((void *)(frame + 0xec)) > (*( f32 *)(frame + 0x28))) {
                        var_r29 = 0;
                    }
                }
            }
            if (var_r29 == 0) {
                arg0->f_008 = 2;
                arg0->f_00C = 1;
            } else {
                fn_8015E8A8((void *)(frame + 0x1d0), var_r29 + 0x80, temp_r31 + 0x80);
                temp_f31_5 = fn_8015ECE4((void *)(frame + 0x1d0));
                M2C_FIELD(temp_r31, s32 *, 0x124) = fn_8015F1BC((*( f32 *)(frame + 0x1d0)), (*( f32 *)(frame + 0x1d8)));
                M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x124), (s32) (lbl_80385AFC << 0xA) / 256);
                M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) (FrameDeltaTime * (lbl_11_rodata_1164 * fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94))));
                M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) (FrameDeltaTime * (lbl_11_rodata_1164 * fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94))));
                if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0xc8), (void *)(frame + 0x20), (void *)(frame + 0x24)) < 0) {
                    var_r0_3 = 0;
                } else {
                    (*( f32 *)(frame + 0xdc)) = M2C_FIELD(temp_r31, f32 *, 0x88) - (*( f32 *)(frame + 0xd0));
                    (*( f32 *)(frame + 0xd4)) = M2C_FIELD(temp_r31, f32 *, 0x80) - (*( f32 *)(frame + 0xc8));
                    (*( f32 *)(frame + 0xd8)) = lbl_11_rodata_1134;
                    if (fn_8015ECE4((void *)(frame + 0xd4)) <= (*( f32 *)(frame + 0x20))) {
                        var_r0_3 = 1;
                    } else {
                        fn_8015E904((void *)(frame + 0xd4), (void *)(frame + 0xd4));
                        var_r0_3 = 0;
                        temp_f5_3 = (*( f32 *)(frame + 0xd4)) * (*( f32 *)(frame + 0x20));
                        temp_f4_3 = (*( f32 *)(frame + 0xd8)) * (*( f32 *)(frame + 0x20));
                        temp_f3_6 = (*( f32 *)(frame + 0xdc)) * (*( f32 *)(frame + 0x20));
                        temp_f2_10 = (*( f32 *)(frame + 0xc8)) + temp_f5_3;
                        (*( f32 *)(frame + 0xd4)) = temp_f5_3;
                        temp_f0_3 = (*( f32 *)(frame + 0xd0)) + temp_f3_6;
                        (*( f32 *)(frame + 0xd8)) = temp_f4_3;
                        (*( f32 *)(frame + 0xdc)) = temp_f3_6;
                        (*( f32 *)(frame + 0xc8)) = temp_f2_10;
                        (*( f32 *)(frame + 0xcc)) += temp_f4_3;
                        (*( f32 *)(frame + 0xd0)) = temp_f0_3;
                        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_10;
                        M2C_FIELD(temp_r31, f32 *, 0x88) = (*( f32 *)(frame + 0xd0));
                    }
                }
                if (var_r0_3 == 0) {
                    M2C_FIELD(temp_r31, f32 *, 0x80) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x80) + M2C_FIELD(temp_r31, f32 *, 0x1A0));
                    M2C_FIELD(temp_r31, f32 *, 0x88) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x88) + M2C_FIELD(temp_r31, f32 *, 0x1A8));
                    if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0xb0), (void *)(frame + 0x18), (void *)(frame + 0x1c)) < 0) {
                        var_r0_4 = 0;
                    } else {
                        (*( f32 *)(frame + 0xc4)) = M2C_FIELD(temp_r31, f32 *, 0x88) - (*( f32 *)(frame + 0xb8));
                        (*( f32 *)(frame + 0xbc)) = M2C_FIELD(temp_r31, f32 *, 0x80) - (*( f32 *)(frame + 0xb0));
                        (*( f32 *)(frame + 0xc0)) = lbl_11_rodata_1134;
                        if (fn_8015ECE4((void *)(frame + 0xbc)) <= (*( f32 *)(frame + 0x18))) {
                            var_r0_4 = 1;
                        } else {
                            fn_8015E904((void *)(frame + 0xbc), (void *)(frame + 0xbc));
                            var_r0_4 = 0;
                            temp_f5_4 = (*( f32 *)(frame + 0xbc)) * (*( f32 *)(frame + 0x18));
                            temp_f4_4 = (*( f32 *)(frame + 0xc0)) * (*( f32 *)(frame + 0x18));
                            temp_f3_7 = (*( f32 *)(frame + 0xc4)) * (*( f32 *)(frame + 0x18));
                            temp_f2_11 = (*( f32 *)(frame + 0xb0)) + temp_f5_4;
                            (*( f32 *)(frame + 0xbc)) = temp_f5_4;
                            temp_f0_4 = (*( f32 *)(frame + 0xb8)) + temp_f3_7;
                            (*( f32 *)(frame + 0xc0)) = temp_f4_4;
                            (*( f32 *)(frame + 0xc4)) = temp_f3_7;
                            (*( f32 *)(frame + 0xb0)) = temp_f2_11;
                            (*( f32 *)(frame + 0xb4)) += temp_f4_4;
                            (*( f32 *)(frame + 0xb8)) = temp_f0_4;
                            M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_11;
                            M2C_FIELD(temp_r31, f32 *, 0x88) = (*( f32 *)(frame + 0xb8));
                        }
                    }
                    if (var_r0_4 == 0) {
                        M2C_FIELD(temp_r31, f32 *, 0x80) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x80) - M2C_FIELD(temp_r31, f32 *, 0x1A0));
                        M2C_FIELD(temp_r31, f32 *, 0x88) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x88) - M2C_FIELD(temp_r31, f32 *, 0x1A8));
                        M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) lbl_11_rodata_1134;
                        M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) lbl_11_rodata_1134;
                    } else {
                        M2C_FIELD(temp_r31, f32 *, 0x80) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x80) - M2C_FIELD(temp_r31, f32 *, 0x1A0));
                        M2C_FIELD(temp_r31, f32 *, 0x88) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x88) - M2C_FIELD(temp_r31, f32 *, 0x1A8));
                    }
                    M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                } else {
                    temp_r3_7 = M2C_FIELD(temp_r31, u16 *, 0x12E);
                    if ((temp_r3_7 & 0x400) || (temp_r3_7 & 0x80)) {
                        M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                        M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                        M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                        M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                        M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                    } else if (temp_f31_5 < lbl_11_rodata_1168) {
                        arg0->f_008 = 0xE;
                        arg0->f_00C = 1;
                    }
                }
            }
            return 1;
        }
        goto block_340;
    }
    else if (arg1 == 14) {
        temp_r0_20 = arg2->i_000;
        if (temp_r0_20 == 1) {
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x1E0) != 0U) {
                fn_80094B80(temp_r31 + 0x1E4, 0xA, lbl_11_rodata_1130);
            }
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1158;
            return 1;
        }
        else if (temp_r0_20 == 2) {
            M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) lbl_11_rodata_1134;
            M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) lbl_11_rodata_1134;
            InitAttackParams(temp_r31 + 0x130, 0x4DU);
            return 1;
        }
        else if (temp_r0_20 == 3) {
            M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x11C) - FrameDeltaTime);
            temp_f1_4 = M2C_FIELD(temp_r31, f32 *, 0x11C);
            if ((temp_f1_4 <= lbl_11_rodata_1138) && (temp_f1_4 > lbl_11_rodata_112C)) {
                if ((u16) M2C_FIELD(temp_r31, u16 *, 0x158) != 0x53) {
                    InitAttackParams(temp_r31 + 0x130, 0x53U);
                }
            } else {
                if (temp_f1_4 <= lbl_11_rodata_1134) {
                    if ((var_r29 = fn_8001DB04(0)) != 0) {
                        temp_r0_21 = M2C_FIELD(var_r29, u8 *, 4);
                        if ((temp_r0_21 != 5) && (temp_r0_21 != 7)) {
                            var_r29 = 0;
                        } else if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x98), (void *)(frame + 0x10), (void *)(frame + 0x14)) >= 0) {
                            fn_8015E8A8((void *)(frame + 0xa4), (void *)(frame + 0x98), var_r29 + 0x80);
                            if (fn_8015ECE4((void *)(frame + 0xa4)) > (*( f32 *)(frame + 0x10))) {
                                var_r29 = 0;
                            }
                        }
                    }
                    if ((var_r29 != 0) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                        arg0->f_008 = 0xD;
                        arg0->f_00C = 1;
                    }
                }
            }
            if ((s32) M2C_FIELD(temp_r31, u8 *, 0x204) == 1) {
                arg0->f_008 = 2;
                arg0->f_00C = 1;
            } else {
                if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x80), (void *)(frame + 0x8), (void *)(frame + 0xc)) < 0) {
                    var_r0_5 = 0;
                } else {
                    (*( f32 *)(frame + 0x94)) = M2C_FIELD(temp_r31, f32 *, 0x88) - (*( f32 *)(frame + 0x88));
                    (*( f32 *)(frame + 0x8c)) = M2C_FIELD(temp_r31, f32 *, 0x80) - (*( f32 *)(frame + 0x80));
                    (*( f32 *)(frame + 0x90)) = lbl_11_rodata_1134;
                    if (fn_8015ECE4((void *)(frame + 0x8c)) <= (*( f32 *)(frame + 0x8))) {
                        var_r0_5 = 1;
                    } else {
                        fn_8015E904((void *)(frame + 0x8c), (void *)(frame + 0x8c));
                        var_r0_5 = 0;
                        temp_f5_5 = (*( f32 *)(frame + 0x8c)) * (*( f32 *)(frame + 0x8));
                        temp_f4_5 = (*( f32 *)(frame + 0x90)) * (*( f32 *)(frame + 0x8));
                        temp_f3_8 = (*( f32 *)(frame + 0x94)) * (*( f32 *)(frame + 0x8));
                        temp_f2_12 = (*( f32 *)(frame + 0x80)) + temp_f5_5;
                        (*( f32 *)(frame + 0x8c)) = temp_f5_5;
                        temp_f0_5 = (*( f32 *)(frame + 0x88)) + temp_f3_8;
                        (*( f32 *)(frame + 0x90)) = temp_f4_5;
                        (*( f32 *)(frame + 0x94)) = temp_f3_8;
                        (*( f32 *)(frame + 0x80)) = temp_f2_12;
                        (*( f32 *)(frame + 0x84)) += temp_f4_5;
                        (*( f32 *)(frame + 0x88)) = temp_f0_5;
                        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_12;
                        M2C_FIELD(temp_r31, f32 *, 0x88) = (*( f32 *)(frame + 0x88));
                    }
                }
                if (var_r0_5 == 0) {
                    M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                    M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                    M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    arg0->f_008 = 2;
                    arg0->f_00C = 1;
                    M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                } else {
                    temp_r3_8 = M2C_FIELD(temp_r31, u16 *, 0x12E);
                    if ((temp_r3_8 & 0x400) || (temp_r3_8 & 0x80)) {
                        M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                        M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                        M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                        M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                        arg0->f_008 = 2;
                        arg0->f_00C = 1;
                        M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                    }
                }
            }
            return 1;
        
        }
        goto block_340;
    }
    else if (arg1 == 15) {
        temp_r0_22 = arg2->i_000;
        if (temp_r0_22 == 1) {
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
            M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 8);
            return 1;
        }
        if (temp_r0_22 == 3) {
            if (!(M2C_FIELD(temp_r31, u16 *, 0x12E) & 1)) {
                if ((var_r29 = fn_8001DB04(0)) != 0) {
                    fn_8015E8A8((void *)(frame + 0x1c0), var_r29 + 0x80, temp_r31 + 0x80);
                    temp_r0_23 = fn_8015F1BC((*( f32 *)(frame + 0x1c0)), (*( f32 *)(frame + 0x1c8))) - M2C_FIELD(temp_r31, s32 *, 0x94);
                    if (((s32) temp_r0_23 > 0x4000) && ((s32) temp_r0_23 < 0xC000) && (IsInputDisabled((s32) (temp_r31 + 0x80)) == 1)) {
                        arg0->f_008 = 9;
                        arg0->f_00C = 1;
                    }
                }
                (*( f32 *)(frame + 0x1b4)) = lbl_11_rodata_1134;
                (*( f32 *)(frame + 0x1b0)) = lbl_11_rodata_1134;
                (*( f32 *)(frame + 0x1b8)) = GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 5) / lbl_80385AF8;
                fn_8015D1C4();
                fn_8015D840(M2C_FIELD(temp_r31, f32 *, 0x80), M2C_FIELD(temp_r31, f32 *, 0x84), M2C_FIELD(temp_r31, f32 *, 0x88));
                fn_8015D484(M2C_FIELD(temp_r31, s32 *, 0x94) + 0x8000);
                fn_8015D2A4(M2C_FIELD(temp_r31, s32 *, 0x90));
                fn_8015D660(M2C_FIELD(temp_r31, s32 *, 0x98));
                fn_8015D25C((void *)(frame + 0x250));
                fn_8015EAE8((void *)(frame + 0x1b0), (void *)(frame + 0x1b0));
                M2C_FIELD(temp_r31, f32 *, 0x1A0) = (*( f32 *)(frame + 0x1b0));
                M2C_FIELD(temp_r31, f32 *, 0x1A8) = (*( f32 *)(frame + 0x1b8));
                if (GetAngleFromEntry(M2C_FIELD(temp_r31, void **, 0x128), (void *)(frame + 0x68), (void *)(frame + 0x0), (void *)(frame + 0x4)) < 0) {
                    var_r0_6 = 0;
                } else {
                    (*( f32 *)(frame + 0x7c)) = M2C_FIELD(temp_r31, f32 *, 0x88) - (*( f32 *)(frame + 0x70));
                    (*( f32 *)(frame + 0x74)) = M2C_FIELD(temp_r31, f32 *, 0x80) - (*( f32 *)(frame + 0x68));
                    (*( f32 *)(frame + 0x78)) = lbl_11_rodata_1134;
                    if (fn_8015ECE4((void *)(frame + 0x74)) <= (*( f32 *)(frame + 0x0))) {
                        var_r0_6 = 1;
                    } else {
                        fn_8015E904((void *)(frame + 0x74), (void *)(frame + 0x74));
                        var_r0_6 = 0;
                        temp_f5_6 = (*( f32 *)(frame + 0x74)) * (*( f32 *)(frame + 0x0));
                        temp_f4_6 = (*( f32 *)(frame + 0x78)) * (*( f32 *)(frame + 0x0));
                        temp_f3_9 = (*( f32 *)(frame + 0x7c)) * (*( f32 *)(frame + 0x0));
                        temp_f2_13 = (*( f32 *)(frame + 0x68)) + temp_f5_6;
                        (*( f32 *)(frame + 0x74)) = temp_f5_6;
                        temp_f0_6 = (*( f32 *)(frame + 0x70)) + temp_f3_9;
                        (*( f32 *)(frame + 0x78)) = temp_f4_6;
                        (*( f32 *)(frame + 0x7c)) = temp_f3_9;
                        (*( f32 *)(frame + 0x68)) = temp_f2_13;
                        (*( f32 *)(frame + 0x6c)) += temp_f4_6;
                        (*( f32 *)(frame + 0x70)) = temp_f0_6;
                        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_13;
                        M2C_FIELD(temp_r31, f32 *, 0x88) = (*( f32 *)(frame + 0x70));
                    }
                }
                if (var_r0_6 == 0) {
                    M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                    M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                    M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    arg0->f_008 = 2;
                    arg0->f_00C = 1;
                    M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                }
                (*( s32 *)(frame + 0x1a0)) = M2C_FIELD(lbl_11_rodata_111C, s32 *, 0);
                (*( s32 *)(frame + 0x1a4)) = M2C_FIELD(lbl_11_rodata_111C, s32 *, 4);
                (*( s32 *)(frame + 0x1a8)) = M2C_FIELD(lbl_11_rodata_111C, s32 *, 8);
                if (((u8) CheckGroundHeight(temp_r31 + 0x80, (void *)(frame + 0x1a0), (void *)(frame + 0x250)) == 0) || (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0x80)) {
                    M2C_FIELD(temp_r31, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A0);
                    M2C_FIELD(temp_r31, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x1A8);
                    M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    arg0->f_008 = 2;
                    arg0->f_00C = 1;
                    M2C_FIELD(temp_r31, f32 *, 0x120) = (f32) lbl_11_rodata_1150;
                }
                M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x11C) - FrameDeltaTime);
                if (M2C_FIELD(temp_r31, f32 *, 0x11C) <= lbl_11_rodata_1134) {
                    M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1134;
                    if ((M2C_FIELD(temp_r31, f32 *, 0x1BC) >= GetObjectParamFloat(M2C_FIELD(temp_r31, void **, 0x128), 4)) || (M2C_FIELD(temp_r31, f32 *, 0x1BC) < lbl_11_rodata_1134)) {
                        arg0->f_008 = 2;
                        arg0->f_00C = 1;
                    } else {
                        arg0->f_008 = 5;
                        arg0->f_00C = 1;
                    }
                }
            } else {
                M2C_FIELD(temp_r31, f32 *, 0x11C) = (f32) lbl_11_rodata_1150;
                fn_80094B80(temp_r31 + 0x1E4, 3, lbl_11_rodata_1130);
                M2C_FIELD(temp_r31, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x12E) & 0xFFFE);
            }
            return 1;
        }
        goto block_340;
    }
    else {
        return 0;
    }
block_340:
    return 0;
}