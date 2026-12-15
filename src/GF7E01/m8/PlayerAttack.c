#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"
#include "m8/m8_types.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*( void* * )(sp_frame - 0x10))
#define arg_sp10 (*( f32* * )(sp_frame + 0x0))
#define arg_sp14 (*( s32 * )(sp_frame + 0x4))
#define arg_sp18 (*( f32* * )(sp_frame + 0x8))
#define arg_sp1C (*( s32 * )(sp_frame + 0xC))
#define arg_sp20 (*( f32* * )(sp_frame + 0x10))
#define arg_sp24 (*( s32 * )(sp_frame + 0x14))
#define arg_sp28 (*( f32* * )(sp_frame + 0x18))
#define arg_sp2C (*( s32 * )(sp_frame + 0x1C))
#define arg_sp30 (*( M2C_UNK * )(sp_frame + 0x20))
#define arg_sp38 (*( f32* * )(sp_frame + 0x28))
#define arg_sp3C (*( s32 * )(sp_frame + 0x2C))
#define arg_sp40 (*( f32* * )(sp_frame + 0x30))
#define arg_sp44 (*( s32 * )(sp_frame + 0x34))
#define arg_sp48 (*( M2C_UNK * )(sp_frame + 0x38))
#define arg_sp50 (*( f32* * )(sp_frame + 0x40))
#define arg_sp54 (*( s32 * )(sp_frame + 0x44))
#define arg_sp58 (*( f32* * )(sp_frame + 0x48))
#define arg_sp5C (*( s32 * )(sp_frame + 0x4C))
#define arg_sp60 (*( M2C_UNK * )(sp_frame + 0x50))
#define arg_sp68 (*( f32* * )(sp_frame + 0x58))
#define arg_sp6C (*( s32 * )(sp_frame + 0x5C))
#define arg_sp70 (*( f32* * )(sp_frame + 0x60))
#define arg_sp74 (*( s32 * )(sp_frame + 0x64))
#define arg_sp78 (*( f32* * )(sp_frame + 0x68))
#define arg_sp7C (*( s32 * )(sp_frame + 0x6C))
#define arg_sp80 (*( M2C_UNK * )(sp_frame + 0x70))
#define arg_sp88 (*( s32 * )(sp_frame + 0x78))
#define arg_sp8C (*( u16 * )(sp_frame + 0x7C))
#define arg_sp90 (*( f32* * )(sp_frame + 0x80))
#define arg_sp94 (*( s32 * )(sp_frame + 0x84))
#define arg_sp98 (*( s32 * )(sp_frame + 0x88))
#define arg_sp9C (*( s32 * )(sp_frame + 0x8C))
#define arg_spA0 (*( s32 * )(sp_frame + 0x90))
#define arg_spA4 (*( s32 * )(sp_frame + 0x94))
#define arg_spA8 (*( s32 * )(sp_frame + 0x98))
#define arg_spAC (*( s32 * )(sp_frame + 0x9C))
#define arg_spB0 (*( f32 * )(sp_frame + 0xA0))
#define arg_spB4 (*( f32 * )(sp_frame + 0xA4))
#define arg_spB8 (*( f32 * )(sp_frame + 0xA8))
#define arg_spC0 (*( f32 * )(sp_frame + 0xB0))
#define arg_spC8 (*( f32 * )(sp_frame + 0xB8))
#define arg_spD0 (*( f32 * )(sp_frame + 0xC0))
#define arg_spD4 (*( f32 * )(sp_frame + 0xC4))
#define arg_spD8 (*( f32 * )(sp_frame + 0xC8))
#define arg_spE0 (*( f32 * )(sp_frame + 0xD0))
#define arg_spE8 (*( f32 * )(sp_frame + 0xD8))
#define arg_spF0 (*( f32 * )(sp_frame + 0xE0))
#define arg_spF4 (*( f32 * )(sp_frame + 0xE4))
#define arg_spF8 (*( f32 * )(sp_frame + 0xE8))
#define arg_sp100 (*( s32 * )(sp_frame + 0xF0))
#define arg_sp104 (*( s32 * )(sp_frame + 0xF4))
#define arg_sp108 (*( s32 * )(sp_frame + 0xF8))
#define arg_sp110 (*( f32 * )(sp_frame + 0x100))
#define arg_sp118 (*( f32 * )(sp_frame + 0x108))
#define arg_sp120 (*( s32 * )(sp_frame + 0x110))
#define arg_sp124 (*( s32 * )(sp_frame + 0x114))
#define arg_sp128 (*( s32 * )(sp_frame + 0x118))
#define arg_sp12C (*( s32 * )(sp_frame + 0x11C))
#define arg_sp130 (*( s32 * )(sp_frame + 0x120))
#define arg_sp134 (*( s32 * )(sp_frame + 0x124))
#define arg_sp140 (*( f32 * )(sp_frame + 0x130))
#define arg_sp144 (*( f32 * )(sp_frame + 0x134))
#define arg_sp148 (*( f32 * )(sp_frame + 0x138))
#define arg_sp150 (*( f32 * )(sp_frame + 0x140))
#define arg_sp154 (*( f32 * )(sp_frame + 0x144))
#define arg_sp160 (*( f32 * )(sp_frame + 0x150))
#define arg_sp164 (*( f32 * )(sp_frame + 0x154))
#define arg_sp168 (*( f32 * )(sp_frame + 0x158))
#define arg_sp170 (*( f32 * )(sp_frame + 0x160))
#define arg_sp178 (*( f32 * )(sp_frame + 0x168))
#define arg_sp180 (*( f32 * )(sp_frame + 0x170))
#define arg_sp190 (*( s32 * )(sp_frame + 0x180))
#define arg_sp194 (*( s32 * )(sp_frame + 0x184))
#define arg_sp198 (*( s32 * )(sp_frame + 0x188))
#define arg_sp19C (*( s32 * )(sp_frame + 0x18C))
#define arg_sp1A0 (*( s32 * )(sp_frame + 0x190))
#define arg_sp1A4 (*( s32 * )(sp_frame + 0x194))
#define arg_sp1B0 (*( f32 * )(sp_frame + 0x1A0))
#define arg_sp1B4 (*( f32 * )(sp_frame + 0x1A4))
#define arg_sp1B8 (*( f32 * )(sp_frame + 0x1A8))
#define arg_sp1C0 (*( f32 * )(sp_frame + 0x1B0))
#define arg_sp1C4 (*( f32 * )(sp_frame + 0x1B4))
#define arg_sp1C8 (*( f32 * )(sp_frame + 0x1B8))
#define arg_sp1D0 (*( f32 * )(sp_frame + 0x1C0))
#define arg_sp1D4 (*( f32 * )(sp_frame + 0x1C4))
#define arg_sp1E0 (*( s32 * )(sp_frame + 0x1D0))
#define arg_sp1E4 (*( s32 * )(sp_frame + 0x1D4))
#define arg_sp1E8 (*( s32 * )(sp_frame + 0x1D8))
#define arg_sp1F0 (*( f32 * )(sp_frame + 0x1E0))
#define arg_sp1F8 (*( f32 * )(sp_frame + 0x1E8))
#define arg_sp200 (*( f32 * )(sp_frame + 0x1F0))
#define arg_sp204 (*( f32 * )(sp_frame + 0x1F4))
#define arg_sp208 (*( f32 * )(sp_frame + 0x1F8))
#define arg_sp210 (*( f32 * )(sp_frame + 0x200))
#define arg_sp218 (*( f32 * )(sp_frame + 0x208))
#define arg_sp220 (*( f32 * )(sp_frame + 0x210))
#define arg_sp224 (*( f32 * )(sp_frame + 0x214))
#define arg_sp228 (*( f32 * )(sp_frame + 0x218))
#define arg_sp230 (*( M2C_UNK * )(sp_frame + 0x220))
#define arg_sp270 (*( M2C_UNK * )(sp_frame + 0x260))
#define arg_sp1A (*(s16 *)(sp_frame + 0xA))
#define arg_sp34 (*(s32 *)(sp_frame + 0x24))
#define arg_sp64 (*(f32 *)(sp_frame + 0x54))
#define arg_sp84 (*(f32 *)(sp_frame + 0x74))
#define arg_spB6 (*(s16 *)(sp_hi + 0x26))
#define arg_spC4 (*(M2C_UNK *)(sp_hi + 0x34))
#define arg_spE4 (*(M2C_UNK *)(sp_hi + 0x54))
#define arg_spEC (*(M2C_UNK *)(sp_hi + 0x5C))

typedef struct { s32 a, b, c; } m2c_c88;
typedef struct { s32 a; u16 b; } m2c_c94;

extern u8 IsHandleCacheValid(u8* p);
extern void CopyVec3();
extern void SetHandle();
extern s32 TowardTarget();
extern void EmitMoveSound();
extern f32  GetObjectParamFloat();
extern s32  StepAngleToward();
extern u8  CheckGroundHeight();
extern M2C_UNK  InitAttackParams();
extern s32  IsInputDisabled();
extern M2C_UNK  TriggerCameraShake();
extern M2C_UNK  SpawnBallisticProjectile();
extern M2C_UNK  SpawnHomingProjectileSpread();
extern s32  fn_80015AB8();
extern void * fn_8001DB04();
extern M2C_UNK  fn_80026310();
extern s32  fn_80091020();
extern s32  fn_800911D4();
extern void  fn_80094B80();
extern M2C_UNK  fn_800CF3D0();
extern M2C_UNK  fn_800D23DC();
extern M2C_UNK  fn_800D245C();
extern M2C_UNK  fn_800D24DC();
extern M2C_UNK  fn_800D2EF8();
extern M2C_UNK  fn_800D3124();
extern M2C_UNK  fn_800D32DC();
extern M2C_UNK  fn_800D335C();
extern M2C_UNK  fn_8015D1C4();
extern M2C_UNK  fn_8015D214();
extern M2C_UNK  fn_8015D25C();
extern M2C_UNK  fn_8015D2A4();
extern M2C_UNK  fn_8015D484();
extern M2C_UNK  fn_8015D660();
extern M2C_UNK  fn_8015D840();
extern M2C_UNK  fn_8015E8A8();
extern M2C_UNK  fn_8015EA1C();
extern M2C_UNK  fn_8015EAE8();
extern f32  fn_8015ECE4();
extern f32  fn_8015EFD0();
extern f32  fn_8015F068();
extern u16  fn_8015F1BC();
extern M2C_UNK lbl_11_rodata_C4C[];
extern M2C_UNK lbl_11_rodata_C58[];
extern M2C_UNK lbl_11_rodata_C64[];
extern M2C_UNK lbl_11_rodata_C70[];
extern M2C_UNK lbl_11_rodata_C7C[];
extern m2c_c88 lbl_11_rodata_C88;
extern m2c_c94 lbl_11_rodata_C94;
extern M2C_UNK lbl_11_rodata_C9C[];
extern M2C_UNK lbl_11_rodata_CA8[];
extern const f32 lbl_11_rodata_CB4;
extern f32 lbl_11_rodata_CB8;
extern const f32 lbl_11_rodata_CBC;
extern const f32 lbl_11_rodata_CC0;
extern f32 lbl_11_rodata_CC4;
extern f32 lbl_11_rodata_CC8;
extern const f32 lbl_11_rodata_CCC;
extern f32 lbl_11_rodata_CD0;
extern f32 lbl_11_rodata_CD4;
extern f32 lbl_11_rodata_CD8;
extern const f32 lbl_11_rodata_CDC;
extern const f32 lbl_11_rodata_D30;
extern f32 lbl_11_rodata_CE0;
extern f32 lbl_11_rodata_CE4;
extern const f32 lbl_11_rodata_CE8;
extern f32 lbl_11_rodata_CEC;
extern const f32 lbl_11_rodata_CF0;
extern f32 lbl_11_rodata_CF4;
extern const f32 lbl_11_rodata_CF8;
extern f32 lbl_11_rodata_CFC;
extern f32 lbl_11_rodata_D00;
extern f32 lbl_11_rodata_D04;
extern f32 lbl_11_rodata_D08;
extern f32 lbl_11_rodata_D0C;
extern const f32 lbl_11_rodata_D10;
extern f32 lbl_11_rodata_D14;
extern f32 lbl_11_rodata_D18;
extern f32 lbl_11_rodata_D1C;
extern const f32 lbl_11_rodata_D20;
extern f32 lbl_11_rodata_D24;
extern f32 lbl_11_rodata_D28;
extern f32 lbl_11_rodata_D2C;
extern f32 lbl_11_rodata_D34;
extern const f32 lbl_80385AF8;
extern f32 lbl_80385B00;
extern s32  GetTableValueForObject();
extern s16  GetObjectTypeId();
extern u32  GetTableValueForObjectB();
extern void  SetObjectParam();
extern void  SetObjectIdFromParam();
extern void  SamplePositionCurve();
extern void  fn_800950A4();
extern void  fn_80127D0C();
extern void  fn_801278A0();
extern void  fn_8003D75C();
extern s32 UpdatePlayerAttack(void *arg0, u32 arg1, s32 *arg2);
extern void FreePickupNode(void* p);
extern void DrawPickupNode(u8 *arg0);
extern void UpdatePickupNode(u8 *arg0);
extern s32 ApplyEnemyDeathImpulse(u8 *arg0, void *arg1, u8 *arg2);
extern f32 lbl_11_rodata_D40;
extern f32 lbl_11_rodata_D44;
extern u8 lbl_80230768[];
extern u8 lbl_80230774[];
extern u8 lbl_802307F4[];
extern u8 lbl_802335DC[];
extern u8 lbl_802336A8[];
extern u8 lbl_80233A5C[];
extern void InitPickupNode(u8 *arg0, s32 arg1);
extern void  fn_80127CC8();
extern void  DrawModelInstance();
extern void  SetFadeValue();
extern void  SetGlobalLightColor();
extern M2C_UNK  SpawnSceneChildObject();
extern M2C_UNK  SpawnImpactEffect();
extern s32  UpdateObjectLifeState();
extern M2C_UNK  UpdateSpringMotion();
extern M2C_UNK  SpawnPickupFromEntry();
extern s32  GetEffectIdFromEntry();
extern M2C_UNK  RotateTowardTarget();
extern f32  GetVisibleTargetDistance();
extern M2C_UNK  GetObjectOffset();
extern M2C_UNK  ClampVectorLength();
extern f32  fn_80065284();
extern f32  fn_80066520();
extern void  fn_800CC4C0();
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_C28;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_C34;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_C40;
__declspec(section ".data") extern f32 lbl_11_rodata_D48;
__declspec(section ".data") extern f32 lbl_11_rodata_D4C;
__declspec(section ".data") extern f32 lbl_11_rodata_D50;
__declspec(section ".data") extern f32 lbl_11_rodata_D54;
extern s32 lbl_80385AFC;
extern void  CountMessageRepeat();
extern s32  fn_8001EEC0();
extern u8 * fn_8001F194();
extern void  ComputeDeathImpulse();
extern void  fn_800EB088();
extern void  fn_80020FD4();
extern void  fn_8009145C();
extern void  InitSpringMotion();
extern s32  GetAngleFromEntry();
extern f32  fn_80020510();

