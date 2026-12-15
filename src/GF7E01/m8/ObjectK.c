#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 FrameDeltaTime;

#define arg_sp10 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp18 (*(s16 *)(sp_frame + 0x8))
#define arg_sp1A (*(s16 *)(sp_frame + 0xa))
#define arg_sp1C (*(u16 *)(sp_frame + 0xc))
#define arg_sp20 (*(s32 *)(sp_frame + 0x10))
#define arg_sp24 (*(s32 *)(sp_frame + 0x14))
#define arg_sp28 (*(s32 *)(sp_frame + 0x18))
#define arg_sp2C (*(f32 *)(sp_frame + 0x1c))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp50 (*(f32 *)(sp_frame + 0x40))
#define arg_sp54 (*(f32 *)(sp_frame + 0x44))
#define arg_sp58 (*(f32 *)(sp_frame + 0x48))
#define arg_sp60 (*(f32 *)(sp_frame + 0x50))
#define arg_sp64 (*(f32 *)(sp_frame + 0x54))
#define arg_sp68 (*(f32 *)(sp_frame + 0x58))
#define arg_sp70 (*(M2C_UNK *)(sp_frame + 0x60))
#define arg_sp80 (*(M2C_UNK *)(sp_frame + 0x70))
#define arg_sp88 (*(M2C_UNK *)(sp_frame + 0x78))
#define arg_sp94 (*(M2C_UNK *)(sp_frame + 0x84))
#define arg_spB4 (*(M2C_UNK *)(sp_frame + 0xa4))
#define arg_spBC (*(M2C_UNK *)(sp_frame + 0xac))

typedef struct S0 { u8 pad_000[0x8]; s32 f_008; u8 f_00C; u8 pad_00D[0x3]; u8 *f_010; } S0;
typedef union S2 { f32 f_000; s32 i_000; } S2;
typedef struct { s32 a; s32 b; s32 c; } Tri3;

extern f32 fn_8015EFD0();
extern f32 fn_8015F068();
extern f32 GetObjectParamFloat();
extern f32 fn_8015ECE4();
extern s32 GetAngleFromEntry();
extern s32 StepAngleToward();
extern s32 CheckGroundHeight();
extern s32 IsInputDisabled();
extern void SpawnHomingProjectileSpread();
extern s32 fn_80015AB8();
extern void * fn_8001DB04();
extern u32 fn_8015F1BC();
extern void InitAttackParams();
extern void fn_80094B80();
extern void fn_8015D1C4();
extern void fn_8015D214();
extern void fn_8015D25C();
extern void fn_8015D2A4();
extern void fn_8015D484();
extern void fn_8015D660();
extern void fn_8015D840();
extern void fn_8015E8A8();
extern void fn_8015E904();
extern void fn_8015EAE8();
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
extern s32 UpdateObjectKTick(S0 *arg0, u32 arg1, S2 *arg2);
extern s32 GetTableValueForObject();
extern u32 GetTableValueForObjectB();
extern void SetObjectIdFromParam();
extern void SamplePositionCurve();
extern s16 GetObjectTypeId();
extern void SetObjectParam();
extern void fn_800950A4();
extern void fn_80127D0C();
extern void fn_801278A0();
extern void fn_8003D75C();
extern void FreeObjectK(void* p);
extern void DrawObjectK(u8* self);
extern void UpdateObjectK(u8 *arg0);
extern void DamageObjectK(u8 * __restrict arg0, void const * __restrict arg1, u8 * __restrict arg2);
extern f32 lbl_11_rodata_1178;
extern u8 lbl_802307F4[];
extern u8 lbl_80233A5C[];
extern void InitObjectK(u8 *a, s32 x);
extern void fn_80127CC8();
extern void SetFadeValue();
extern void DrawModelInstance();
extern M2C_UNK SpawnSceneChildObject();
extern M2C_UNK SpawnImpactEffect();
extern s32 UpdateObjectLifeState();
extern s32 GetEffectIdFromEntry();
extern f32 GetVisibleTargetDistance();
extern M2C_UNK GetObjectOffset();
extern M2C_UNK ClampVectorLength();
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_1110;
__declspec(section ".data") extern f32 lbl_11_rodata_117C;
__declspec(section ".data") extern f32 lbl_11_rodata_1180;
__declspec(section ".data") extern f32 lbl_11_rodata_1184;
extern f32 fn_80065284();
extern f32 fn_80066520();
extern M2C_UNK fn_80067728();
extern M2C_UNK CountMessageRepeat();
extern M2C_UNK ComputeDeathImpulse();
__declspec(section ".data") extern const f32 lbl_11_rodata_1188;