/* ---- UpdatePlayerAttack ---- */
#undef M2C_BITWISE
#pragma pack(1)
#pragma pack()

s32 UpdatePlayerAttack(void *arg0, u32 arg1, s32 *arg2) {
    u8 sp_frame[672] __attribute__((aligned(16)));

    f32 *temp_r4;
    f32 *temp_r5_2;
    f32 *temp_r6_2;
    f32 *temp_r6;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_15;
    f32 temp_f1_16;
    f32 temp_f1_17;
    f32 temp_f1_18;
    f32 temp_f1_19;
    f32 temp_f1_20;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_cbc;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_14;
    f32 temp_f2_15;
    f32 temp_f2_16;
    f32 temp_f2_17;
    f32 temp_f2_18;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_4;
    f32 temp_f31_5;
    f32 temp_f3;
    f32 temp_f3_10;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 var_f31;
    f32 var_f31_2;
    f32 var_f31_3;
    f32 m2c_q;
    f32 temp_f2_19;
    f32 temp_ratio;
    f32 temp_cc0;
    f32 temp_cc0_2;
    f32 temp_cc0_3;
    s16 temp_r0_10;
    s16 temp_r0_14;
    s16 temp_r0_16;
    s16 temp_r0_19;
    s16 temp_r0_20;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_5;
    s16 temp_r0_8;
    s16 temp_r3_4;
    s16 temp_r3_8;
    s16 temp_r5;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_15;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_22;
    s32 temp_r0_23;
    s32 temp_r0_24;
    s32 temp_r0_26;
    s32 temp_r0_27;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_r4_2;
    s32 temp_r5_3;
    s32 var_r28;
    u16 temp_r0_21;
    u16 temp_r0_28;
    u16 temp_r3;
    u16 temp_r3_3;
    u16 temp_r3_9;
    u8 temp_r0_12;
    u8 temp_r0_25;
    u8 *temp_r30;
    u8 *temp_r31_2;
    u8 *temp_r3_10;
    u8 *temp_r3_11;
    u8 *temp_r3_2;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;

    temp_r30 = M2C_FIELD(arg0, void **, 0x10);
    if ((u32) (M2C_FIELD(temp_r30, s32 *, 0) + 0x10000) == 0xFFFF) {
        return 0;
    }
    if (M2C_FIELD(temp_r30, s16 *, 0xDE) <= 0) {
        return 0;
    }
    if (arg1 == 0U) {
        if ((s32) *arg2 == 1) {
            M2C_FIELD(arg0, s32 *, 8) = 1;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 1U) {
        temp_r0 = *arg2;
        if (temp_r0 == 1) {
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (((f32) fn_80015AB8(3) / lbl_11_rodata_CB4) * lbl_11_rodata_CB8);
            temp_r0_2 = M2C_FIELD(temp_r30, s16 *, 0xF4);
            if (temp_r0_2 == 0x42) {
                EmitMoveSound(temp_r30, 2);
            } else if ((temp_r0_2 == 0x2C) || (temp_r0_2 == 0x2D)) {
                EmitMoveSound(temp_r30, 0x11);
            } else if ((temp_r0_2 == 0x2A) || (temp_r0_2 == 0x2B)) {
                EmitMoveSound(temp_r30, 0x10);
            }
            return 1;
        }
        if (temp_r0 == 2) {
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
            M2C_FIELD(temp_r30, u16 *, 6) = (u16) (M2C_FIELD(temp_r30, u16 *, 6) | 2);
            return 1;
        }
        if (temp_r0 == 3) {
            temp_r0_3 = M2C_FIELD(temp_r30, s16 *, 0xF4);
            switch (temp_r0_3) {
            case 0x2A:
            case 0x2B:
            case 0x2C:
            case 0x2D:
            case 0x42:
                goto block_26;
            default:
                goto block_31;
            }
block_26:
            temp_cc0 = lbl_11_rodata_CC0;
            temp_f3_2 = M2C_FIELD(temp_r30, f32 *, 0x1C8);
            if (temp_f3_2 < temp_cc0) {
                M2C_FIELD(temp_r30, f32 *, 0x1C8) = (f32) ((lbl_80385B00 * lbl_11_rodata_CC4) + temp_f3_2);
                if (M2C_FIELD(temp_r30, f32 *, 0x1C8) > temp_cc0) {
                    M2C_FIELD(temp_r30, f32 *, 0x1C8) = (f32) temp_cc0;
                }
            }
            if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x800) {
                M2C_FIELD(arg0, s32 *, 8) = 0x12;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            goto block_end;
block_31:
            temp_cc0_2 = lbl_11_rodata_CC0;
            temp_f3 = M2C_FIELD(temp_r30, f32 *, 0x1C8);
            if (temp_f3 < temp_cc0_2) {
                M2C_FIELD(temp_r30, f32 *, 0x1C8) = (f32) ((lbl_80385B00 * lbl_11_rodata_CC4) + temp_f3);
                if (M2C_FIELD(temp_r30, f32 *, 0x1C8) > temp_cc0_2) {
                    M2C_FIELD(temp_r30, f32 *, 0x1C8) = (f32) temp_cc0_2;
                }
            } else {
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
                if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                    M2C_FIELD(arg0, s32 *, 8) = 2;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
            }
block_end:
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0x12U) {
        temp_r0_4 = *arg2;
        if (temp_r0_4 == 1) {
            temp_r0_5 = M2C_FIELD(temp_r30, s16 *, 0xF4);            switch (temp_r0_5) {
            case 0x2A:
            case 0x2B:
                EmitMoveSound(temp_r30, 0xF);
                break;
            case 0x2C:
            case 0x2D:
                EmitMoveSound(temp_r30, 0x10);
                break;
            case 0x42:
                EmitMoveSound(temp_r30, 3);
                break;
            }
            return 1;
        }
        if (temp_r0_4 == 3) {
            temp_cc0_3 = lbl_11_rodata_CC0;
            temp_f3_3 = M2C_FIELD(temp_r30, f32 *, 0x1C8);
            if (temp_f3_3 < temp_cc0_3) {
                M2C_FIELD(temp_r30, f32 *, 0x1C8) = (f32) ((lbl_80385B00 * lbl_11_rodata_CC4) + temp_f3_3);
                if (M2C_FIELD(temp_r30, f32 *, 0x1C8) > temp_cc0_3) {
                    M2C_FIELD(temp_r30, f32 *, 0x1C8) = (f32) temp_cc0_3;
                }
            }
            if ((s32) M2C_FIELD(temp_r30, u8 *, 0x204) == 1) {
                M2C_FIELD(temp_r30, f32 *, 0x1C8) = (f32) lbl_11_rodata_CC0;
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 2U) {
        temp_r0_6 = *arg2;
        if (temp_r0_6 == 1) {
            M2C_FIELD(temp_r30, f32 *, 0x1A0) = M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
            return 1;
        }
        if (temp_r0_6 == 3) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
            M2C_FIELD(temp_r30, s32 *, 0x124) = fn_80015AB8(3);
            var_f31 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5);
            if (lbl_11_rodata_CBC == var_f31) {
                var_f31 = lbl_11_rodata_CC0;
            }
            M2C_FIELD(temp_r30, f32 *, 0x1A0) = M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
            m2c_q = (f32) fn_80015AB8(3) / lbl_11_rodata_CB4;
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (((lbl_11_rodata_CC8 * m2c_q) + lbl_11_rodata_CC8) / var_f31);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFE);
            M2C_FIELD(arg0, s32 *, 8) = 3;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            return 1;
        }
        if (temp_r0_6 == 2) {
            M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CBC;
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 3U) {
        temp_r0_7 = *arg2;
        if (temp_r0_7 == 1) {
            temp_r0_8 = M2C_FIELD(temp_r30, s16 *, 0xF4);
            if (temp_r0_8 == 0x42) {
                if ((s32) (u16) (M2C_FIELD(temp_r30, s32 *, 0x124) - M2C_FIELD(temp_r30, s32 *, 0x94)) < 0x8000) {
                    fn_80094B80(temp_r30 + 0x1E4, 6, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                } else {
                    fn_80094B80(temp_r30 + 0x1E4, 7, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                }
            } else if ((temp_r0_8 == 0x2C) || (temp_r0_8 == 0x2D)) {
                if ((s32) (u16) (M2C_FIELD(temp_r30, s32 *, 0x124) - M2C_FIELD(temp_r30, s32 *, 0x94)) < 0x8000) {
                    fn_80094B80(temp_r30 + 0x1E4, 0xB, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                } else {
                    fn_80094B80(temp_r30 + 0x1E4, 0xC, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                }
            } else {
                EmitMoveSound(temp_r30, 7);
            }
            return 1;
        }
        if (temp_r0_7 == 3) {
            temp_f1 = (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 9)) / lbl_11_rodata_CD4;
            M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, s32 *, 0x124), (s32) (temp_f1 / lbl_80385AF8), temp_f1, lbl_11_rodata_CD4);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 8);
            temp_f1_2 = M2C_FIELD(temp_r30, f32 *, 0x120);
            if (temp_f1_2 > lbl_11_rodata_CBC) {
                M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) (temp_f1_2 - FrameDeltaTime);
            } else {
                temp_f2 = M2C_FIELD(temp_r30, f32 *, 0x1BC);
                if ((temp_f2 < GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 4)) && (temp_f2 >= lbl_11_rodata_CBC)) {
                    M2C_FIELD(arg0, s32 *, 8) = 6;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x200) {
                    M2C_FIELD(arg0, s32 *, 8) = 0xA;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else {
                    temp_f2_2 = M2C_FIELD(temp_r30, f32 *, 0x1BC);
                    if ((temp_f2_2 < GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 3)) && (temp_f2_2 >= lbl_11_rodata_CBC)) {
                        temp_f1_3 = (f32) fn_80015AB8(3);
                        temp_f31 = temp_f1_3 / lbl_11_rodata_CB4;
                        if ((temp_f31 < (GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 1, temp_f1_3) / lbl_11_rodata_CD8)) && (IsInputDisabled(temp_r30 + 0x80) == 1)) {
                            M2C_FIELD(arg0, s32 *, 8) = 0xA;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                    } else {
                        TowardTarget(temp_r30);
                    }
                }
            }
            if ((s32) M2C_FIELD(temp_r30, s32 *, 0x94) == (s32) M2C_FIELD(temp_r30, s32 *, 0x124)) {
                M2C_FIELD(arg0, s32 *, 8) = 4;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 4U) {
        temp_r0_9 = *arg2;
        if (temp_r0_9 == 1) {
            temp_r0_10 = M2C_FIELD(temp_r30, s16 *, 0xF4);
            if (temp_r0_10 == 0x42) {
                fn_80094B80(temp_r30 + 0x1E4, 0xB, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
            } else if ((temp_r0_10 == 0x2C) || (temp_r0_10 == 0x2D)) {
                fn_80094B80(temp_r30 + 0x1E4, 2, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
            } else {
                EmitMoveSound(temp_r30, 2);
            }
            return 1;
        }
        if (temp_r0_9 == 3) {
            arg_sp224 = lbl_11_rodata_CBC;
            arg_sp220 = lbl_11_rodata_CBC;
            /* add `extern f32 GetObjectParamFloat(s32);` at file scope if retail shows a bare `bl` with no conversion */
            arg_sp228 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5) / lbl_80385AF8;
            fn_8015D214(temp_r30 + 0x40);
            fn_8015EAE8(&arg_sp220, &arg_sp220);
            M2C_FIELD(temp_r30, f32 *, 0x1A0) = arg_sp220;
            M2C_FIELD(temp_r30, f32 *, 0x1A8) = arg_sp228;
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
temp_cbc = lbl_11_rodata_CBC;
            if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= temp_cbc) {
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) temp_cbc;
            }
            if (TowardTarget(temp_r30) == 0) {
                M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFF7);
            temp_f1_4 = M2C_FIELD(temp_r30, f32 *, 0x120);
            if (temp_f1_4 > lbl_11_rodata_CBC) {
                M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) (temp_f1_4 - FrameDeltaTime);
            } else {
                temp_f2_3 = M2C_FIELD(temp_r30, f32 *, 0x1BC);
                if ((temp_f2_3 < GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 4)) && (temp_f2_3 >= lbl_11_rodata_CBC)) {
                    M2C_FIELD(arg0, s32 *, 8) = 6;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x200) {
                    M2C_FIELD(arg0, s32 *, 8) = 0xA;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else {
                    temp_f2_4 = M2C_FIELD(temp_r30, f32 *, 0x1BC);
                    if ((temp_f2_4 < GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 3)) && (temp_f2_4 >= lbl_11_rodata_CBC)) {
                        temp_f1_5 = (f32) fn_80015AB8(3);
                        temp_f31_2 = temp_f1_5 / lbl_11_rodata_CB4;
                        if ((temp_f31_2 < (GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 1, temp_f1_5) / lbl_11_rodata_CD8)) && (IsInputDisabled(temp_r30 + 0x80) == 1)) {
                            M2C_FIELD(arg0, s32 *, 8) = 0xA;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                    } else {
                        temp_r3 = M2C_FIELD(temp_r30, u16 *, 0x12E);
                        if ((temp_r3 & 0x400) || (temp_r3 & 0x80)) {
                            M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                            M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                            M2C_FIELD(arg0, s32 *, 8) = 2;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                    }
                }
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 6U) {
        temp_r0_11 = *arg2;
        if (temp_r0_11 == 1) {
            M2C_FIELD(temp_r30, f32 *, 0x1A0) = M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
            return 1;
        }
        if (temp_r0_11 == 3) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
            temp_r3_2 = fn_8001DB04(0);
            if (temp_r3_2 == NULL) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                temp_r0_12 = M2C_FIELD(temp_r3_2, u8 *, 4);
                if ((temp_r0_12 != 5) && (temp_r0_12 != 7)) {
                    M2C_FIELD(arg0, s32 *, 8) = 2;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else {
                    fn_8015E8A8(&arg_sp210, temp_r3_2 + 0x80, temp_r30 + 0x80);
                    temp_r31 = fn_80015AB8(3) & 0x1FFF;
                    M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) (u16) ((temp_r31 + fn_8015F1BC(arg_sp210, arg_sp218)) - 0x1000);
                    var_f31_2 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5);
                    if (lbl_11_rodata_CBC == var_f31_2) {
                        var_f31_2 = lbl_11_rodata_CC0;
                    }
                    m2c_q = (f32) fn_80015AB8(3) / lbl_11_rodata_CB4;
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (((lbl_11_rodata_CC8 * m2c_q) + lbl_11_rodata_CC8) / var_f31_2);
                    M2C_FIELD(temp_r30, f32 *, 0x1A0) = M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
                }
            }
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFE);
            M2C_FIELD(arg0, s32 *, 8) = 7;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 7U) {
        temp_r0_13 = *arg2;
        if (temp_r0_13 == 1) {
            temp_r0_14 = M2C_FIELD(temp_r30, s16 *, 0xF4);
            if (temp_r0_14 == 0x42) {
                if ((s32) (u16) (M2C_FIELD(temp_r30, s32 *, 0x124) - M2C_FIELD(temp_r30, s32 *, 0x94)) < 0x8000) {
                    fn_80094B80(temp_r30 + 0x1E4, 6, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                } else {
                    fn_80094B80(temp_r30 + 0x1E4, 7, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                }
            } else if ((temp_r0_14 == 0x2C) || (temp_r0_14 == 0x2D)) {
                if ((s32) (u16) (M2C_FIELD(temp_r30, s32 *, 0x124) - M2C_FIELD(temp_r30, s32 *, 0x94)) < 0x8000) {
                    fn_80094B80(temp_r30 + 0x1E4, 0xB, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                } else {
                    fn_80094B80(temp_r30 + 0x1E4, 0xC, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                }
            } else {
                EmitMoveSound(temp_r30, 7);
            }
            return 1;
        }
        if (temp_r0_13 == 3) {
            temp_f1_6 = (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 9)) / lbl_11_rodata_CD4;
            M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, s32 *, 0x124), (s32) (temp_f1_6 / lbl_80385AF8), temp_f1_6, lbl_11_rodata_CD4);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 8);
            if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x200) {
                M2C_FIELD(arg0, s32 *, 8) = 0xA;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                temp_f2_5 = M2C_FIELD(temp_r30, f32 *, 0x1BC);
                if (temp_f2_5 < GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 3)) {
                    if (temp_f2_5 >= lbl_11_rodata_CBC) {
                        temp_f1_7 = (f32) fn_80015AB8(3);
                        temp_f31_3 = temp_f1_7 / lbl_11_rodata_CB4;
                        if ((temp_f31_3 < (GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 1, temp_f1_7) / lbl_11_rodata_CD8)) && (IsInputDisabled(temp_r30 + 0x80) == 1)) {
                            M2C_FIELD(arg0, s32 *, 8) = 0xA;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                    }
                }
            }
            TowardTarget(temp_r30);
            if ((s32) M2C_FIELD(temp_r30, s32 *, 0x94) == (s32) M2C_FIELD(temp_r30, s32 *, 0x124)) {
                M2C_FIELD(arg0, s32 *, 8) = 8;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 8U) {
        temp_r0_15 = *arg2;
        if (temp_r0_15 == 1) {
            temp_r0_16 = M2C_FIELD(temp_r30, s16 *, 0xF4);
            if (temp_r0_16 == 0x42) {
                fn_80094B80(temp_r30 + 0x1E4, 0xB, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
            } else if ((temp_r0_16 == 0x2C) || (temp_r0_16 == 0x2D)) {
                fn_80094B80(temp_r30 + 0x1E4, 2, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
            } else if ((temp_r0_16 == 0x2A) || (temp_r0_16 == 0x2B)) {
                EmitMoveSound(temp_r30, 6);
            } else {
                EmitMoveSound(temp_r30, 2);
            }
            return 1;
        }
        if (temp_r0_15 == 3) {
            arg_sp204 = lbl_11_rodata_CBC;
            arg_sp200 = lbl_11_rodata_CBC;
            arg_sp208 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5) / lbl_80385AF8;
            fn_8015D214(temp_r30 + 0x40);
            fn_8015EAE8(&arg_sp200, &arg_sp200);
            M2C_FIELD(temp_r30, f32 *, 0x1A0) = arg_sp200;
            M2C_FIELD(temp_r30, f32 *, 0x1A8) = arg_sp208;
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
            if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
            }
            M2C_FIELD(temp_r30, f32 *, 0x80) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x80) + arg_sp200);
            temp_f1_8 = M2C_FIELD(temp_r30, f32 *, 0x88);
            M2C_FIELD(temp_r30, f32 *, 0x88) = (f32) (temp_f1_8 + arg_sp208);
            if (TowardTarget(temp_r30, temp_f1_8) == 0) {
                M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
            }
            M2C_FIELD(temp_r30, f32 *, 0x80) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x80) - arg_sp200);
            M2C_FIELD(temp_r30, f32 *, 0x88) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x88) - arg_sp208);
            temp_r3_3 = M2C_FIELD(temp_r30, u16 *, 0x12E);
            if ((temp_r3_3 & 0x400) || (temp_r3_3 & 0x80)) {
                M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
            }
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFF7);
            if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x200) {
                M2C_FIELD(arg0, s32 *, 8) = 0xA;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                temp_f2_6 = M2C_FIELD(temp_r30, f32 *, 0x1BC);
                if (temp_f2_6 < GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 3)) {
                    if (temp_f2_6 >= lbl_11_rodata_CBC) {
                        temp_f1_9 = (f32) fn_80015AB8(3);
                        temp_f31_4 = temp_f1_9 / lbl_11_rodata_CB4;
                        if ((temp_f31_4 < (GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 1, temp_f1_9) / lbl_11_rodata_CD8)) && (IsInputDisabled(temp_r30 + 0x80) == 1)) {
                            M2C_FIELD(arg0, s32 *, 8) = 0xA;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                    }
                }
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0xAU) {
        if ((s32) *arg2 == 1) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
            M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFFD);
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
            M2C_FIELD(temp_r30, f32 *, 0x1A0) = M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
            temp_r3_4 = M2C_FIELD(temp_r30, s16 *, 0xF4);
            if ((temp_r3_4 == 0x2A) || (temp_r3_4 == 0x2B)) {
                M2C_FIELD(arg0, s32 *, 8) = 0x10;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else if ((temp_r3_4 == 0x21) || (temp_r3_4 == 0x22)) {
                M2C_FIELD(arg0, s32 *, 8) = 0xE;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else if (((u16) (temp_r3_4 - 0x2C) <= 1U) || (temp_r3_4 == 0x42)) {
                M2C_FIELD(temp_r30, u8 *, 0x204) = 1U;
                M2C_FIELD(arg0, s32 *, 8) = 0xB;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                M2C_FIELD(arg0, s32 *, 8) = 0xB;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0xBU) {
        temp_r0_17 = *arg2;
        if (temp_r0_17 == 1) {
            temp_r3_5 = fn_8001DB04(0);
            if (!temp_r3_5) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                if ((s32) (u16) (M2C_FIELD(temp_r30, s32 *, 0x124) - M2C_FIELD(temp_r30, s32 *, 0x94)) < 0x8000) {
                    fn_80094B80(temp_r30 + 0x1E4, 0xB, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                } else {
                    fn_80094B80(temp_r30 + 0x1E4, 0xC, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                }
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 8);
                fn_8015E8A8(&arg_sp1F0, temp_r3_5 + 0x80, temp_r30 + 0x80);
                M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) fn_8015F1BC(arg_sp1F0, arg_sp1F8);
            }
            return 1;
        }
        if (temp_r0_17 == 3) {
            temp_f1_10 = (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 9)) / lbl_11_rodata_CD4;
            M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, s32 *, 0x124), (s32) (temp_f1_10 / lbl_80385AF8), temp_f1_10, lbl_11_rodata_CD4);
            TowardTarget(temp_r30);
            if ((s32) M2C_FIELD(temp_r30, s32 *, 0x94) == (s32) M2C_FIELD(temp_r30, s32 *, 0x124)) {
                M2C_FIELD(arg0, s32 *, 8) = 0xC;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0xCU) {
        temp_r0_18 = *arg2;
        if (temp_r0_18 == 1) {
            if (fn_8001DB04(0) == NULL) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                arg_sp1E0 = M2C_FIELD(&lbl_11_rodata_C4C, s32 *, 0);
                arg_sp1E4 = M2C_FIELD(&lbl_11_rodata_C4C, s32 *, 4);
                arg_sp1E8 = M2C_FIELD(&lbl_11_rodata_C4C, s32 *, 8);
                SetHandle(&arg_sp90, 0, M2C_FIELD(&lbl_11_rodata_C4C, s32 *, 4), M2C_FIELD(&lbl_11_rodata_C4C, s32 *, 0), &lbl_11_rodata_C4C);
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CC0;
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 2);
                temp_r0_19 = M2C_FIELD(temp_r30, s16 *, 0xF4);
                if (temp_r0_19 == 0x2C) {
                    M2C_FIELD(temp_r30, s32 *, 0x39C) = fn_800911D4(0x2D, temp_r30 + 0x80, 0, temp_r30, lbl_11_rodata_CBC);
                    fn_80094B80(temp_r30 + 0x1E4, 9, lbl_11_rodata_CCC);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CE0;
                    fn_800D335C(&arg_sp80, &arg_sp90, temp_r30, 0x89, &arg_sp1E0, NULL, 0, 1, lbl_11_rodata_CBC);
                    arg_sp78 = arg_sp90;
                    arg_sp7C = arg_sp94;
                    fn_800D2EF8(&arg_sp78, temp_r30 + 0x40, arg_sp90);
                    arg_sp70 = arg_sp90;
                    arg_sp74 = arg_sp94;
                    fn_800D24DC(&arg_sp70, &lbl_11_rodata_CC0, arg_sp90, lbl_11_rodata_CC0 / M2C_FIELD(temp_r30, f32 *, 0x11C));
                    arg_sp68 = arg_sp90;
                    arg_sp6C = arg_sp94;
                    temp_f1_11 = M2C_FIELD(temp_r30, f32 *, 0x11C);
                    fn_800D32DC(&arg_sp68, 0, &lbl_11_rodata_CB8, temp_f1_11, lbl_11_rodata_CB8 + temp_f1_11);
                    fn_800D335C(&arg_sp60, &arg_sp90, temp_r30, 0x8A, &arg_sp1E0, NULL, 0, 1, lbl_11_rodata_CC0);
                    arg_sp58 = arg_sp90;
                    arg_sp5C = arg_sp94;
                    fn_800D2EF8(&arg_sp58, temp_r30 + 0x40, arg_sp90);
                    arg_sp50 = arg_sp90;
                    arg_sp54 = arg_sp94;
                    fn_800D23DC(&arg_sp50, &lbl_11_rodata_CC0, arg_sp90, lbl_11_rodata_CC0 / M2C_FIELD(temp_r30, f32 *, 0x11C));
                } else if (temp_r0_19 == 0x2D) {
                    M2C_FIELD(temp_r30, s32 *, 0x39C) = fn_800911D4(0x31, temp_r30 + 0x80, 0, temp_r30, lbl_11_rodata_CBC);
                    fn_80094B80(temp_r30 + 0x1E4, 8, lbl_11_rodata_CCC);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CE4;
                    fn_800D335C(&arg_sp48, &arg_sp90, temp_r30, 0x91, &arg_sp1E0, NULL, 0, 1, lbl_11_rodata_CC0);
                    arg_sp40 = arg_sp90;
                    arg_sp44 = arg_sp94;
                    fn_800D2EF8(&arg_sp40, temp_r30 + 0x40, arg_sp90);
                    arg_sp38 = arg_sp90;
                    arg_sp3C = arg_sp94;
                    temp_f1_12 = M2C_FIELD(temp_r30, f32 *, 0x11C);
                    fn_800D32DC(&arg_sp38, 0, arg_sp90, temp_f1_12, lbl_11_rodata_CC0 + temp_f1_12);
                }
            }
            return 1;
        }
        if (temp_r0_18 == 3) {
            temp_r31_2 = fn_8001DB04(0);
            temp_cr0_eq = temp_r31_2 == NULL;
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
            if (temp_cr0_eq != 0) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                    arg_sp1B0 = fn_8015F068(M2C_FIELD(temp_r30, s32 *, 0x94));
                    arg_sp1B8 = fn_8015EFD0(M2C_FIELD(temp_r30, s32 *, 0x94));
                    fn_8015E8A8(&arg_sp1C0, temp_r31_2 + 0x80, temp_r30 + 0x80);
                    temp_f1_13 = fn_8015ECE4(&arg_sp1C0);
                    if (lbl_11_rodata_CBC != temp_f1_13) {
                        arg_sp1B4 = arg_sp1C4 / temp_f1_13;
                    } else {
                        arg_sp1B4 = lbl_11_rodata_CBC;
                    }
                    CopyVec3(&arg_sp1D0, temp_r30 + 0x80);
                    temp_r0_20 = M2C_FIELD(temp_r30, s16 *, 0xF4);
                    switch (temp_r0_20) {
                    case 0x23:
                    case 0x2C:
                    case 0x2D:
                    case 0x42:
                        goto block_239;
                    default:
                        goto block_after239;
                    }
block_239:
                        M2C_FIELD(temp_r30, s32 *, 0x39C) = fn_80091020(M2C_FIELD(temp_r30, s32 *, 0x39C), lbl_11_rodata_CBC);
                        temp_f0 = arg_sp1D4 + lbl_11_rodata_CC0;
                        arg_sp1D4 = temp_f0;
                        if (M2C_FIELD(temp_r30, s16 *, 0xF4) == 0x2C) {
                            fn_8015E8A8(&arg_sp1B0, temp_r31_2 + 0x80, &arg_sp1D0);
                            temp_r0_21 = fn_8015F1BC(arg_sp1C0, arg_sp1C8) - M2C_FIELD(temp_r30, s32 *, 0x94);
                            if (((s32) temp_r0_21 >= 0x2000) && ((s32) temp_r0_21 <= 0xE000)) {
                                temp_f31_5 = fn_8015ECE4(&arg_sp1B0);
                                arg_sp1B0 = temp_f31_5 * fn_8015F068(M2C_FIELD(temp_r30, s32 *, 0x94));
                                arg_sp1B8 = temp_f31_5 * fn_8015EFD0(M2C_FIELD(temp_r30, s32 *, 0x94));
                            }
                            SpawnBallisticProjectile(temp_r30, &arg_sp1D0, &arg_sp1B0, 0x50);
                            arg_sp19C = M2C_FIELD(&lbl_11_rodata_C58, s32 *, 0);
                            arg_sp1A0 = M2C_FIELD(&lbl_11_rodata_C58, s32 *, 4);
                            arg_sp1A4 = M2C_FIELD(&lbl_11_rodata_C58, s32 *, 8);
                            fn_800CF3D0(temp_r30, 0x50, temp_r30 + 0x40, lbl_11_rodata_CC0, &arg_sp19C, 1);
                        } else {
                            arg_sp1D4 = temp_f0 + lbl_11_rodata_CC0;
                            M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CC0;
                            SpawnHomingProjectileSpread(temp_r30, &arg_sp1D0, temp_r30 + 0x40, 0x51);
                            arg_sp190 = M2C_FIELD(&lbl_11_rodata_C64, s32 *, 0);
                            arg_sp194 = M2C_FIELD(&lbl_11_rodata_C64, s32 *, 4);
                            arg_sp198 = M2C_FIELD(&lbl_11_rodata_C64, s32 *, 8);
                            fn_800CF3D0(temp_r30, 0x51, temp_r30 + 0x40, lbl_11_rodata_CC0, &arg_sp190, 1);
                        }
block_after239:
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                    if (M2C_FIELD(temp_r30, s16 *, 0xF4) == 0x2D) {
                        M2C_FIELD(temp_r30, f32 *, 0x11C) = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 1);
                    }
                    M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x120) - lbl_11_rodata_CC0);
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFFD);
                    M2C_FIELD(arg0, s32 *, 8) = 0xD;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
            }
            TowardTarget(temp_r30);
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0xDU) {
        temp_r0_22 = *arg2;
        if (temp_r0_22 == 1) {
            return 1;
        }
        if (temp_r0_22 == 3) {
            temp_r3_6 = fn_8001DB04(0);
            var_r28 = 0;
            if (temp_r3_6 == NULL) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
                if ((M2C_FIELD(temp_r30, s16 *, 0xF4) == 0x2C) && ((s32) M2C_FIELD(temp_r30, u8 *, 0x204) == 1)) {
                    var_r28 = 1;
                } else if (((s32) M2C_FIELD(temp_r30, u8 *, 0x204) == 1) && (M2C_FIELD(temp_r30, s16 *, 0x1EA) != 1)) {
                    fn_80094B80(temp_r30 + 0x1E4, 1, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                }
                if (M2C_FIELD(temp_r30, s16 *, 0xF4) == 0x2D) {
                    if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                        var_r28 = 1;
                    }
                }
                if (var_r28 != 0) {
                    if (M2C_FIELD(temp_r30, f32 *, 0x120) <= lbl_11_rodata_CBC) {
                        fn_8015E8A8(&arg_sp180, temp_r3_6 + 0x80, temp_r30 + 0x80);
                        if (fn_8015ECE4(&arg_sp180) > lbl_11_rodata_CE8) {
                            if (((f32) fn_80015AB8(3) / lbl_11_rodata_CB4) < lbl_11_rodata_CEC) {
                                M2C_FIELD(arg0, s32 *, 8) = 2;
                                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                            } else {
                                M2C_FIELD(arg0, s32 *, 8) = 9;
                                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                            }
                        } else {
                            temp_f1_14 = M2C_FIELD(temp_r30, f32 *, 0x1BC);
                            if ((temp_f1_14 < lbl_11_rodata_CF0) && (temp_f1_14 >= lbl_11_rodata_CBC)) {
                                M2C_FIELD(arg0, s32 *, 8) = 0x11;
                                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                            } else if (((f32) fn_80015AB8(3) / lbl_11_rodata_CB4) < lbl_11_rodata_CEC) {
                                M2C_FIELD(arg0, s32 *, 8) = 9;
                                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                            } else {
                                M2C_FIELD(arg0, s32 *, 8) = 2;
                                M2C_FIELD(arg0, s8 *, 0xC) = 1;
                            }
                        }
                    } else {
                        M2C_FIELD(arg0, s32 *, 8) = 0xB;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                }
            }
            TowardTarget(temp_r30);
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0xEU) {
        temp_r0_23 = *arg2;
        if (temp_r0_23 == 1) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFFD);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFEF);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFDF);
            M2C_FIELD(temp_r30, f32 *, 0x1A0) = M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CC0;
            return 1;
        }
        if (temp_r0_23 == 2) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFFD);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFEF);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFDF);
            return 1;
        }
        if (temp_r0_23 == 3) {
            temp_r3_7 = fn_8001DB04(0);
            if (temp_r3_7 == NULL) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 2) {
                if (((s32) M2C_FIELD(temp_r30, s32 *, 0x94) != (s32) M2C_FIELD(temp_r30, s32 *, 0x124)) && (lbl_11_rodata_CF4 == M2C_FIELD(temp_r30, f32 *, 0x120))) {
                    temp_f1_15 = (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 9)) / lbl_11_rodata_CD4;
                    M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, s32 *, 0x124), (s32) (temp_f1_15 / lbl_80385AF8), temp_f1_15, lbl_11_rodata_CD4);
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 8);
                } else {
                    temp_f1_16 = (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 9)) / lbl_11_rodata_CD4;
                    temp_r28 = (s32) (temp_f1_16 / lbl_80385AF8);
                    fn_8015E8A8(&arg_sp170, temp_r3_7 + 0x80, temp_r30 + 0x80, temp_f1_16, lbl_11_rodata_CD4);
                    M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) fn_8015F1BC(arg_sp170, arg_sp178);
                    M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, s32 *, 0x124), temp_r28 / 4);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
                    if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                        arg_sp140 = fn_8015F068(M2C_FIELD(temp_r30, s32 *, 0x94));
                        arg_sp148 = fn_8015EFD0(M2C_FIELD(temp_r30, s32 *, 0x94));
                        CopyVec3(&arg_sp160, temp_r3_7 + 0x80);
                        temp_f1_17 = arg_sp164;
                        arg_sp164 = temp_f1_17 - lbl_11_rodata_CF8;
                        fn_8015E8A8(&arg_sp150, &arg_sp160, temp_r30 + 0x80, temp_f1_17);
                        temp_f1_18 = fn_8015ECE4(&arg_sp150);
                        if (lbl_11_rodata_CBC != temp_f1_18) {
                            arg_sp144 = arg_sp154 / temp_f1_18;
                        } else {
                            arg_sp144 = lbl_11_rodata_CBC;
                        }
                        temp_f3_4 = (f32) fn_80015AB8(3) / lbl_11_rodata_CB4;
                        temp_f2_7 = temp_f3_4 - lbl_11_rodata_CB8;
                        arg_sp140 += lbl_11_rodata_CFC * temp_f2_7;
                        temp_f3_5 = (f32) fn_80015AB8(3) / lbl_11_rodata_CB4;
                        temp_f2_8 = temp_f3_5 - lbl_11_rodata_CB8;
                        arg_sp144 += lbl_11_rodata_CFC * temp_f2_8;
                        temp_f3_6 = (f32) fn_80015AB8(3) / lbl_11_rodata_CB4;
                        temp_f2_9 = temp_f3_6 - lbl_11_rodata_CB8;
                        arg_sp148 += lbl_11_rodata_CFC * temp_f2_9;
                        CopyVec3(&arg_sp160, temp_r30 + 0x80, &lbl_11_rodata_CB8, lbl_11_rodata_CFC, temp_f2_9, temp_f3_6);
                        temp_r3_8 = M2C_FIELD(temp_r30, s16 *, 0xF4);
                        switch (temp_r3_8) {
                        case 0x21:
                        case 0x22:
                                temp_r31_3 = ((s32) ~((temp_r3_8 - 0x21) | (0x21 - temp_r3_8)) >> 0x1F) + 0x58;
                                if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x10) {
                                    arg_sp160 = lbl_11_rodata_D00;
                                    arg_sp164 = lbl_11_rodata_D04;
                                    arg_sp168 = lbl_11_rodata_D08;
                                    fn_8015D214(temp_r30 + 0x40);
                                    fn_8015EA1C(&arg_sp160, &arg_sp160);
                                    TriggerCameraShake(temp_r30, &arg_sp160, &arg_sp140, temp_r31_3);
                                    arg_sp12C = M2C_FIELD(&lbl_11_rodata_C70, s32 *, 0);
                                    arg_sp130 = M2C_FIELD(&lbl_11_rodata_C70, s32 *, 4);
                                    arg_sp134 = M2C_FIELD(&lbl_11_rodata_C70, s32 *, 8);
                                    fn_800CF3D0(temp_r30, temp_r31_3, temp_r30 + 0x40, lbl_11_rodata_CC0, &arg_sp12C, 1);
                                } else {
                                    arg_sp160 = lbl_11_rodata_D0C;
                                    arg_sp164 = lbl_11_rodata_D04;
                                    arg_sp168 = lbl_11_rodata_D08;
                                    fn_8015D214(temp_r30 + 0x40);
                                    fn_8015EA1C(&arg_sp160, &arg_sp160);
                                    TriggerCameraShake(temp_r30, &arg_sp160, &arg_sp140, temp_r31_3);
                                    arg_sp120 = M2C_FIELD(&lbl_11_rodata_C7C, s32 *, 0);
                                    arg_sp124 = M2C_FIELD(&lbl_11_rodata_C7C, s32 *, 4);
                                    arg_sp128 = M2C_FIELD(&lbl_11_rodata_C7C, s32 *, 8);
                                    fn_800CF3D0(temp_r30, temp_r31_3, temp_r30 + 0x40, lbl_11_rodata_CC0, &arg_sp120, 1);
                                }
                                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) ^ 0x10);
                            break;
                        }
                        M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 0x20);
                        M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x120) - lbl_11_rodata_CC0);
                        M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_D10;
                        if (M2C_FIELD(temp_r30, f32 *, 0x120) <= lbl_11_rodata_CBC) {
                            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFFD);
                            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFDF);
                        }
                    }
                    if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x20) {
                        temp_f3_7 = (f32) fn_80015AB8(3) / lbl_11_rodata_CB4;
                        temp_f2_10 = temp_f3_7 - lbl_11_rodata_CB8;
                        M2C_FIELD(temp_r30, f32 *, 0x80) = (f32) ((lbl_11_rodata_CCC * temp_f2_10) + M2C_FIELD(temp_r30, f32 *, 0x80));
                        temp_f3_8 = (f32) fn_80015AB8(3);
                        temp_f2_11 = temp_f3_8 / lbl_11_rodata_CB4;
                        M2C_FIELD(temp_r30, f32 *, 0x84) = (f32) ((lbl_11_rodata_CCC * temp_f2_11) + M2C_FIELD(temp_r30, f32 *, 0x84));
                        M2C_FIELD(temp_r30, f32 *, 0x88) = (f32) ((lbl_11_rodata_CCC * (((f32) fn_80015AB8(3) / lbl_11_rodata_CB4) - lbl_11_rodata_CB8)) + M2C_FIELD(temp_r30, f32 *, 0x88));
                    }
                }
            } else {
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
                if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                    if (M2C_FIELD(temp_r30, f32 *, 0x120) <= lbl_11_rodata_CBC) {
                        if ((M2C_FIELD(temp_r30, f32 *, 0x1BC) >= GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 4)) || (M2C_FIELD(temp_r30, f32 *, 0x1BC) < lbl_11_rodata_CBC)) {
                            M2C_FIELD(arg0, s32 *, 8) = 2;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        } else {
                            M2C_FIELD(arg0, s32 *, 8) = 6;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                    } else {
                        M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                        temp_f2_19 = lbl_11_rodata_D14;
                        M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) temp_f2_19;
                        M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CF4;
                        M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 2);
                        fn_8015E8A8(&arg_sp110, temp_r3_7 + 0x80, temp_r30 + 0x80, temp_f2_19);
                        M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) fn_8015F1BC(arg_sp110, arg_sp118);
                    }
                }
            }
            TowardTarget(temp_r30);
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0x10U) {
        temp_r0_24 = *arg2;
        if (temp_r0_24 == 1) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
            return 1;
        }
        if (temp_r0_24 == 2) {
            if (M2C_FIELD(temp_r30, s16 *, 0xF4) == 0x2A) {
                InitAttackParams(temp_r30 + 0x130, 0x46);
            } else {
                InitAttackParams(temp_r30 + 0x130, 0x47);
            }
            fn_800D3124(temp_r30 + 0x394);
            return 1;
        }
        if (temp_r0_24 == 3) {
            if (!(M2C_FIELD(temp_r30, u16 *, 0x12E) & 1)) {
                if ((s32) M2C_FIELD(temp_r30, s32 *, 0x94) != (s32) M2C_FIELD(temp_r30, s32 *, 0x124)) {
                    temp_f1_19 = (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 9)) / lbl_11_rodata_CD4;
                    M2C_FIELD(temp_r30, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r30, s32 *, 0x94), M2C_FIELD(temp_r30, s32 *, 0x124), (s32) (temp_f1_19 / lbl_80385AF8), temp_f1_19, lbl_11_rodata_CD4);
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 8);
                } else {
                    temp_f2_13 = M2C_FIELD(temp_r30, f32 *, 0x120);
                    if (temp_f2_13 > lbl_11_rodata_CBC) {
                        M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) (temp_f2_13 - FrameDeltaTime);
                        if ((s32) M2C_FIELD(temp_r30, u8 *, 0x204) == 1) {
                            M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CBC;
                            EmitMoveSound(temp_r30, 2);
                            temp_r5 = M2C_FIELD(temp_r30, s16 *, 0xF4);
                            temp_r29 = ((s32) ~((temp_r5 - 0x2A) | (0x2A - temp_r5)) >> 0x1F) + 0x4F;
                            InitAttackParams(temp_r30 + 0x130, temp_r29, temp_r5);
                            fn_80026310(temp_r30, 5, temp_r30 + 0x80, temp_r29);
                            if (IsHandleCacheValid(temp_r30 + 0x394) == 0U) {
                                {
                                    u8 *p88 = (u8 *) &lbl_11_rodata_C88;
                                    arg_sp100 = *(s32 *) (p88 + 0);
                                    arg_sp104 = *(s32 *) (p88 + 4);
                                    arg_sp108 = *(s32 *) (p88 + 8);
                                }
                                *(m2c_c94 *)&arg_sp88 = lbl_11_rodata_C94;
                                fn_800D335C(&arg_sp30, temp_r30 + 0x394, temp_r30, 0x98, &arg_sp100, &arg_sp88, 4, 1, lbl_11_rodata_CC0);
                                temp_r5_2 = M2C_FIELD(temp_r30, f32 **, 0x394);
                                arg_sp28 = temp_r5_2;
                                arg_sp2C = M2C_FIELD(temp_r30, s32 *, 0x398);
                                fn_800D2EF8(&arg_sp28, temp_r30 + 0x40, temp_r5_2);
                                temp_r6 = M2C_FIELD(temp_r30, f32 **, 0x394);
                                arg_sp20 = temp_r6;
                                arg_sp24 = M2C_FIELD(temp_r30, s32 *, 0x398);
                                fn_800D32DC(&arg_sp20, 0, &lbl_11_rodata_D1C, lbl_11_rodata_D18, M2C_FIELD(&lbl_11_rodata_D1C, f32 *, 0));
                                temp_r6_2 = M2C_FIELD(temp_r30, f32 **, 0x394);
                                arg_sp18 = temp_r6_2;
                                arg_sp1C = M2C_FIELD(temp_r30, s32 *, 0x398);
                                fn_800D32DC(&arg_sp18, 1, &lbl_11_rodata_D1C, lbl_11_rodata_D20, M2C_FIELD(&lbl_11_rodata_D1C, f32 *, 0));
                                temp_r4 = M2C_FIELD(temp_r30, f32 **, 0x394);
                                arg_sp10 = temp_r4;
                                arg_sp14 = M2C_FIELD(temp_r30, s32 *, 0x398);
                                fn_800D245C(&arg_sp10, temp_r4, lbl_11_rodata_D18);
                            }
                        }
                    } else {
                        arg_spF4 = lbl_11_rodata_CBC;
                        arg_spF0 = lbl_11_rodata_CBC;
                        temp_f1_20 = lbl_11_rodata_D24 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5);
                        arg_spF8 = temp_f1_20 / lbl_80385AF8;
                        fn_8015D214(temp_r30 + 0x40);
                        fn_8015EAE8(&arg_spF0, &arg_spF0);
                        M2C_FIELD(temp_r30, f32 *, 0x1A0) = arg_spF0;
                        M2C_FIELD(temp_r30, f32 *, 0x1A8) = arg_spF8;
                        M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
                        if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                            M2C_FIELD(arg0, s32 *, 8) = 2;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                        M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFFFFF7);
                        if (TowardTarget(temp_r30) == 0) {
                            M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                            M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                            M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
                            M2C_FIELD(arg0, s32 *, 8) = 2;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                        temp_r3_9 = M2C_FIELD(temp_r30, u16 *, 0x12E);
                        if ((temp_r3_9 & 0x400) || (temp_r3_9 & 0x80)) {
                            M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                            M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                            M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                            M2C_FIELD(arg0, s32 *, 8) = 2;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                            M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
                        }
                    }
                }
            } else {
                temp_r3_10 = fn_8001DB04(0);
                if (temp_r3_10 == NULL) {
                    M2C_FIELD(arg0, s32 *, 8) = 2;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else {
                    temp_r0_25 = M2C_FIELD(temp_r3_10, u8 *, 4);
                    if ((temp_r0_25 != 5) && (temp_r0_25 != 7)) {
                        M2C_FIELD(arg0, s32 *, 8) = 2;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    } else {
                        fn_8015E8A8(&arg_spE0, temp_r3_10 + 0x80, temp_r30 + 0x80);
                        temp_r31_4 = fn_80015AB8(3) & 0x1FF;
                        M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) (u16) ((temp_r31_4 + fn_8015F1BC(arg_spE0, arg_spE8)) - 0x100);
                        var_f31_3 = lbl_11_rodata_D24 * GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5);
                        if (lbl_11_rodata_CBC == var_f31_3) {
                            var_f31_3 = lbl_11_rodata_CC0;
                        }
                        temp_f3_9 = (f32) fn_80015AB8(3);
                        temp_f2_14 = temp_f3_9 / lbl_11_rodata_D2C;
                        M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (((lbl_11_rodata_CC8 * temp_f2_14) + lbl_11_rodata_D28) / var_f31_3);
                        M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CC8;
                        EmitMoveSound(temp_r30, 0xE, &lbl_11_rodata_CC8, lbl_11_rodata_CC8, temp_f2_14, temp_f3_9);
                        M2C_FIELD(temp_r30, f32 *, 0x1A0) = M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
                        if ((M2C_FIELD(temp_r30, f32 *, 0x1BC) >= GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 4)) || (M2C_FIELD(temp_r30, f32 *, 0x1BC) < lbl_11_rodata_CBC)) {
                            M2C_FIELD(arg0, s32 *, 8) = 2;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                        M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFE);
                    }
                }
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 9U) {
        temp_r0_26 = *arg2;
        if (temp_r0_26 == 1) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 8);
            return 1;
        }
        if (temp_r0_26 == 2) {
            M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) M2C_FIELD(temp_r30, s32 *, 0x94);
            return 1;
        }
        if (temp_r0_26 == 3) {
            if (!(M2C_FIELD(temp_r30, u16 *, 0x12E) & 1)) {
                arg_spD4 = lbl_11_rodata_CBC;
                arg_spD0 = lbl_11_rodata_CBC;
                arg_spD8 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5) / lbl_80385AF8;
                fn_8015D1C4();
                fn_8015D840(M2C_FIELD(temp_r30, f32 *, 0x80), M2C_FIELD(temp_r30, f32 *, 0x84), M2C_FIELD(temp_r30, f32 *, 0x88));
                fn_8015D484(M2C_FIELD(temp_r30, s32 *, 0x124));
                fn_8015D2A4(M2C_FIELD(temp_r30, s32 *, 0x90));
                fn_8015D660(M2C_FIELD(temp_r30, s32 *, 0x98));
                fn_8015D25C(&arg_sp270);
                fn_8015EAE8(&arg_spD0, &arg_spD0);
                M2C_FIELD(temp_r30, f32 *, 0x1A0) = arg_spD0;
                M2C_FIELD(temp_r30, f32 *, 0x1A8) = arg_spD8;
                if (TowardTarget(temp_r30) == 0) {
                    M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                    M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                    M2C_FIELD(arg0, s32 *, 8) = 2;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
                }
                arg_spA4 = M2C_FIELD(&lbl_11_rodata_C9C, s32 *, 0);
                arg_spA8 = M2C_FIELD(&lbl_11_rodata_C9C, s32 *, 4);
                arg_spAC = M2C_FIELD(&lbl_11_rodata_C9C, s32 *, 8);
                if ((CheckGroundHeight(temp_r30 + 0x80, &arg_spA4, &arg_sp270, M2C_FIELD(&lbl_11_rodata_C9C, s32 *, 4), M2C_FIELD(&lbl_11_rodata_C9C, s32 *, 0), &lbl_11_rodata_C9C) == 0) || (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x80)) {
                    M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                    M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                    M2C_FIELD(arg0, s32 *, 8) = 2;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
                }
                if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x200) {
                    M2C_FIELD(arg0, s32 *, 8) = 0xA;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
                if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                    temp_ratio = (f32) fn_80015AB8(3) / lbl_11_rodata_CB4;
                    if ((temp_ratio < lbl_11_rodata_D30) == 0) {
                        if ((M2C_FIELD(temp_r30, f32 *, 0x1BC) >= GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 4)) || (M2C_FIELD(temp_r30, f32 *, 0x1BC) < lbl_11_rodata_CBC)) {
                            M2C_FIELD(arg0, s32 *, 8) = 2;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        } else {
                            M2C_FIELD(arg0, s32 *, 8) = 6;
                            M2C_FIELD(arg0, s8 *, 0xC) = 1;
                        }
                    }
                }
            } else {
                temp_f3_10 = (f32) fn_80015AB8(3);
                temp_f2_17 = temp_f3_10 / lbl_11_rodata_CB4;
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) ((lbl_11_rodata_D34 * temp_f2_17) + lbl_11_rodata_CC0);
                temp_r4_2 = M2C_FIELD(temp_r30, s32 *, 0x94);
                M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) (u16) (temp_r4_2 + 0xC000);
                if (((f32) fn_80015AB8(3) / lbl_11_rodata_CB4) < lbl_11_rodata_CB8) {
                    fn_80094B80(temp_r30 + 0x1E4, 5, &lbl_11_rodata_CCC, lbl_11_rodata_CCC);
                } else {
                    M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                    M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                    temp_r5_3 = M2C_FIELD(temp_r30, s32 *, 0x124);
                    M2C_FIELD(temp_r30, s32 *, 0x124) = (s32) (u16) (temp_r5_3 + 0x8000);
                    fn_80094B80(temp_r30 + 0x1E4, 4, temp_r5_3 + 0x10000, lbl_11_rodata_CCC);
                }
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFE);
            }
            return 1;
        }
        goto block_398;
    }
    if (arg1 == 0x11U) {
        temp_r0_27 = *arg2;
        if (temp_r0_27 == 1) {
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
            M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 8);
            return 1;
        }
        if (temp_r0_27 == 3) {
            if (!(M2C_FIELD(temp_r30, u16 *, 0x12E) & 1)) {
                temp_r3_11 = fn_8001DB04(0);
                if (temp_r3_11 != NULL) {
                    fn_8015E8A8(&arg_spC0, temp_r3_11 + 0x80, temp_r30 + 0x80);
                    temp_r0_28 = fn_8015F1BC(arg_spC0, arg_spC8) - M2C_FIELD(temp_r30, s32 *, 0x94);
                    if (((s32) temp_r0_28 > 0x4000) && ((s32) temp_r0_28 < 0xC000) && (IsInputDisabled(temp_r30 + 0x80) == 1)) {
                        M2C_FIELD(arg0, s32 *, 8) = 0xA;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                }
                arg_spB4 = lbl_11_rodata_CBC;
                arg_spB0 = lbl_11_rodata_CBC;
                arg_spB8 = GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 5) / lbl_80385AF8;
                fn_8015D1C4();
                fn_8015D840(M2C_FIELD(temp_r30, f32 *, 0x80), M2C_FIELD(temp_r30, f32 *, 0x84), M2C_FIELD(temp_r30, f32 *, 0x88));
                fn_8015D484(M2C_FIELD(temp_r30, s32 *, 0x94) + 0x8000);
                fn_8015D2A4(M2C_FIELD(temp_r30, s32 *, 0x90));
                fn_8015D660(M2C_FIELD(temp_r30, s32 *, 0x98));
                fn_8015D25C(&arg_sp230);
                fn_8015EAE8(&arg_spB0, &arg_spB0);
                M2C_FIELD(temp_r30, f32 *, 0x1A0) = arg_spB0;
                M2C_FIELD(temp_r30, f32 *, 0x1A8) = arg_spB8;
                if (TowardTarget(temp_r30) == 0) {
                    M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                    M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                    M2C_FIELD(arg0, s32 *, 8) = 2;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
                }
                arg_sp98 = M2C_FIELD(&lbl_11_rodata_CA8, s32 *, 0);
                arg_sp9C = M2C_FIELD(&lbl_11_rodata_CA8, s32 *, 4);
                arg_spA0 = M2C_FIELD(&lbl_11_rodata_CA8, s32 *, 8);
                if ((CheckGroundHeight(temp_r30 + 0x80, &arg_sp98, &arg_sp230, M2C_FIELD(&lbl_11_rodata_CA8, s32 *, 4), M2C_FIELD(&lbl_11_rodata_CA8, s32 *, 0), &lbl_11_rodata_CA8) == 0) || (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x80)) {
                    M2C_FIELD(temp_r30, f32 *, 0x1A0) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A0);
                    M2C_FIELD(temp_r30, f32 *, 0x1A8) = (f32) -M2C_FIELD(temp_r30, f32 *, 0x1A8);
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                    M2C_FIELD(arg0, s32 *, 8) = 2;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    M2C_FIELD(temp_r30, f32 *, 0x120) = (f32) lbl_11_rodata_CDC;
                }
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) (M2C_FIELD(temp_r30, f32 *, 0x11C) - FrameDeltaTime);
                if (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0x200) {
                    M2C_FIELD(arg0, s32 *, 8) = 0xA;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
                if (M2C_FIELD(temp_r30, f32 *, 0x11C) <= lbl_11_rodata_CBC) {
                    M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) | 1);
                    M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CBC;
                    if ((M2C_FIELD(temp_r30, f32 *, 0x1BC) >= GetObjectParamFloat(M2C_FIELD(temp_r30, s32 *, 0x128), 4)) || (M2C_FIELD(temp_r30, f32 *, 0x1BC) < lbl_11_rodata_CBC)) {
                        M2C_FIELD(arg0, s32 *, 8) = 2;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    } else {
                        M2C_FIELD(arg0, s32 *, 8) = 6;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                }
            } else {
                M2C_FIELD(temp_r30, f32 *, 0x11C) = (f32) lbl_11_rodata_CDC;
                fn_80094B80(temp_r30 + 0x1E4, 3, &lbl_11_rodata_CDC, lbl_11_rodata_CCC);
                M2C_FIELD(temp_r30, u16 *, 0x12E) = (u16) (M2C_FIELD(temp_r30, u16 *, 0x12E) & 0xFFFE);
            }
            return 1;
        }
        return 0;
    }
block_398:
    return 0;
}

/* ---- IsHandleCacheValid ---- */
u8 IsHandleCacheValid(u8* p) {
    u32 r = 0;
    if (*(u32 **)(p + 0x0) != 0 && **(u32 **)(p + 0x0) == *(u32 *)(p + 0x4)) r = 1;
    return (u8)r;
}

/* ---- CopyVec3 ---- */
void CopyVec3(void *__restrict arg0, void *__restrict arg1) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

/* ---- SetHandle ---- */
void SetHandle(u8* p, u32* a) {
    u32* t;
    *(u32 **)(p + 0x0) = a;
    t = *(u32 **)(p + 0x0);
    *(u32 *)(p + 0x4) = (t != 0) ? *t : 0xFFFFFFFF;
}

/* ---- InitPickupNode ---- */
void InitPickupNode(u8 *arg0, s32 arg1) {
    void *p;
    s32 n;
    u32 flags;
    f32 t;

    M2C_FIELD(arg0, s32 *, 0x128) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, s32 *, 0x128));
    M2C_FIELD(arg0, u32 *, 0x208) = GetTableValueForObjectB(M2C_FIELD(arg0, s32 *, 0x128));
    M2C_FIELD(arg0, void **, 0x1E0) = NULL;
    M2C_FIELD(arg0, u32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s16 *, 0x158) = 0;
    M2C_FIELD(arg0, void **, 0x210) = NULL;

    switch (M2C_FIELD(arg0, s16 *, 0xF4)) {
    case 0x21:
    case 0x22:
        SetObjectParam(arg0, 0x26);
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x21) {
            InitAttackParams(arg0 + 0x130, 0x42);
        } else {
            InitAttackParams(arg0 + 0x130, 0x43);
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        M2C_FIELD(arg0, void **, 0x210) = (void *) (arg0 + 0x214);
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x62E;
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CC;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D40;
        M2C_FIELD(arg0, void **, 0x228) = NULL;
        M2C_FIELD(arg0, s32 *, 0x22C) = (M2C_FIELD(arg0, s32 **, 0x228) != NULL) ? *M2C_FIELD(arg0, s32 **, 0x228) : -1;
        M2C_FIELD(arg0, f32 *, 0x230) = lbl_11_rodata_CBC;
        M2C_FIELD(arg0, void **, 0x234) = NULL;
        M2C_FIELD(arg0, s32 *, 0x238) = (M2C_FIELD(arg0, s32 **, 0x234) != NULL) ? *M2C_FIELD(arg0, s32 **, 0x234) : -1;
        M2C_FIELD(arg0, f32 *, 0x23C) = lbl_11_rodata_CBC;
        break;
    case 0x105:
        SetObjectParam(arg0, 0x26);
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x21) {
            InitAttackParams(arg0 + 0x130, 0x42);
        } else {
            InitAttackParams(arg0 + 0x130, 0x43);
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x5AE;
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CC;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D40;
        break;
    case 0x2A:
    case 0x2B:
        SetObjectParam(arg0, 0x2D);
        M2C_FIELD(arg0, void **, 0x1E0) = (void *) (&lbl_80230768);
        if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x128)) > 8) {
            p = (void *)CreateObject(ObjectArena, (u32) arg0, 0xFFFFFFFF, 0x400);
            if (p != NULL) {
                M2C_FIELD(p, s16 *, 0xE) = 0x3F8;
                M2C_FIELD(arg0, void **, 0x20C) = p;
            }
        }
        fn_800950A4(arg0 + 0x1E4, M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(arg0, void **, 0x1E0), (void *) (&lbl_802335DC));
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CC;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_CE0;
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x2A) {
            InitAttackParams(arg0 + 0x130, 0x46);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0x64A;
        } else {
            InitAttackParams(arg0 + 0x130, 0x47);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0x64C;
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        break;
    case 0x2C:
    case 0x2D:
        SetObjectParam(arg0, 0x2F);
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x5E0;
        M2C_FIELD(arg0, void **, 0x1E0) = (void *) (&lbl_80230774);
        if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x128)) > 8) {
            p = (void *)CreateObject(ObjectArena, (u32) arg0, 0xFFFFFFFF, 0x400);
            if (p != NULL) {
                M2C_FIELD(p, s16 *, 0xE) = 0x3F8;
                M2C_FIELD(arg0, void **, 0x20C) = p;
            }
        }
        fn_800950A4(arg0 + 0x1E4, M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(arg0, void **, 0x1E0), (void *) (&lbl_802336A8));
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CB;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D44;
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x2C) {
            InitAttackParams(arg0 + 0x130, 0x48);
        } else {
            InitAttackParams(arg0 + 0x130, 0x49);
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        break;
    case 0x42:
        SetObjectParam(arg0, 0x3D);
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x5D9;
        M2C_FIELD(arg0, void **, 0x1E0) = (void *) (&lbl_802307F4);
        if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x128)) > 8) {
            p = (void *)CreateObject(ObjectArena, (u32) arg0, 0xFFFFFFFF, 0x400);
            if (p != NULL) {
                M2C_FIELD(p, s16 *, 0xE) = 0x3F8;
                M2C_FIELD(arg0, void **, 0x20C) = p;
            }
        }
        fn_800950A4(arg0 + 0x1E4, M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(arg0, void **, 0x1E0), (void *) (&lbl_80233A5C));
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CB;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D34;
        InitAttackParams(arg0 + 0x130, 0x4D);
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        break;
    }

    flags = M2C_FIELD(arg0, u16 *, 0xC8);
    flags |= 0xC000;
    M2C_FIELD(arg0, u16 *, 0xC8) = flags;
    M2C_FIELD(arg0, void **, 0xC4) = (void *) ApplyEnemyDeathImpulse;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, s32 *, 0x128), flags);
    M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 0xC) / lbl_11_rodata_CD4);
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 0xB) / lbl_11_rodata_CD4);
    M2C_FIELD(arg0, f32 *, 0x1C8) = lbl_11_rodata_CBC;
    M2C_FIELD(arg0, s16 *, 0x12E) = 0;
    M2C_FIELD(arg0, f32 *, 0x1DC) = lbl_11_rodata_CBC;
    M2C_FIELD(arg0, s32 *, 0x39C) = -1;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x3A0;
    M2C_FIELD(arg0, void **, 0x20) = (void *) UpdatePickupNode;
    M2C_FIELD(arg0, void **, 0x28) = (void *) FreePickupNode;
    M2C_FIELD(arg0, void **, 0x2C) = (void *) DrawPickupNode;
    M2C_FIELD(arg0, u16 *, 6) = M2C_FIELD(arg0, u16 *, 6) | 1;
    M2C_FIELD(arg0, u16 *, 6) = M2C_FIELD(arg0, u16 *, 6) & 0xFFFFFFFD;
    M2C_FIELD(arg0, u8 *, 4) = 4;
    fn_80127D0C(arg0 + 0x100, arg0, (void *) UpdatePlayerAttack);
    fn_801278A0(M2C_FIELD(arg0, u32 *, 0x100));
    M2C_FIELD(arg0, u8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_80015AB8(3);
    SamplePositionCurve(M2C_FIELD(arg0, s32 *, 0x128), arg0 + 0x80);
    fn_8003D75C(arg0);
}