/* ---- UpdateObjectKTick ---- */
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

/* ---- InitObjectK ---- */
void InitObjectK(u8 *a, s32 x) {
    u32 r5;
    f32 f1v;
    void *p;

    *(s32 *)(a + 0x128) = x;
    *(s16 *)(a + 0xF4) = GetObjectTypeId(*(s32 *)(a + 0x128));
    *(u32 *)(a + 0x208) = GetTableValueForObjectB(*(s32 *)(a + 0x128));
    *(void **)(a + 0x1E0) = NULL;
    *(u32 *)(a + 0x20C) = 0;
    *(s16 *)(a + 0x158) = 0;
    *(s32 *)(a + 0x210) = 0;
    SetObjectParam(a, 0x3D);
    *(s32 *)(a + 0xA8) = 0x5D9;
    *(void **)(a + 0x1E0) = lbl_802307F4;
    if (GetTableValueForObject(*(s32 *)(a + 0x128)) > 8) {
        p = (void *)CreateObject(ObjectArena, (u32)a, -1, 0x400);
        if (p != NULL) {
            *(s16 *)((u8 *)p + 0xE) = 0x3F8;
            *(u32 *)(a + 0x20C) = (u32)p;
        }
    }
    fn_800950A4(a + 0x1E4, *(u32 *)(a + 0x208), *(void **)(a + 0x1E0), lbl_80233A5C);
    *(s16 *)(a + 0x12C) = 0x2CB;
    *(f32 *)(a + 0x1D8) = lbl_11_rodata_1178;
    InitAttackParams(a + 0x130, 0x4D);
    *(u8 **)(a + 0x130) = a;
    r5 = *(u16 *)(a + 0xC8) | 0xC000;
    *(u16 *)(a + 0xC8) = r5;
    *(void **)(a + 0xC4) = DamageObjectK;
    *(s32 *)(a + 0x1B8) = 0;
    *(s32 *)(a + 0x1B4) = 0;
    *(s32 *)(a + 0x1B0) = 0;
    SetObjectIdFromParam(a, *(s32 *)(a + 0x128), r5);
    *(s32 *)(a + 0x1C0) = (s32)(lbl_11_rodata_1144 * GetObjectParamFloat(*(s32 *)(a + 0x128), 0xC) / lbl_11_rodata_1148);
    *(s32 *)(a + 0x1C4) = (s32)(lbl_11_rodata_1144 * GetObjectParamFloat(*(s32 *)(a + 0x128), 0xB) / lbl_11_rodata_1148);
    f1v = lbl_11_rodata_1134;
    *(f32 *)(a + 0x1C8) = f1v;
    *(s16 *)(a + 0x12E) = 0;
    *(f32 *)(a + 0x1DC) = f1v;
    *(s16 *)(a + 0xE) = 0x3A0;
    *(void **)(a + 0x20) = UpdateObjectK;
    *(void **)(a + 0x28) = FreeObjectK;
    *(void **)(a + 0x2C) = DrawObjectK;
    *(u16 *)(a + 6) = *(u16 *)(a + 6) | 1;
    *(u16 *)(a + 6) = *(u16 *)(a + 6) & 0xFFFFFFFD;
    *(s8 *)(a + 4) = 4;
    fn_80127D0C(a + 0x100, a, UpdateObjectKTick);
    fn_801278A0(*(u32 *)(a + 0x100));
    *(s8 *)(a + 0xAC) = 2;
    *(s32 *)(a + 0x94) = fn_80015AB8(3);
    SamplePositionCurve(*(s32 *)(a + 0x128), a + 0x80);
    fn_8003D75C(a);
}

/* ---- SpawnObjectK ---- */
u32 SpawnObjectK(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);

    if (p != 0) {
        InitObjectK((u8 *) p, arg1);
    }
    return p;
}

/* ---- FreeObjectK ---- */
void FreeObjectK(void* p) {
    fn_80127CC8((u8 *)p + 0x100);
}