/* ---- SpawnPickup ---- */
u32 SpawnPickup(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);

    if (p != 0) {
        InitPickupNode((u8 *) p, arg1);
    }
    return p;
}

/* ---- FreePickupNode ---- */
void FreePickupNode(void* p) {
    fn_80127CC8((u8 *)p + 0x100);
}

/* ---- DrawPickupNode ---- */
void DrawPickupNode(u8 *arg0) {
    u8 sp_frame[0x30] __attribute__((aligned(16)));

    u8 *self = arg0;
    u32 temp_r3;
    u8 *temp_r30;
    u8 *var_r31;

    temp_r3 = M2C_FIELD(self, u32 *, 0x20C);
    if (temp_r3 != 0U) {
        var_r31 = (unsigned char *) (temp_r3 + 0x38);
    } else {
        var_r31 = self + 0x214;
    }
    if (lbl_11_rodata_CC0 != M2C_FIELD(self, f32 *, 0x1C8)) {
        SetFadeValue();
    }
    if ((u32) M2C_FIELD(self, u32 *, 0x210) != 0U) {
        SetGlobalLightColor();
    }
    if (M2C_FIELD(self, u16 *, 0x12E) & 0x40) {
        temp_r30 = M2C_FIELD(self, u8 **, 0xC0);
        fn_8015D1C4();
        fn_8015D840(M2C_FIELD(self, f32 *, 0x80), M2C_FIELD(self, f32 *, 0x84), M2C_FIELD(self, f32 *, 0x88));
        if ((s32) M2C_FIELD(temp_r30, u8 *, 0x1C) == 2) {
            fn_8015D840(M2C_FIELD(temp_r30, f32 *, 0x0), M2C_FIELD(temp_r30, f32 *, 0x4), M2C_FIELD(temp_r30, f32 *, 0x8));
        }
        fn_8015D484(M2C_FIELD(self, u32 *, 0x94));
        fn_8015D2A4(M2C_FIELD(self, u32 *, 0x90));
        fn_8015D660(M2C_FIELD(self, u32 *, 0x98));
        if ((s32) M2C_FIELD(temp_r30, u8 *, 0x1C) == 2) {
            fn_8015D840(-M2C_FIELD(temp_r30, f32 *, 0x0), -M2C_FIELD(temp_r30, f32 *, 0x4), -M2C_FIELD(temp_r30, f32 *, 0x8));
        }
        fn_8015D25C(arg_sp10);
        DrawModelInstance(self, M2C_FIELD(self, s16 *, 0xF4), var_r31, 0, 0, arg_sp10);
        return;
    }
    DrawModelInstance(self, M2C_FIELD(self, s16 *, 0xF4), var_r31, 0, 0, NULL);
}

/* ---- UpdatePickupNode ---- */
#define pk_sp10 (*(M2C_UNK *)(sp_frame + 0x0))
#define pk_sp18 (*(s16 *)(sp_frame + 0x8))
#define pk_sp1A (*(s16 *)(sp_frame + 0xA))
#define pk_sp1C (*(u16 *)(sp_frame + 0xC))
#define pk_sp20 (*(s32 *)(sp_frame + 0x10))
#define pk_sp24 (*(s32 *)(sp_frame + 0x14))
#define pk_sp28 (*(s32 *)(sp_frame + 0x18))
#define pk_sp30 (*(s32 *)(sp_frame + 0x20))
#define pk_sp34 (*(s32 *)(sp_frame + 0x24))
#define pk_sp38 (*(s32 *)(sp_frame + 0x28))
#define pk_sp40 (*(s32 *)(sp_frame + 0x30))
#define pk_sp44 (*(s32 *)(sp_frame + 0x34))
#define pk_sp48 (*(s32 *)(sp_frame + 0x38))
#define pk_sp50 (*(s32 *)(sp_frame + 0x40))
#define pk_sp58 (*(s32 *)(sp_frame + 0x48))
#define pk_sp60 (*(f32 *)(sp_frame + 0x50))
#define pk_sp64 (*(f32 *)(sp_frame + 0x54))
#define pk_sp68 (*(f32 *)(sp_frame + 0x58))
#define pk_sp70 (*(f32 *)(sp_frame + 0x60))
#define pk_sp74 (*(f32 *)(sp_frame + 0x64))
#define pk_sp78 (*(f32 *)(sp_frame + 0x68))
#define pk_sp80 (*(f32 *)(sp_frame + 0x70))
#define pk_sp84 (*(f32 *)(sp_frame + 0x74))
#define pk_sp88 (*(f32 *)(sp_frame + 0x78))
#define pk_sp90 (*(f32 *)(sp_frame + 0x80))
#define pk_sp94 (*(f32 *)(sp_frame + 0x84))
#define pk_sp98 (*(f32 *)(sp_frame + 0x88))
#define pk_spA0 (*(M2C_UNK *)(sp_hi + 0x10))
#define pk_spB0 (*(M2C_UNK *)(sp_hi + 0x20))
#define pk_spB6 (*(s16 *)(sp_hi + 0x26))
#define pk_spB8 (*(M2C_UNK *)(sp_hi + 0x28))
#define pk_spC4 (*(M2C_UNK *)(sp_hi + 0x34))
#define pk_spE4 (*(M2C_UNK *)(sp_hi + 0x54))
#define pk_spEC (*(M2C_UNK *)(sp_hi + 0x5C))