/* ---- DrawObjectK ---- */
void DrawObjectK(u8* self) {
    u8* p;

    if (*(u8**)(self + 0x20C) != NULL) {
        p = *(u8**)(self + 0x20C) + 0x38;
    } else {
        p = self + 0x214;
    }
    if (!(lbl_11_rodata_1138 == *(f32*)(self + 0x1C8))) {
        SetFadeValue(*(f32*)(self + 0x1C8));
    }
    DrawModelInstance(self, *(s16*)(self + 0xF4), p, 0, 0, 0);
}

/* ---- UpdateObjectK ---- */
void UpdateObjectK(u8 *arg0) {
    u8 sp_frame[224] __attribute__((aligned(16)));

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f31;
    f32 temp_f5;
    f32 temp_f0;
    f32 temp_bw;
    s32 temp_r30;
    u16 temp_r0;
    u16 temp_r3;
    u16 temp_r3_3;
    u32 temp_r3_2;
    u32 temp_r5;
    u8 temp_ret;

    temp_r30 = GetEffectIdFromEntry(M2C_FIELD(arg0, s32 *, 0x128));
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        goto block_2;
    }
    fn_800FE83C(0, temp_r30, M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88));
block_2:
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFDFF);
    if (temp_r30 == 1) {
        goto block_4;
    }
    if (temp_r30 != 3) {
        goto block_5;
    }
block_4:
    GetObjectOffset(&arg_sp70, M2C_FIELD(arg0, s32 *, 0xC0), arg0 + 0x40);
    fn_8010A61C((s32) &arg_sp70, (s32) arg0);
block_5:
    fn_8001FDE0(arg0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x158);
    if (temp_r0 == 0) {
        goto block_12;
    }
    if (temp_r0 != 0x53) {
        goto block_12;
    }
    arg_sp60 = fn_8015F068(M2C_FIELD(arg0, s32 *, 0x94));
    arg_sp68 = fn_8015EFD0(M2C_FIELD(arg0, s32 *, 0x94));
    fn_8015E8DC(&arg_sp60, &arg_sp60, lbl_11_rodata_1150);
    arg_sp64 = lbl_11_rodata_1138;
    fn_8015E874(arg0 + 0x134, arg0 + 0x80, &arg_sp60);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1DC);
    if (!(temp_f2 > lbl_11_rodata_1134)) {
        goto block_10;
    }
    M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) (temp_f2 - FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x1DC) < lbl_11_rodata_1134)) {
        goto block_12;
    }
    M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) lbl_11_rodata_1134;
    goto block_12;
block_10:
    if (fn_80025494((u32) (arg0 + 0x130)) <= 0) {
        goto block_12;
    }
    fn_80026310((u32) arg0, 5U, (u32) (arg0 + 0x80), 0x53U);
    M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) lbl_11_rodata_1138;
block_12:
    temp_r3 = M2C_FIELD(arg0, u16 *, 0x12E);
    if (!(temp_r3 & 0x40)) {
        goto block_15;
    }
    if (!(temp_r3 & 0x1000)) {
        goto block_15;
    }
    fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x33U, (u32) (arg0 + 0x1CC), 0U, 0U, 1U, lbl_11_rodata_117C);
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFEFFF);
block_15:
    if (M2C_FIELD(arg0, u16 *, 0x12E) & 4) {
        goto block_17;
    }
    temp_f0 = lbl_11_rodata_1180 * FrameDeltaTime * FrameDeltaTime;
    M2C_FIELD(arg0, f32 *, 0x1A4) -= temp_f0;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0x1A4));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0x1A0));
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x1A8));
block_17:
    ClampVectorLength(arg0 + 0xD0, lbl_11_rodata_112C);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0xD0));
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0xD4));
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x88);
    temp_f1 = temp_f2_2 + M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg0, f32 *, 0x88) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) lbl_11_rodata_1134;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) lbl_11_rodata_1134;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) lbl_11_rodata_1134;
    fn_80024194((u32) arg0, (u32) &arg_sp50);
    ClampVectorLength(&arg_sp50, lbl_11_rodata_112C);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_sp50);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_sp54);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + arg_sp58);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x80);
    arg_sp40 = temp_f1_2;
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp44 = temp_f5;
    temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp48 = temp_f2_3;
    arg_sp44 = temp_f5 + (lbl_11_rodata_112C + M2C_FIELD(arg0, f32 *, 0x1D8));
    fn_80067828(temp_f1_2, temp_f2_3, lbl_11_rodata_1140);
    temp_bw = fn_80065284((u32) &arg_sp40, (u32) &arg_spB4, 0U, 0x20U, M2C_FIELD(arg0, f32 *, 0x1D8));
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFF7F);
    if (temp_bw >= lbl_11_rodata_1134) {
        fn_8015E8DC(&arg_sp40, &arg_spBC);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_sp40);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_sp44);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + arg_sp48);
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x80);
    }