void UpdatePickupNode(u8 *arg0) {
    u8 sp_frame[0x80] __attribute__((aligned(16)));
    u8 sp_hi[0x88] __attribute__((aligned(8)));

    M2C_UNK *spB8p;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f5;
    f32 var_f31;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r4;
    s32 temp_cr0_eq;
    s32 temp_r28;
    s32 temp_r29;
    s32 var_r30;
    u16 temp_r3_2;
    u32 temp_r3;
    u32 temp_r5;
    u32 temp_ret_2;
    u8 temp_ret;
    u8 *temp_r29_2;

    temp_r29 = GetEffectIdFromEntry(M2C_FIELD(arg0, s32 *, 0x128));
    if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
        fn_800FE83C(0, temp_r29, M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88));
    }
    if ((temp_r29 == 1) || (temp_r29 == 3)) {
        GetObjectOffset(&pk_spA0, M2C_FIELD(arg0, s32 *, 0xC0), arg0 + 0x40);
        fn_8010A61C((s32) &pk_spA0, (s32) arg0);
    }
    fn_8001FDE0(arg0);
    var_f31 = lbl_11_rodata_CBC;
    var_r30 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x210) != 0U) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x104) == 0xEU) {
            if (((s32) M2C_FIELD(arg0, s32 *, 0x94) != (s32) M2C_FIELD(arg0, s32 *, 0x124)) && (M2C_FIELD(arg0, u16 *, 0x12E) & 2)) {
                if (lbl_11_rodata_CF4 == M2C_FIELD(arg0, f32 *, 0x120)) {
                    var_r30 = (s32) (((lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 9)) / lbl_11_rodata_CD4) / lbl_80385AF8);
                } else {
                    var_r30 = (s32) ((((lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 9)) / lbl_11_rodata_CD4) * lbl_11_rodata_D48) / lbl_80385AF8);
                }
            }
        } else {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x94) != (s32) M2C_FIELD(arg0, s32 *, 0x124)) {
                var_r30 = (s32) (((lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 9)) / lbl_11_rodata_CD4) / lbl_80385AF8);
            }
            if (((lbl_11_rodata_CBC != M2C_FIELD(arg0, f32 *, 0x1A0)) || (lbl_11_rodata_CBC != M2C_FIELD(arg0, f32 *, 0x1A8))) && !(M2C_FIELD(arg0, u16 *, 0x12E) & 8)) {
                var_f31 = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 5);
            }
        }
        SpawnPickupFromEntry(M2C_FIELD(arg0, s16 *, 0xF4), M2C_FIELD(arg0, u32 *, 0x210), var_r30, 0, var_f31);
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x158) != 0) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x104) != 0x10U) {
            M2C_FIELD(arg0, f32 *, 0x134) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 0x138) = (f32) (lbl_11_rodata_D04 + M2C_FIELD(arg0, f32 *, 0x84));
            M2C_FIELD(arg0, f32 *, 0x13C) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
        } else {
            pk_sp90 = fn_8015F068(M2C_FIELD(arg0, s32 *, 0x94));
            pk_sp98 = fn_8015EFD0(M2C_FIELD(arg0, s32 *, 0x94));
            fn_8015E8DC(&pk_sp90, &pk_sp90, lbl_11_rodata_CDC);
            pk_sp94 = lbl_11_rodata_CC0;
            fn_8015E874(arg0 + 0x134, arg0 + 0x80, &pk_sp90);
        }
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x1DC);
        if (temp_f2 > lbl_11_rodata_CBC) {
            M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) (temp_f2 - FrameDeltaTime);
            if (M2C_FIELD(arg0, f32 *, 0x1DC) < lbl_11_rodata_CBC) {
                M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) lbl_11_rodata_CBC;
            }
        } else if (fn_80025494((u32) (arg0 + 0x130), lbl_11_rodata_CBC) > 0) {
            M2C_FIELD(arg0, f32 *, 0x1DC) = (f32) lbl_11_rodata_CC0;
        }
    }
    UpdateSpringMotion(arg0, arg0 + 0x160);
    if (M2C_FIELD(arg0, u16 *, 0x12E) & 0x40) {
        temp_r0 = M2C_FIELD(arg0, s16 *, 0xF4);
        if ((temp_r0 == 0x2A) || (temp_r0 == 0x2B)) {
            fn_800D3124(arg0 + 0x394);
        }
        if (M2C_FIELD(arg0, u16 *, 0x12E) & 0x1000) {
            fn_800D335C((u32) &pk_sp10, 0U, 0U, 0x33U, (u32) (arg0 + 0x1CC), 0U, 0U, 1U, lbl_11_rodata_D30);
            M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFEFFF);
            fn_8009145C(0x37U, (u32) (arg0 + 0x80), 0U, 0U, lbl_11_rodata_CC0, lbl_11_rodata_CBC);
        }
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x12E) & 4)) {
        temp_f5 = lbl_11_rodata_D4C * FrameDeltaTime * FrameDeltaTime;
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A4) - temp_f5);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0x1A4));
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0x1A0));
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x1A8));
    }
    ClampVectorLength(arg0 + 0xD0, lbl_11_rodata_CB8);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0xD0));
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0xD4));
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x88);
    temp_f1 = temp_f2_2 + M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg0, f32 *, 0x88) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) lbl_11_rodata_CBC;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) lbl_11_rodata_CBC;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) lbl_11_rodata_CBC;
    fn_80024194((u32) arg0, (u32) &pk_sp80, temp_f1, temp_f2_2);
    ClampVectorLength(&pk_sp80, lbl_11_rodata_CB8);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + pk_sp80);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + pk_sp84);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + pk_sp88);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x80);
    pk_sp70 = temp_f1_2;
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x84);
    pk_sp74 = temp_f5;
    temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x88);
    pk_sp78 = temp_f2_3;
    pk_sp74 = temp_f5 + (lbl_11_rodata_CB8 + M2C_FIELD(arg0, f32 *, 0x1D8));
    fn_80067828(temp_f1_2, temp_f2_3, lbl_11_rodata_CC8);
    temp_f1_3 = fn_80065284((u32) &pk_sp70, (u32) &pk_spE4, 0, 0x20, M2C_FIELD(arg0, f32 *, 0x1D8));
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFF7F);
    if (temp_f1_3 >= lbl_11_rodata_CBC) {
        fn_8015E8DC(&pk_sp70, &pk_spEC, lbl_11_rodata_CCC + temp_f1_3);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + pk_sp70);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + pk_sp74);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + pk_sp78);
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x80);
    }
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFBFF);
    pk_sp20 = M2C_FIELD(&lbl_11_rodata_C28, s32 *, 0);
    pk_sp24 = M2C_FIELD(&lbl_11_rodata_C28, s32 *, 4);
    pk_sp28 = M2C_FIELD(&lbl_11_rodata_C28, s32 *, 8);
    temp_ret = CheckGroundHeight(arg0 + 0x80, &pk_sp20, arg0 + 0x40);
    if (temp_ret == 0) {
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x400);
    }
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x1E0);
    if (temp_r5 != 0) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x20C);
        if (temp_r3 != 0U) {
            fn_800940CC(temp_r3 + 0x38, arg0 + 0x1E4);
        } else {
            fn_800940CC(arg0 + 0x214, arg0 + 0x1E4);
        }
        fn_80094654(arg0 + 0x1E4, lbl_11_rodata_CC0);
    }
    pk_sp60 = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x84);
    pk_sp64 = temp_f1_5;
    temp_f1_6 = M2C_FIELD(arg0, f32 *, 0x88);
    pk_sp68 = temp_f1_6;
    pk_sp64 = temp_f1_5 + lbl_11_rodata_CC0;
    temp_f30 = fn_80066520((u32) &pk_sp60, (u32) &pk_spB0, 0, 0x20, temp_f1_6);
    fn_80067728(temp_f30);
    spB8p = &pk_spB8;
    RotateTowardTarget(&pk_sp50, arg0 + 0x90, spB8p);
    M2C_FIELD(arg0, s32 *, 0x98) = StepAngleToward(M2C_FIELD(arg0, s32 *, 0x98), pk_sp58, (s32) (lbl_80385AFC << 8) / 256);
    M2C_FIELD(arg0, s32 *, 0x90) = StepAngleToward(M2C_FIELD(arg0, s32 *, 0x90), pk_sp50, (s32) (lbl_80385AFC << 8) / 256);
    pk_sp18 = (s16) M2C_FIELD(arg0, s32 *, 0x90);
    pk_sp1A = (s16) M2C_FIELD(arg0, s32 *, 0x94);
    pk_sp1C = (s16) M2C_FIELD(arg0, s32 *, 0x98);
    fn_8008DFAC((s32) M2C_FIELD(arg0, s16 *, 0x12C), (s32) &pk_spC4, (s32) spB8p, (s32) &pk_sp18, 0);
    temp_f30 = M2C_FIELD(arg0, f32 *, 0x84) - temp_f30;
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFF7FF);
    if ((temp_f30 < lbl_11_rodata_CBC) && ((M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x800), M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) - temp_f30), M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) lbl_11_rodata_CBC, temp_r0_2 = M2C_FIELD(arg0, s16 *, 0xF4), ((temp_r0_2 == 0x21) != 0)) || (temp_r0_2 == 0x22))) {
        temp_r29_2 = arg0 + 0x228;
        {
            s32 *p = (s32 *)&lbl_11_rodata_C34;
            pk_sp40 = *p++;
            pk_sp44 = *p++;
            pk_sp48 = *p++;
        }
        {
            s32 *p = (s32 *)&lbl_11_rodata_C40;
            pk_sp30 = p[0];
            pk_sp34 = p[1];
            pk_sp38 = p[2];
        }
        temp_r28 = (((u16) M2C_FIELD(arg0, u16 *, 0x12E) >> 0xBU) & 1) ^ 1;
        fn_8015D214((s32) (arg0 + 0x40));
        fn_8015EA1C(&pk_sp40, &pk_sp40);
        fn_8015EA1C(&pk_sp30, &pk_sp30);
        temp_f31 = (f32) var_r30 * lbl_11_rodata_D50 + var_f31;
        fn_800CC4C0(temp_r29_2, arg0, &pk_sp40, pk_spB6, temp_r28, 0, 1, temp_f31, lbl_11_rodata_CC0);
        fn_800CC4C0(temp_r29_2 + 0xC, arg0, &pk_sp30, pk_spB6, temp_r28, 0, 1, temp_f31, lbl_11_rodata_CC0);
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x100) & 7) == (u32) (fn_801272A4() & 7)) {
        GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 3);
        M2C_FIELD(arg0, f32 *, 0x1BC) = GetVisibleTargetDistance(arg0 + 0x80, arg0 + 0x90, M2C_FIELD(arg0, s32 *, 0x1C0), M2C_FIELD(arg0, s32 *, 0x1C4));
    }
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFDFF);
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) (M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg0, s32 *, 0x1B0));
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, s32 *, 0x94) + M2C_FIELD(arg0, s32 *, 0x1B4));
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, s32 *, 0x1B8));
        M2C_ERROR(/* unknown instruction: cror eq, lt, eq */);
        if ((temp_f30 <= lbl_11_rodata_CBC) || (M2C_FIELD(arg0, u16 *, 0x12E) & 0x80)) {
            temp_r3_2 = M2C_FIELD(arg0, u16 *, 0x12E);
            if (!(temp_r3_2 & 4)) {
                M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (temp_r3_2 | 4);
                temp_r4 = M2C_FIELD(arg0, s16 *, 0xF4);
                if (((temp_r4 == 0x2C) || (temp_r4 == 0x2D)) && (M2C_FIELD(arg0, u16 *, 0x12E) & 0x40)) {
                    SpawnSceneChildObject(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x80, arg0 + 0x90, 1);
                } else {
                    SpawnSceneChildObject(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x80, arg0 + 0x90, 0);
                }
                M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFE);
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x12E) & 4) {
            M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) lbl_11_rodata_CBC;
            M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) lbl_11_rodata_CBC;
            M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
            M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
            M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x128));
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        }
    } else {
        if (UpdateObjectLifeState(arg0, M2C_FIELD(arg0, s32 *, 0x128)) < 0) {
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x128));
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
            return;
        }
        if (M2C_FIELD(arg0, f32 *, 0x84) < lbl_11_rodata_D54) {
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x128));
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        }
    }
}

/* ---- ApplyEnemyDeathImpulse ---- */
s32 ApplyEnemyDeathImpulse(u8 *arg0, void *arg1, u8 *arg2) {
    u8 *self = arg0;
    f32 vec[4] __attribute__((aligned(16)));

    f32 temp_f3;
    s16 temp_r0_3;
    s32 temp_r0_4;
    s16 temp_r3;
    s16 temp_r3_3;
    s8 var_r0;
    u16 temp_r0;
    u16 temp_r0_2;
    u8 *temp_r3_2;
    s32 var_r30;

    *(u16 *)(self + 0x12E) = *(u16 *)(self + 0x12E) | 0x200;
    switch (*(s16 *)(self + 0xF4)) {
    case 0x21:
    case 0x22:
    case 0x2A:
    case 0x2B:
        break;
    case 0x2C:
    case 0x2D:
    case 0x42:
        if (*(u16 *)((u8 *)arg1 + 0x28) == 0 || *(u16 *)((u8 *)arg1 + 0x28) == 8) {
            var_r0 = 0x1C;
            if (*(s16 *)(self + 0xF4) == 0x42) {
                var_r0 = 0x1D;
            }
            *(s8 *)(arg2 + 0x20) = var_r0;
            CountMessageRepeat(*(s16 *)(self + 0xF4));
            return 0;
        }
        break;
    }
    var_r30 = fn_8001EEC0(arg1);
    temp_r0_2 = *(u16 *)((u8 *)arg1 + 0x28);
    if ((s32)temp_r0_2 == 0x45) {
        goto block_14;
    }
    goto block_15;
block_14:
    var_r30 = 0;
block_15:
    temp_r3_2 = fn_8001F194(temp_r0_2);
    *(f32 *)(self + 0x1CC) = *(f32 *)(arg2 + 8);
    *(f32 *)(self + 0x1D0) = *(f32 *)(arg2 + 0xC);
    *(f32 *)(self + 0x1D4) = *(f32 *)(arg2 + 0x10);
    if (*(s16 *)(temp_r3_2 + 6) <= 0) {
        goto block_30;
    }
    temp_r3_3 = *(s16 *)(self + 0xF4);
    if (temp_r3_3 == 0x21) {
        goto block_23;
    }
    if (temp_r3_3 == 0x22) {
        goto block_23;
    }
    if ((u16)(temp_r3_3 - 0x2A) <= 1U) {
        goto block_23;
    }
    if ((u16)(temp_r3_3 - 0x2C) <= 1U) {
        goto block_21;
    }
    if (temp_r3_3 != 0x42) {
        goto block_30;
    }
block_21:
    if (*(u16 *)((u8 *)arg1 + 0x28) == 0x26) {
        goto block_30;
    }
    if ((*(s16 *)(self + 0xDE) - var_r30) > 0) {
        goto block_30;
    }
block_23:
    ComputeDeathImpulse(self + 0x40, self + 0x1A0, self + 0x1B0, arg1);
    temp_r0_3 = *(s16 *)(self + 0xF4);
    if (temp_r0_3 == 0x2C) {
        goto block_26;
    }
    if (temp_r0_3 == 0x2D) {
        goto block_26;
    }
    if (temp_r0_3 != 0x42) {
        goto block_27;
    }
block_26:
    *(f32 *)(self + 0x1A4) = *(f32 *)(self + 0x1A4) * lbl_11_rodata_D04;
block_27:
    if (*(u16 *)((u8 *)arg1 + 0x28) != 0x26) {
        goto block_29;
    }
    *(u16 *)(self + 0x12E) = *(u16 *)(self + 0x12E) | 0x1000;
block_29:
    *(u16 *)(self + 0x12E) = *(u16 *)(self + 0x12E) | 0x40;
block_30:
    temp_r0_4 = *(s16 *)(self + 0xDE);
    if (temp_r0_4 <= 0) {
        goto block_35;
    }
    if (var_r30 <= 0) {
        goto block_35;
    }
    *(s16 *)(self + 0xDE) = (s16)(temp_r0_4 - var_r30);
    *(f32 *)(self + 0xE8) = lbl_11_rodata_CC0;
    fn_800EB088((f32 *)(arg2 + 8), *(u8 *)((u8 *)arg1 + 0x2A), 5, 0);
    if (*(s16 *)(self + 0xDE) > 0) {
        goto block_34;
    }
    *(s16 *)(self + 0xDE) = 0;
    *(u16 *)(self + 6) = *(u16 *)(self + 6) & 0xFFFFFFFD;
    fn_80020FD4(self, 6, arg1, arg2);
    return 1;
block_34:
    fn_8009145C(0x36, self + 0x80, 0, 0, lbl_11_rodata_CC0, lbl_11_rodata_CBC);
block_35:
    vec[0] = *(f32 *)(self + 0x80) - *(f32 *)(arg2 + 8);
    vec[1] = *(f32 *)(self + 0x84) - *(f32 *)(arg2 + 0xC);
    temp_f3 = *(f32 *)(self + 0x88);
    vec[2] = temp_f3 - *(f32 *)(arg2 + 0x10);
    InitSpringMotion(self + 0x160, vec, 0, &lbl_11_rodata_CC8, lbl_11_rodata_CC8,
                lbl_11_rodata_CB8);
    return 0;
}