block_19:
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFBFF);
    *(Tri3 *) &arg_sp20 = *(Tri3 *) &lbl_11_rodata_1110;
    temp_ret = CheckGroundHeight(arg0 + 0x80, &arg_sp20, arg0 + 0x40);
    if (temp_ret != 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x400);
block_21:
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x1E0);
    if (temp_r5 == 0) {
        goto block_28;
    }
    temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x20C);
    if (temp_r3_2 == 0U) {
        goto block_24;
    }
    fn_800940CC(temp_r3_2 + 0x38, (u32) (arg0 + 0x1E4));
    goto block_25;
block_24:
    fn_800940CC((u32) (arg0 + 0x214), (u32) (arg0 + 0x1E4));
block_25:
    if ((u32) M2C_FIELD(arg0, u32 *, 0x104) != 0xDU) {
        goto block_27;
    }
    fn_80094654((u32) (arg0 + 0x1E4), lbl_11_rodata_1178);
    goto block_28;
block_27:
    fn_80094654((u32) (arg0 + 0x1E4), lbl_11_rodata_1138);
block_28:
    arg_sp2C = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp30 = temp_f1_4;
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp34 = temp_f1_5;
    arg_sp30 = temp_f1_4 + lbl_11_rodata_1138;
    temp_f31 = fn_80066520((u32) &arg_sp2C, (u32) &arg_sp80, 0U, 0x20U);
    fn_80067728();
    arg_sp18 = (s16) M2C_FIELD(arg0, s32 *, 0x90);
    arg_sp1A = (s16) M2C_FIELD(arg0, s32 *, 0x94);
    arg_sp1C = (s16) M2C_FIELD(arg0, s32 *, 0x98);
    fn_8008DFAC((s32) M2C_FIELD(arg0, s16 *, 0x12C), (s32) &arg_sp94, (s32) &arg_sp88, (s32) &arg_sp18, 0, M2C_FIELD(arg0, f32 *, 0x84));
    temp_f31 = M2C_FIELD(arg0, f32 *, 0x84) - temp_f31;
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFF7FF);
    if (!(temp_f31 < lbl_11_rodata_1134)) {
        goto block_30;
    }
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x800);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) - temp_f31);
    M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) lbl_11_rodata_1134;
block_30:
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x100) & 7) != (u32) (fn_801272A4() & 7)) {
        goto block_32;
    }
    GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 3);
    M2C_FIELD(arg0, f32 *, 0x1BC) = GetVisibleTargetDistance(arg0 + 0x80, arg0 + 0x90, M2C_FIELD(arg0, s32 *, 0x1C0), M2C_FIELD(arg0, s32 *, 0x1C4));
block_32:
    if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
        goto block_42;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = (s32) (M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg0, s32 *, 0x1B0));
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, s32 *, 0x94) + M2C_FIELD(arg0, s32 *, 0x1B4));
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, s32 *, 0x1B8));
    if (temp_f31 <= lbl_11_rodata_1134) {
        goto block_35;
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x12E) & 0x80)) {
        goto block_40;
    }
block_35:
    temp_r3_3 = M2C_FIELD(arg0, u16 *, 0x12E);
    if (temp_r3_3 & 4) {
        goto block_40;
    }
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (temp_r3_3 | 4);
    if (!(M2C_FIELD(arg0, u16 *, 0x12E) & 0x40)) {
        goto block_38;
    }
    SpawnSceneChildObject(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0xF4), arg0 + 0x80, arg0 + 0x90, 1);
    goto block_39;
block_38:
    SpawnSceneChildObject(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
block_39:
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFE);
block_40:
    if (!(M2C_FIELD(arg0, u16 *, 0x12E) & 4)) {
        goto block_46;
    }
    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) lbl_11_rodata_1134;
    M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) lbl_11_rodata_1134;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x128));
    RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
    fn_8003CFD0((u32) ObjectArena, (u32) arg0);
    return;