/* ---- TowardTarget ---- */
s32 TowardTarget(u8 *p) {
    f32 a;
    f32 b;
    Vec3 pos __attribute__((aligned(16)));
    Vec3 dir __attribute__((aligned(16)));
    f32 pz;
    f32 px;
    f32 t;

    if (GetAngleFromEntry(*(u8 **)(p + 0x128), &pos, &a, &b) < 0) {
        return 1;
    }
    pz = *(f32 *)(p + 0x88);
    px = *(f32 *)(p + 0x80);
    dir.x = px - pos.x;
    dir.z = pz - pos.z;
    dir.y = lbl_11_rodata_CBC;
    t = fn_80020510(&dir, &dir);
    if (t < a) {
        return 1;
    }
    dir.x *= a;
    dir.y *= a;
    dir.z *= a;
    pos.x += dir.x;
    pos.y += dir.y;
    pos.z += dir.z;
    *(f32 *)(p + 0x80) = pos.x;
    *(f32 *)(p + 0x88) = pos.z;
    return 0;
}

/* ---- EmitMoveSound ---- */
void EmitMoveSound(u8 *p, u32 a) {
    if (*(u32 *)(p + 0x1e0) != 0) {
        fn_80094B80(p + 0x1e4, a, lbl_11_rodata_CCC);
    }
}