block_42:
    if (UpdateObjectLifeState(arg0, M2C_FIELD(arg0, s32 *, 0x128)) >= 0) {
        goto block_44;
    }
    SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x128));
    RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
    fn_8003CFD0((u32) ObjectArena, (u32) arg0);
    return;
block_44:
    if (!(M2C_FIELD(arg0, f32 *, 0x84) < lbl_11_rodata_1184)) {
        goto block_46;
    }
    SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x128));
    RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
    fn_8003CFD0((u32) ObjectArena, (u32) arg0);
block_46:
    return;
}

/* ---- DamageObjectK ---- */
void DamageObjectK(u8 * __restrict arg0, void const * __restrict arg1, u8 * __restrict arg2) {
    u8 *self = arg0;
    s16 temp_r0_2;
    u16 temp_r3;
    u32 temp_r0;
    u32 temp_r3_2;
    u32 temp_ret;
    u32 temp_r3_3;

    temp_r3 = M2C_FIELD(arg1, u16 *, 0x28);
    M2C_FIELD(self, u16 *, 0x12E) = (u16) (M2C_FIELD(self, u16 *, 0x12E) | 0x200);
    if ((temp_r3 == 0) || (temp_r3 == 8)) {
        M2C_FIELD(arg2, s8 *, 0x20) = 0x1D;
        CountMessageRepeat(M2C_FIELD(self, s16 *, 0xF4));
        temp_r0 = M2C_FIELD(self, u32 *, 0x104);
        if ((temp_r0 != 0xBU) && (temp_r0 != 0xDU) && (temp_r0 != 0xEU) && ((s16) M2C_FIELD(self, s16 *, 0x1EA) != 8) && ((u32) M2C_FIELD(self, u32 *, 0x1E0) != 0U)) {
            fn_80094B80((s32) (self + 0x1E4), 8, (s32) &lbl_11_rodata_1130, M2C_ERROR(/* Read from unset register $r6 */), M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */));
        }
        return;
    }
    temp_ret = fn_8001EEC0((u32) arg1, (u32) arg1);
    temp_r3_2 = temp_ret;
    temp_r3_3 = fn_8001F194((u32) M2C_FIELD(arg1, u16 *, 0x28), (u32) (u64) temp_ret);
    M2C_FIELD(self, f32 *, 0x1CC) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(self, f32 *, 0x1D0) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(self, f32 *, 0x1D4) = (f32) M2C_FIELD(arg2, f32 *, 0x10);
    if (((s16) M2C_FIELD(temp_r3_3, s16 *, 6) > 0) && ((u16) M2C_FIELD(arg1, u16 *, 0x28) != 0x26) && ((M2C_FIELD(self, s16 *, 0xDE) - temp_r3_2) <= 0)) {
        ComputeDeathImpulse(self + 0x40, self + 0x1A0, self + 0x1B0, arg1);
        M2C_FIELD(self, f32 *, 0x1A4) = (f32) (M2C_FIELD(self, f32 *, 0x1A4) * lbl_11_rodata_1188);
        M2C_FIELD(self, u16 *, 0x12E) = (u16) (M2C_FIELD(self, u16 *, 0x12E) | 0x40);
    }
    temp_r0_2 = M2C_FIELD(self, s16 *, 0xDE);
    if ((temp_r0_2 > 0) && ((s32) temp_r3_2 > 0)) {
        M2C_FIELD(self, s16 *, 0xDE) = (s16) (temp_r0_2 - temp_r3_2);
        M2C_FIELD(self, f32 *, 0xE8) = (f32) lbl_11_rodata_1138;
        fn_800EB088((u32) (arg2 + 8), (u32) M2C_FIELD(arg1, u8 *, 0x2A), 5U, 0U);
        if ((s16) M2C_FIELD(self, s16 *, 0xDE) <= 0) {
            M2C_FIELD(self, s16 *, 0xDE) = 0;
            M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) & 0xFFFFFFFD);
            fn_80020FD4((u32) self);
            return;
        }
        if ((u32) M2C_FIELD(self, u32 *, 0x1E0) != 0U) {
            fn_80094B80((s32) (self + 0x1E4), 9, (s32) &lbl_11_rodata_1130, M2C_ERROR(/* Read from unset register $r6 */), M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */));
        }
    }
}
