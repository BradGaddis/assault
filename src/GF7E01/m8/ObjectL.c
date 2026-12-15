#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*(void* *)(sp_frame - 0x30))
#define arg_sp10 (*(f32 *)(sp_frame + 0x0))
#define arg_sp14 (*(M2C_UNK *)(sp_frame + 0x4))
#define arg_sp18 (*(f32 *)(sp_frame + 0x8))
#define arg_sp1C (*(M2C_UNK *)(sp_frame + 0xC))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp24 (*(M2C_UNK *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp2C (*(M2C_UNK *)(sp_frame + 0x1C))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(M2C_UNK *)(sp_frame + 0x24))
#define arg_sp38 (*(f32 *)(sp_frame + 0x28))
#define arg_sp3C (*(M2C_UNK *)(sp_frame + 0x2C))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(M2C_UNK *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp4C (*(M2C_UNK *)(sp_frame + 0x3C))
#define arg_sp50 (*(f32 *)(sp_frame + 0x40))
#define arg_sp54 (*(M2C_UNK *)(sp_frame + 0x44))
#define arg_sp58 (*(f32 *)(sp_frame + 0x48))
#define arg_sp5C (*(M2C_UNK *)(sp_frame + 0x4C))
#define arg_sp60 (*(f32 *)(sp_frame + 0x50))
#define arg_sp64 (*(M2C_UNK *)(sp_frame + 0x54))
#define arg_sp68 (*(f32 *)(sp_frame + 0x58))
#define arg_sp6C (*(f32 *)(sp_frame + 0x5C))
#define arg_sp70 (*(f32 *)(sp_frame + 0x60))
#define arg_sp74 (*(f32 *)(sp_frame + 0x64))
#define arg_sp78 (*(f32 *)(sp_frame + 0x68))
#define arg_sp7C (*(f32 *)(sp_frame + 0x6C))
#define arg_sp80 (*(f32 *)(sp_frame + 0x70))
#define arg_sp84 (*(f32 *)(sp_frame + 0x74))
#define arg_sp88 (*(f32 *)(sp_frame + 0x78))
#define arg_sp8C (*(f32 *)(sp_frame + 0x7C))
#define arg_sp90 (*(f32 *)(sp_frame + 0x80))
#define arg_sp94 (*(f32 *)(sp_frame + 0x84))
#define arg_sp98 (*(f32 *)(sp_frame + 0x88))
#define arg_sp9C (*(f32 *)(sp_frame + 0x8C))
#define arg_spA0 (*(f32 *)(sp_frame + 0x90))
#define arg_spA4 (*(f32 *)(sp_frame + 0x94))
#define arg_spA8 (*(f32 *)(sp_frame + 0x98))
#define arg_spAC (*(f32 *)(sp_frame + 0x9C))
#define arg_spB0 (*(f32 *)(sp_frame + 0xA0))
#define arg_spB4 (*(f32 *)(sp_frame + 0xA4))
#define arg_spB8 (*(f32 *)(sp_frame + 0xA8))
#define arg_spBC (*(f32 *)(sp_frame + 0xAC))
#define arg_spC0 (*(f32 *)(sp_frame + 0xB0))
#define arg_spC4 (*(f32 *)(sp_frame + 0xB4))
#define arg_spC8 (*(f32 *)(sp_frame + 0xB8))
#define arg_spCC (*(f32 *)(sp_frame + 0xBC))
#define arg_spD0 (*(f32 *)(sp_frame + 0xC0))
#define arg_spD4 (*(f32 *)(sp_frame + 0xC4))
#define arg_spD8 (*(f32 *)(sp_frame + 0xC8))
#define arg_spDC (*(f32 *)(sp_frame + 0xCC))
#define arg_spE0 (*(f32 *)(sp_frame + 0xD0))
#define arg_spE4 (*(f32 *)(sp_frame + 0xD4))
#define arg_spE8 (*(f32 *)(sp_frame + 0xD8))
#define arg_spEC (*(f32 *)(sp_frame + 0xDC))
#define arg_spF0 (*(f32 *)(sp_frame + 0xE0))
#define arg_spF4 (*(f32 *)(sp_frame + 0xE4))
#define arg_spF8 (*(f32 *)(sp_frame + 0xE8))
#define arg_spFC (*(f32 *)(sp_frame + 0xEC))
#define arg_sp100 (*(f32 *)(sp_frame + 0xF0))
#define arg_sp104 (*(f32 *)(sp_frame + 0xF4))
#define arg_sp108 (*(f32 *)(sp_frame + 0xF8))
#define arg_sp10C (*(f32 *)(sp_frame + 0xFC))
#define arg_sp110 (*(f32 *)(sp_frame + 0x100))
#define arg_sp114 (*(f32 *)(sp_frame + 0x104))
#define arg_sp118 (*(f32 *)(sp_frame + 0x108))
#define arg_sp11C (*(f32 *)(sp_frame + 0x10C))
#define arg_sp120 (*(f32 *)(sp_frame + 0x110))
#define arg_sp124 (*(f32 *)(sp_frame + 0x114))
#define arg_sp128 (*(f32 *)(sp_frame + 0x118))
#define arg_sp12C (*(f32 *)(sp_frame + 0x11C))
#define arg_sp130 (*(f32 *)(sp_frame + 0x120))
#define arg_sp134 (*(f32 *)(sp_frame + 0x124))
#define arg_sp138 (*(f32 *)(sp_frame + 0x128))
#define arg_sp13C (*(f32 *)(sp_frame + 0x12C))
#define arg_sp140 (*(f32 *)(sp_frame + 0x130))
#define arg_sp144 (*(f32 *)(sp_frame + 0x134))
#define arg_sp148 (*(f32 *)(sp_frame + 0x138))
#define arg_sp14C (*(f32 *)(sp_frame + 0x13C))
#define arg_sp150 (*(f32 *)(sp_frame + 0x140))
#define arg_sp154 (*(f32 *)(sp_frame + 0x144))
#define arg_sp158 (*(f32 *)(sp_frame + 0x148))
#define arg_sp15C (*(f32 *)(sp_frame + 0x14C))
#define arg_sp160 (*(f32 *)(sp_frame + 0x150))
#define arg_sp164 (*(f32 *)(sp_frame + 0x154))
#define arg_sp168 (*(f32 *)(sp_frame + 0x158))
#define arg_sp16C (*(f32 *)(sp_frame + 0x15C))
#define arg_sp170 (*(s32 *)(sp_frame + 0x160))
#define arg_sp174 (*(f32 *)(sp_frame + 0x164))
#define arg_sp178 (*(s32 *)(sp_frame + 0x168))
#define arg_sp180 (*(f32 *)(sp_frame + 0x170))
#define arg_sp184 (*(f32 *)(sp_frame + 0x174))
#define arg_sp188 (*(f32 *)(sp_frame + 0x178))
#define arg_sp190 (*(M2C_UNK *)(sp_frame + 0x180))
#define arg_sp194 (*(f32 *)(sp_frame + 0x184))
#define arg_sp1A0 (*(f32 *)(sp_frame + 0x190))
#define arg_sp1A4 (*(f32 *)(sp_frame + 0x194))
#define arg_sp1A8 (*(f32 *)(sp_frame + 0x198))
#define arg_sp1B0 (*(f32 *)(sp_frame + 0x1A0))
#define arg_sp1B8 (*(f32 *)(sp_frame + 0x1A8))
#define arg_sp1C0 (*(f32 *)(sp_frame + 0x1B0))
#define arg_sp1C4 (*(f32 *)(sp_frame + 0x1B4))
#define arg_sp1C8 (*(f32 *)(sp_frame + 0x1B8))
#define arg_sp1D0 (*(f32 *)(sp_frame + 0x1C0))
#define arg_sp1D8 (*(f32 *)(sp_frame + 0x1C8))
#define arg_sp1E0 (*(M2C_UNK *)(sp_frame + 0x1D0))
#define arg_sp1F0 (*(f32 *)(sp_frame + 0x1E0))
#define arg_sp1F8 (*(f32 *)(sp_frame + 0x1E8))
#define arg_sp200 (*(f32 *)(sp_frame + 0x1F0))
#define arg_sp204 (*(f32 *)(sp_frame + 0x1F4))
#define arg_sp208 (*(f32 *)(sp_frame + 0x1F8))
#define arg_sp210 (*(f32 *)(sp_frame + 0x200))
#define arg_sp218 (*(f32 *)(sp_frame + 0x208))
#define arg_sp220 (*(f32 *)(sp_frame + 0x210))
#define arg_sp228 (*(f32 *)(sp_frame + 0x218))
#define arg_sp230 (*(f32 *)(sp_frame + 0x220))
#define arg_sp234 (*(f32 *)(sp_frame + 0x224))
#define arg_sp238 (*(f32 *)(sp_frame + 0x228))
#define arg_sp240 (*(M2C_UNK *)(sp_frame + 0x230))
#define arg_sp280 (*(M2C_UNK *)(sp_frame + 0x270))
#define arg_sp12 (*(s16 *)(sp_frame + 0x2))

extern f32 GetObjectParamFloat();
extern s32 GetAngleFromEntry();
extern s32 StepAngleToward();
extern s32 IsInputDisabled();
extern void TriggerCameraShake();
extern void fn_80094B80();
extern s32 fn_80015AB8();
extern s32 fn_8001DB04();
extern s32 fn_8001DBB8();
extern void fn_800CF3D0();
extern void fn_8015D1C4();
extern void fn_8015D214();
extern void fn_8015D25C();
extern void fn_8015D2A4();
extern void fn_8015D484();
extern void fn_8015D660();
extern void fn_8015D840();
extern f32 fn_8015ECE4();
extern void fn_8015E8A8();
extern void fn_8015E904();
extern void fn_8015EAE8();
extern f32 fn_8015F068();
extern f32 fn_8015EFD0();
extern s32 fn_8015F1BC();
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_1218;
__declspec(section ".data") extern f32 lbl_11_rodata_1224;
__declspec(section ".data") extern f32 lbl_11_rodata_1228;
__declspec(section ".data") extern f32 lbl_11_rodata_122C;
__declspec(section ".data") extern f32 lbl_11_rodata_1230;
__declspec(section ".data") extern f32 lbl_11_rodata_1234;
__declspec(section ".data") extern f32 lbl_11_rodata_1238;
__declspec(section ".data") extern const f32 lbl_11_rodata_123C;
__declspec(section ".data") extern f32 lbl_11_rodata_1240;
__declspec(section ".data") extern f32 lbl_11_rodata_1244;
__declspec(section ".data") extern f32 lbl_11_rodata_1248;
__declspec(section ".data") extern f32 lbl_11_rodata_124C;
__declspec(section ".data") extern f32 lbl_11_rodata_1250;
__declspec(section ".data") extern f32 lbl_11_rodata_1254;
__declspec(section ".data") extern f32 lbl_11_rodata_1258;
__declspec(section ".data") extern f32 lbl_11_rodata_125C;
__declspec(section ".data") extern f32 lbl_11_rodata_1260;
__declspec(section ".data") extern f32 lbl_11_rodata_1264;
__declspec(section ".data") extern f32 lbl_11_rodata_1268;
__declspec(section ".data") extern f32 lbl_80385AF8;
__declspec(section ".data") extern s32 lbl_80385AFC;
__declspec(section ".data") extern f32 lbl_80385B00;
extern s32 GetTableValueForObject();
extern u32 GetTableValueForObjectB();
extern M2C_UNK SetObjectIdFromParam();
extern M2C_UNK SamplePositionCurve();
extern s16 GetObjectTypeId();
extern M2C_UNK SetObjectParam();
extern s32 UpdateObjectLTick(void *arg0, u32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
extern void FreeObjectL(void* p);
extern void DrawObjectL(u8* p);
extern void UpdateObjectL(u8 *arg0);
extern s32 DamageObjectL(u8 *arg0, u8 *arg1, u8 *arg2);
__declspec(section ".data") extern f32 lbl_11_rodata_1278;
extern M2C_UNK lbl_80230734[];
extern M2C_UNK lbl_80232E38[];
extern void InitObjectL(u8 const *arg0, s32 arg1);
extern void fn_80127CC8();
extern void SetFadeValue();
extern void SetGlobalLightColor();
extern void DrawModelInstance();
extern M2C_UNK SpawnImpactEffect();
extern s32 UpdateObjectLifeState();
extern s32 GetEffectIdFromEntry();
extern f32 GetVisibleTargetDistance();
extern M2C_UNK ClampVectorLength();
__declspec(section ".data") extern const f32 lbl_11_rodata_127C;
__declspec(section ".data") extern f32 lbl_11_rodata_1280;
__declspec(section ".data") extern f32 lbl_11_rodata_1284;
extern f32 fn_80065284();
extern f32 fn_80066520();
extern f32 fn_80067828();
extern s32 fn_8001EEC0();
extern void fn_800EB088();
extern void fn_80020FD4();
extern void fn_8009145C();

/* ---- UpdateObjectLTick ---- */
s32 UpdateObjectLTick(void *arg0, u32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 cap1228;
    f32 cap1248;
    f32 k1224;
    f32 k124C;
    f32 __m2c_bw1;
    f32 __m2c_bw2;
    f32 __m2c_bw3;
    f32 __m2c_bw4;
    f32 __m2c_bw5;
    f32 __m2c_bw6;
    f32 __m2c_bw7;
    f32 __m2c_bw8;
    f32 __m2c_bw9;
    f32 __m2c_bw10;
    f32 __m2c_bw11;
    f32 __m2c_bw12;
    f32 __m2c_bw13;
    f32 __m2c_bw14;
    u8 sp_frame[688] __attribute__((aligned(16)));

    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_11;
    f32 temp_f2_13;
    f32 temp_f2_16;
    f32 temp_f2_18;
    f32 temp_f2_20;
    f32 temp_f2_22;
    f32 temp_f2_24;
    f32 temp_f2_26;
    f32 temp_f2_3;
    f32 temp_f2_6;
    f32 temp_f2_9;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f3_10;
    f32 temp_f3_12;
    f32 temp_f3_14;
    f32 temp_f3_16;
    f32 temp_f3_18;
    f32 temp_f3_20;
    f32 temp_f3_22;
    f32 temp_f3_24;
    f32 temp_f3_2;
    f32 temp_f3_4;
    f32 temp_f3_6;
    f32 temp_f3_8;
    f32 temp_f4;
    f32 temp_f4_10;
    f32 temp_f4_11;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f4_9;
    f32 temp_f5;
    f32 temp_f5_10;
    f32 temp_f5_11;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 temp_f5_8;
    f32 temp_f5_9;
    f32 var_f31;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    u16 temp_r3_3;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r6;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u32 temp_ret_4;
    u8 *temp_r31;

    temp_r31 = M2C_FIELD(arg0, void **, 0x10);
    if ((u32) (M2C_FIELD(temp_r31, s32 *, 0) + 0x10000) != 0xFFFF) {
        goto block_2;
    }
    return 0;
block_2:
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) > 0) {
        goto block_4;
    }
    return 0;
block_4:
    if (arg1 != 0U) {
        goto block_7;
    }
    if ((s32) *arg2 != 1) {
        goto block_261;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    return 1;
block_7:
    if (arg1 != 1U) {
        goto block_21;
    }
    temp_r0 = *arg2;
    if (temp_r0 != 1) {
        goto block_12;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_11;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 1, (f32) lbl_11_rodata_1224);
block_11:
    return 1;
block_12:
    if (temp_r0 != 2) {
        goto block_14;
    }
    M2C_FIELD(temp_r31, u16 *, 6) = (u16) (M2C_FIELD(temp_r31, u16 *, 6) | 2);
    return 1;
block_14:
    if (temp_r0 != 3) {
        goto block_261;
    }
    temp_f3 = M2C_FIELD(temp_r31, f32 *, 0x128);
    cap1228 = lbl_11_rodata_1228;
    if (!(temp_f3 < cap1228)) {
        goto block_18;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) ((lbl_80385B00 * lbl_11_rodata_122C) + temp_f3);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x128) >= cap1228) {
        M2C_FIELD(temp_r31, f32 *, 0x128) = cap1228;
    }
block_18:
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x800)) {
        goto block_20;
    }
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_20:
    return 1;
block_21:
    if (arg1 != 2U) {
        goto block_33;
    }
    temp_r0_2 = *arg2;
    if (temp_r0_2 != 1) {
        goto block_26;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_25;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0x16, (f32) lbl_11_rodata_1224);
block_25:
    return 1;
block_26:
    if (temp_r0_2 != 3) {
        goto block_261;
    }
    temp_f3_2 = M2C_FIELD(temp_r31, f32 *, 0x128);
    cap1228 = lbl_11_rodata_1228;
    if (!(temp_f3_2 < cap1228)) {
        goto block_30;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) ((lbl_80385B00 * lbl_11_rodata_122C) + temp_f3_2);
    if (!(M2C_FIELD(temp_r31, f32 *, 0x128) > cap1228)) {
        goto block_30;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = cap1228;
block_30:
    if ((s32) M2C_FIELD(temp_r31, u8 *, 0x17C) != 1) {
        goto block_32;
    }
    M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) lbl_11_rodata_1228;
    M2C_FIELD(arg0, s32 *, 8) = 4;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_32:
    return 1;
block_33:
    if (arg1 != 3U) {
        goto block_52;
    }
    temp_r0_3 = *arg2;
    if (temp_r0_3 != 1) {
        goto block_38;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_37;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 1, (f32) lbl_11_rodata_1224);
block_37:
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) ((lbl_11_rodata_1234 * ((f32) fn_80015AB8(3) / lbl_11_rodata_1238)) + lbl_11_rodata_1230);
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) lbl_11_rodata_123C;
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) lbl_11_rodata_123C;
    return 1;
block_38:
    if (temp_r0_3 != 3) {
        goto block_261;
    }
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_123C) {
        M2C_FIELD(arg0, s32 *, 8) = 4;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_41:
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_44;
    }
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_123C) {
        M2C_FIELD(arg0, s32 *, 8) = 8;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_44:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_sp158, &arg_sp60, &arg_sp64) < 0) {
        goto block_47;
    }
    arg_sp16C = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_sp160;
    arg_sp164 = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_sp158;
    arg_sp168 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw1 = (fn_8015ECE4(&arg_sp164));;
    if (!(__m2c_bw1 <= arg_sp60)) {
        fn_8015E904(&arg_sp164, &arg_sp164);
        temp_f5 = arg_sp164 * arg_sp60;
        temp_f4 = arg_sp168 * arg_sp60;
        temp_f3_4 = arg_sp16C * arg_sp60;
        temp_f2_3 = arg_sp158 + temp_f5;
        arg_sp164 = temp_f5;
        arg_sp168 = temp_f4;
        arg_sp16C = temp_f3_4;
        arg_sp158 = temp_f2_3;
        arg_sp15C += temp_f4;
        arg_sp160 += temp_f3_4;
        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_3;
        M2C_FIELD(temp_r31, f32 *, 0x88) = arg_sp160;
    }
block_47:
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_123C) {
        if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 3))) {
            goto block_51;
        }
        if (IsInputDisabled(temp_r31 + 0x80) != 1) {
            goto block_51;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0xB;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_51:
    return 1;
block_52:
    if (arg1 != 4U) {
        goto block_55;
    }
    if ((s32) *arg2 != 3) {
        goto block_261;
    }
    M2C_FIELD(temp_r31, s32 *, 0x130) = fn_80015AB8(3);
    M2C_FIELD(arg0, s32 *, 8) = 5;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    return 1;
block_55:
    if (arg1 != 5U) {
        goto block_79;
    }
    temp_r0_4 = *arg2;
    if (temp_r0_4 != 1) {
        goto block_61;
    }
    if ((s32) (u16) (M2C_FIELD(temp_r31, s32 *, 0x130) - M2C_FIELD(temp_r31, s32 *, 0x94)) >= 0x8000) {
        goto block_59;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0xB, (f32) lbl_11_rodata_1224);
    goto block_60;
block_59:
    fn_80094B80((s32) (temp_r31 + 0x15C), 0xC, (f32) lbl_11_rodata_1224);
block_60:
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) lbl_11_rodata_123C;
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) lbl_11_rodata_123C;
    return 1;
block_61:
    if (temp_r0_4 != 3) {
        goto block_261;
    }
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    if ((s32) M2C_FIELD(temp_r31, s32 *, 0x94) != (s32) M2C_FIELD(temp_r31, s32 *, 0x130)) {
        goto block_66;
    }
    if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_1238) < lbl_11_rodata_1240)) {
        goto block_65;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_66;
block_65:
    M2C_FIELD(arg0, s32 *, 8) = 6;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_66:
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_69;
    }
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_123C) {
        M2C_FIELD(arg0, s32 *, 8) = 8;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_69:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_sp140, &arg_sp58, &arg_sp5C) >= 0) {
        goto block_71;
    }
    var_r0 = 1;
    goto block_74;
block_71:
    arg_sp154 = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_sp148;
    arg_sp14C = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_sp140;
    arg_sp150 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw2 = (fn_8015ECE4(&arg_sp14C));;
    if (__m2c_bw2 <= arg_sp58) {
        var_r0 = 1;
        goto block_74;
    }
block_73:
    fn_8015E904(&arg_sp14C, &arg_sp14C);
    var_r0 = 0;
    temp_f5_2 = arg_sp14C * arg_sp58;
    temp_f4_2 = arg_sp150 * arg_sp58;
    temp_f3_6 = arg_sp154 * arg_sp58;
    temp_f2_6 = arg_sp140 + temp_f5_2;
    arg_sp14C = temp_f5_2;
    arg_sp150 = temp_f4_2;
    arg_sp154 = temp_f3_6;
    arg_sp140 = temp_f2_6;
    arg_sp144 += temp_f4_2;
    arg_sp148 += temp_f3_6;
    M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_6;
    M2C_FIELD(temp_r31, f32 *, 0x88) = arg_sp148;
block_74:
    if (var_r0 != 0) {
        goto block_76;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_76:
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_78;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_78:
    return 1;
block_79:
    if (arg1 != 6U) {
        goto block_100;
    }
    temp_r0_5 = *arg2;
    if (temp_r0_5 != 1) {
        goto block_82;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 2, (f32) lbl_11_rodata_1224);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) ((lbl_11_rodata_1230 * ((f32) fn_80015AB8(3) / lbl_11_rodata_1238)) + lbl_11_rodata_1228);
    return 1;
block_82:
    if (temp_r0_5 != 3) {
        goto block_261;
    }
    arg_sp234 = lbl_11_rodata_123C;
    arg_sp230 = lbl_11_rodata_123C;
    arg_sp238 = lbl_11_rodata_1228 / lbl_80385AF8;
    fn_8015D214((s32) (temp_r31 + 0x40));
    fn_8015EAE8(&arg_sp230, &arg_sp230);
    M2C_FIELD(temp_r31, f32 *, 0x140) = arg_sp230;
    M2C_FIELD(temp_r31, f32 *, 0x148) = arg_sp238;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_123C) {
        if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_1238) < lbl_11_rodata_1240)) {
            goto block_86;
        }
        M2C_FIELD(arg0, s32 *, 8) = 3;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
        goto block_87;
    block_86:
        M2C_FIELD(arg0, s32 *, 8) = 4;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_87:
    if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
        goto block_90;
    }
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_123C) {
        M2C_FIELD(arg0, s32 *, 8) = 8;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_90:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_sp128, &arg_sp50, &arg_sp54) >= 0) {
        goto block_92;
    }
    var_r0_2 = 1;
    goto block_95;
block_92:
    arg_sp13C = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_sp130;
    arg_sp134 = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_sp128;
    arg_sp138 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw3 = (fn_8015ECE4(&arg_sp134));;
    if (__m2c_bw3 <= arg_sp50) {
        var_r0_2 = 1;
        goto block_95;
    }
block_94:
    fn_8015E904(&arg_sp134, &arg_sp134);
    var_r0_2 = 0;
    temp_f5_3 = arg_sp134 * arg_sp50;
    temp_f4_3 = arg_sp138 * arg_sp50;
    temp_f3_8 = arg_sp13C * arg_sp50;
    temp_f2_9 = arg_sp128 + temp_f5_3;
    arg_sp134 = temp_f5_3;
    arg_sp138 = temp_f4_3;
    arg_sp13C = temp_f3_8;
    arg_sp128 = temp_f2_9;
    arg_sp12C += temp_f4_3;
    arg_sp130 += temp_f3_8;
    M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_9;
    M2C_FIELD(temp_r31, f32 *, 0x88) = arg_sp130;
block_95:
    if (var_r0_2 != 0) {
        goto block_97;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_97:
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_99;
    }
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_99:
    return 1;
block_100:
    if (arg1 != 7U) {
        goto block_124;
    }
    temp_r0_6 = *arg2;
    if (temp_r0_6 != 1) {
        goto block_105;
    }
    M2C_FIELD(temp_r31, f32 *, 0x13C) = (f32) lbl_11_rodata_1230;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_123C;
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_104;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0x11, (f32) lbl_11_rodata_1224);
block_104:
    return 1;
block_105:
    if (temp_r0_6 != 3) {
        goto block_261;
    }
    temp_r3 = fn_8001DBB8(0U);
    if (temp_r3 != 0) {
        goto block_108;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_123;
block_108:
    fn_8015E8A8(&arg_sp220, (void *) (temp_r3 + 0x80), temp_r31 + 0x80);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_123C) {
        ((s32)0);
        if (M2C_FIELD(temp_r31, f32 *, 0x13C) <= lbl_11_rodata_1228) {
            temp_r29 = fn_80015AB8(3) & 0x7FFF;
            M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) (temp_r29 + (fn_8015F1BC(arg_sp220, arg_sp228) - 0x4000));
            goto block_112;
        }
    block_111:
        temp_r29_2 = fn_80015AB8(3) & 0x7FFF;
        M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) (temp_r29_2 + (fn_8015F1BC(arg_sp220, arg_sp228) + 0x4000));
    block_112:
        cap1228 = lbl_11_rodata_1228;
        M2C_FIELD(temp_r31, f32 *, 0x134) = cap1228;
        M2C_FIELD(temp_r31, f32 *, 0x13C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x13C) - cap1228);
        ((s32)0);
        if (M2C_FIELD(temp_r31, f32 *, 0x13C) <= lbl_11_rodata_123C) {
            M2C_FIELD(arg0, s32 *, 8) = 8;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
        }
    }
block_114:
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (FrameDeltaTime * (lbl_11_rodata_1244 * fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (FrameDeltaTime * (lbl_11_rodata_1244 * fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_116;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_116:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_sp110, &arg_sp48, &arg_sp4C) >= 0) {
        goto block_118;
    }
    var_r0_3 = 1;
    goto block_121;
block_118:
    arg_sp124 = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_sp118;
    arg_sp11C = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_sp110;
    arg_sp120 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw4 = (fn_8015ECE4(&arg_sp11C));;
    if (__m2c_bw4 <= arg_sp48) {
        var_r0_3 = 1;
        goto block_121;
    }
block_120:
    fn_8015E904(&arg_sp11C, &arg_sp11C);
    var_r0_3 = 0;
    temp_f5_4 = arg_sp11C * arg_sp48;
    temp_f4_4 = arg_sp120 * arg_sp48;
    temp_f3_10 = arg_sp124 * arg_sp48;
    temp_f2_11 = arg_sp110 + temp_f5_4;
    arg_sp11C = temp_f5_4;
    arg_sp120 = temp_f4_4;
    arg_sp124 = temp_f3_10;
    arg_sp110 = temp_f2_11;
    arg_sp114 += temp_f4_4;
    arg_sp118 += temp_f3_10;
    M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_11;
    M2C_FIELD(temp_r31, f32 *, 0x88) = arg_sp118;
block_121:
    if (var_r0_3 != 0) {
        goto block_123;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_123:
    return 1;
block_124:
    if (arg1 != 8U) {
        goto block_154;
    }
    temp_r0_7 = *arg2;
    if (temp_r0_7 != 1) {
        goto block_129;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_128;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0x11, (f32) lbl_11_rodata_1224);
block_128:
    M2C_FIELD(temp_r31, f32 *, 0x138) = (f32) lbl_11_rodata_123C;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_123C;
    return 1;
block_129:
    if (temp_r0_7 != 3) {
        goto block_261;
    }
    temp_r3_2 = fn_8001DBB8(0U);
    if (temp_r3_2 != 0) {
        goto block_132;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_153;
block_132:
    fn_8015E8A8(&arg_sp210, (void *) (temp_r3_2 + 0x80), temp_r31 + 0x80);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_123C) {
        M2C_FIELD(temp_r31, s32 *, 0x130) = fn_8015F1BC(arg_sp210, arg_sp218);
        M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_1228;
        ((s32)0);
        if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_123C) {
            if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 3))) {
                goto block_137;
            }
            if (IsInputDisabled(temp_r31 + 0x80) != 1) {
                goto block_137;
            }
            M2C_FIELD(arg0, s32 *, 8) = 0xB;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
        }
    }
block_137:
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (FrameDeltaTime * (lbl_11_rodata_1244 * fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (FrameDeltaTime * (lbl_11_rodata_1244 * fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94))));
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x200)) {
        goto block_139;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_139:
    temp_r3_3 = M2C_FIELD(temp_r31, u16 *, 0x122);
    if (!(temp_r3_3 & 0x400)) {
        goto block_141;
    }
    M2C_FIELD(arg0, s32 *, 8) = 7;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_145;
block_141:
    if (!(temp_r3_3 & 0x80)) {
        goto block_144;
    }
    cap1248 = lbl_11_rodata_1248;
    M2C_FIELD(temp_r31, f32 *, 0x138) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x138) + FrameDeltaTime);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x138) >= cap1248) {
        M2C_FIELD(arg0, s32 *, 8) = 7;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
        goto block_145;
    block_144:
        M2C_FIELD(temp_r31, f32 *, 0x138) = (f32) lbl_11_rodata_123C;
    }
block_145:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_spF8, &arg_sp40, &arg_sp44) >= 0) {
        goto block_147;
    }
    var_r0_4 = 1;
    goto block_150;
block_147:
    arg_sp10C = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_sp100;
    arg_sp104 = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_spF8;
    arg_sp108 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw5 = (fn_8015ECE4(&arg_sp104));;
    if (__m2c_bw5 <= arg_sp40) {
        var_r0_4 = 1;
        goto block_150;
    }
block_149:
    fn_8015E904(&arg_sp104, &arg_sp104);
    var_r0_4 = 0;
    temp_f5_5 = arg_sp104 * arg_sp40;
    temp_f4_5 = arg_sp108 * arg_sp40;
    temp_f3_12 = arg_sp10C * arg_sp40;
    temp_f2_13 = arg_spF8 + temp_f5_5;
    arg_sp104 = temp_f5_5;
    arg_sp108 = temp_f4_5;
    arg_sp10C = temp_f3_12;
    arg_spF8 = temp_f2_13;
    arg_spFC += temp_f4_5;
    arg_sp100 += temp_f3_12;
    M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_13;
    M2C_FIELD(temp_r31, f32 *, 0x88) = arg_sp100;
block_150:
    if (var_r0_4 != 0) {
        goto block_153;
    }
    if (IsInputDisabled(temp_r31 + 0x80) != 1) {
        goto block_153;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_153:
    return 1;
block_154:
    if (arg1 != 9U) {
        goto block_189;
    }
    temp_r0_8 = *arg2;
    if (temp_r0_8 != 1) {
        goto block_157;
    }
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 1);
    return 1;
block_157:
    if (temp_r0_8 != 3) {
        goto block_261;
    }
    temp_r3_4 = fn_8001DBB8(0U);
    if (temp_r3_4 != 0) {
        goto block_160;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_188;
block_160:
    if (M2C_FIELD(temp_r31, u16 *, 0x122) & 1) {
        goto block_181;
    }
    fn_8015E8A8(&arg_sp1F0, (void *) (temp_r3_4 + 0x80), temp_r31 + 0x80);
    __m2c_bw6 = (fn_8015ECE4(&arg_sp1F0));
    temp_f31 = __m2c_bw6;
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), fn_8015F1BC(arg_sp1F0, arg_sp1F8), (s32) (lbl_80385AFC << 8) / 256);
    arg_sp204 = lbl_11_rodata_123C;
    arg_sp200 = lbl_11_rodata_123C;
    arg_sp208 = (GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 5) / lbl_80385AF8) * lbl_11_rodata_124C;
    fn_8015D1C4();
    fn_8015D840(M2C_FIELD(temp_r31, f32 *, 0x80), M2C_FIELD(temp_r31, f32 *, 0x84), M2C_FIELD(temp_r31, f32 *, 0x88));
    fn_8015D484(M2C_FIELD(temp_r31, s32 *, 0x130) + M2C_FIELD(temp_r31, s32 *, 0x94));
    fn_8015D2A4(M2C_FIELD(temp_r31, s32 *, 0x90));
    fn_8015D660(M2C_FIELD(temp_r31, s32 *, 0x98));
    fn_8015D25C(&arg_sp280);
    fn_8015EAE8(&arg_sp200, &arg_sp200);
    M2C_FIELD(temp_r31, f32 *, 0x140) = arg_sp200;
    M2C_FIELD(temp_r31, f32 *, 0x148) = arg_sp208;
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_123C) {
        M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 1);
        M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_123C;
        if (!(temp_f31 > GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 4))) {
            goto block_164;
        }
        M2C_FIELD(arg0, s32 *, 8) = 3;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
        goto block_178;
    block_164:
        if (!(M2C_FIELD(temp_r31, f32 *, 0x14C) > GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 3))) {
            goto block_175;
        }
        ((s32)0);
        if (M2C_FIELD(temp_r31, f32 *, 0x14C) >= lbl_11_rodata_123C) {
            if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_spE0, &arg_sp38, &arg_sp3C) >= 0) {
                goto block_168;
            }
            var_r0_5 = 1;
            goto block_171;
        block_168:
            arg_spF4 = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_spE8;
            arg_spEC = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_spE0;
            arg_spF0 = lbl_11_rodata_123C;
            ((s32)0);
            __m2c_bw7 = (fn_8015ECE4(&arg_spEC));;
            if (__m2c_bw7 <= arg_sp38) {
                var_r0_5 = 1;
                goto block_171;
            }
        block_170:
            fn_8015E904(&arg_spEC, &arg_spEC);
            var_r0_5 = 0;
            temp_f5_6 = arg_spEC * arg_sp38;
            temp_f4_6 = arg_spF0 * arg_sp38;
            temp_f3_14 = arg_spF4 * arg_sp38;
            temp_f2_16 = arg_spE0 + temp_f5_6;
            arg_spEC = temp_f5_6;
            arg_spF0 = temp_f4_6;
            arg_spF4 = temp_f3_14;
            arg_spE0 = temp_f2_16;
            arg_spE4 += temp_f4_6;
            arg_spE8 += temp_f3_14;
            M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_16;
            M2C_FIELD(temp_r31, f32 *, 0x88) = arg_spE8;
        block_171:
            if (var_r0_5 != 0) {
                goto block_174;
            }
            if (IsInputDisabled(temp_r31 + 0x80) != 1) {
                goto block_178;
            }
            M2C_FIELD(arg0, s32 *, 8) = 0xB;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            goto block_178;
        block_174:
            M2C_FIELD(arg0, s32 *, 8) = 8;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            goto block_178;
        }
    block_175:
        if ((((f32) fn_80015AB8(3) / lbl_11_rodata_1238) < lbl_11_rodata_1224) != 0) {
            goto block_178;
        }
        if (IsInputDisabled(temp_r31 + 0x80) != 1) {
            goto block_178;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0xB;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_178:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_spC8, &arg_sp30, &arg_sp34) < 0) {
        goto block_188;
    }
    arg_spDC = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_spD0;
    arg_spD4 = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_spC8;
    arg_spD8 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw8 = (fn_8015ECE4(&arg_spD4));;
    if (!(__m2c_bw8 <= arg_sp30)) {
        fn_8015E904(&arg_spD4, &arg_spD4);
        temp_f5_7 = arg_spD4 * arg_sp30;
        temp_f4_7 = arg_spD8 * arg_sp30;
        temp_f3_16 = arg_spDC * arg_sp30;
        temp_f2_18 = arg_spC8 + temp_f5_7;
        arg_spD4 = temp_f5_7;
        arg_spD8 = temp_f4_7;
        arg_spDC = temp_f3_16;
        arg_spC8 = temp_f2_18;
        arg_spCC += temp_f4_7;
        arg_spD0 += temp_f3_16;
        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_18;
        M2C_FIELD(temp_r31, f32 *, 0x88) = arg_spD0;
        goto block_188;
    block_181:
        fn_8015E8A8(&arg_sp1E0, (void *) (temp_r3_4 + 0x80), temp_r31 + 0x80);
        __m2c_bw9 = (fn_8015ECE4(&arg_sp1E0));
        temp_f31_2 = __m2c_bw9;
        M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (lbl_11_rodata_1240 + ((f32) fn_80015AB8(3) / lbl_11_rodata_1238));
        M2C_FIELD(temp_r31, s32 *, 0x130) = 0xC000;
        if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_1238) < lbl_11_rodata_124C)) {
            goto block_184;
        }
        if (!(temp_f31_2 < lbl_11_rodata_1244)) {
            goto block_184;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0xA;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
        goto block_187;
    block_184:
        if (!(fn_80015AB8(3) & 1)) {
            goto block_186;
        }
        fn_80094B80((s32) (temp_r31 + 0x15C), 5, (f32) lbl_11_rodata_1224);
        goto block_187;
    block_186:
        k1224 = lbl_11_rodata_1224;
        M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x140);
        M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) -M2C_FIELD(temp_r31, f32 *, 0x148);
        M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) (M2C_FIELD(temp_r31, s32 *, 0x130) + 0x8000);
        fn_80094B80((s32) (temp_r31 + 0x15C), 4, k1224);
    block_187:
        M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFE);
    }
block_188:
    return 1;
block_189:
    if (arg1 != 0xAU) {
        goto block_208;
    }
    temp_r0_9 = *arg2;
    if (temp_r0_9 != 1) {
        goto block_194;
    }
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (lbl_11_rodata_1240 + ((f32) fn_80015AB8(3) / lbl_11_rodata_1238));
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_193;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 3, (f32) lbl_11_rodata_1224);
block_193:
    return 1;
block_194:
    if (temp_r0_9 != 3) {
        goto block_261;
    }
    temp_r3_5 = fn_8001DBB8(0U);
    if (temp_r3_5 != 0) {
        goto block_197;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_207;
block_197:
    fn_8015E8A8(&arg_sp1D0, (void *) (temp_r3_5 + 0x80), temp_r31 + 0x80);
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_123C) {
        M2C_FIELD(arg0, s32 *, 8) = 9;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_199:
    M2C_FIELD(temp_r31, s32 *, 0x130) = fn_8015F1BC(arg_sp1D0, arg_sp1D8);
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
    arg_sp1C4 = lbl_11_rodata_123C;
    arg_sp1C0 = lbl_11_rodata_123C;
    arg_sp1C8 = (GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 5) / lbl_80385AF8) * lbl_11_rodata_124C;
    fn_8015D1C4();
    fn_8015D840(M2C_FIELD(temp_r31, f32 *, 0x80), M2C_FIELD(temp_r31, f32 *, 0x84), M2C_FIELD(temp_r31, f32 *, 0x88));
    fn_8015D484(M2C_FIELD(temp_r31, s32 *, 0x94) + 0x8000);
    fn_8015D2A4(M2C_FIELD(temp_r31, s32 *, 0x90));
    fn_8015D660(M2C_FIELD(temp_r31, s32 *, 0x98));
    fn_8015D25C(&arg_sp240);
    fn_8015EAE8(&arg_sp1C0, &arg_sp1C0);
    M2C_FIELD(temp_r31, f32 *, 0x140) = arg_sp1C0;
    M2C_FIELD(temp_r31, f32 *, 0x148) = arg_sp1C8;
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_spB0, &arg_sp28, &arg_sp2C) >= 0) {
        goto block_201;
    }
    var_r0_6 = 1;
    goto block_204;
block_201:
    arg_spC4 = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_spB8;
    arg_spBC = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_spB0;
    arg_spC0 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw10 = (fn_8015ECE4(&arg_spBC));;
    if (__m2c_bw10 <= arg_sp28) {
        var_r0_6 = 1;
        goto block_204;
    }
block_203:
    fn_8015E904(&arg_spBC, &arg_spBC);
    var_r0_6 = 0;
    temp_f5_8 = arg_spBC * arg_sp28;
    temp_f4_8 = arg_spC0 * arg_sp28;
    temp_f3_18 = arg_spC4 * arg_sp28;
    temp_f2_20 = arg_spB0 + temp_f5_8;
    arg_spBC = temp_f5_8;
    arg_spC0 = temp_f4_8;
    arg_spC4 = temp_f3_18;
    arg_spB0 = temp_f2_20;
    arg_spB4 += temp_f4_8;
    arg_spB8 += temp_f3_18;
    M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_20;
    M2C_FIELD(temp_r31, f32 *, 0x88) = arg_spB8;
block_204:
    if (var_r0_6 != 0) {
        goto block_207;
    }
    if (IsInputDisabled(temp_r31 + 0x80) != 1) {
        goto block_207;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xB;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_207:
    return 1;
block_208:
    if (arg1 != 0xBU) {
        goto block_225;
    }
    temp_r0_10 = *arg2;
    if (temp_r0_10 != 1) {
        goto block_218;
    }
    temp_r6 = fn_8001DB04(0U);
    temp_cr0_eq = temp_r6 == 0;
    k1224 = lbl_11_rodata_123C;
    k124C = lbl_11_rodata_124C;
    M2C_FIELD(temp_r31, f32 *, 0x148) = k1224;
    M2C_FIELD(temp_r31, f32 *, 0x140) = k1224;
    M2C_FIELD(temp_r31, f32 *, 0x134) = k124C;
    if (temp_cr0_eq == 0) {
        goto block_212;
    }
    M2C_FIELD(arg0, s32 *, 8) = 3;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_217;
block_212:
    fn_8015E8A8(&arg_sp1B0, (void *) (temp_r6 + 0x80), temp_r31 + 0x80);
    M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) fn_8015F1BC(arg_sp1B0, arg_sp1B8);
    if (!(((f32) fn_80015AB8(3) / lbl_11_rodata_1238) < lbl_11_rodata_1250)) {
        goto block_215;
    }
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 0x1000);
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_217;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0xF, (f32) lbl_11_rodata_1224);
    goto block_217;
block_215:
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_217;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0xD, (f32) lbl_11_rodata_1224);
block_217:
    return 1;
block_218:
    if (temp_r0_10 != 3) {
        goto block_261;
    }
    temp_f1_9 = (lbl_11_rodata_1254 * GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 9)) / lbl_11_rodata_1258;
    M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (temp_f1_9 / lbl_80385AF8));
    M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
    ((s32)0);
    if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_123C) {
        M2C_FIELD(arg0, s32 *, 8) = 0xC;
        M2C_FIELD(arg0, s8 *, 0xC) = 1;
    }
block_221:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_sp98, &arg_sp20, &arg_sp24) < 0) {
        goto block_224;
    }
    arg_spAC = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_spA0;
    arg_spA4 = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_sp98;
    arg_spA8 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw11 = (fn_8015ECE4(&arg_spA4));;
    if (!(__m2c_bw11 <= arg_sp20)) {
        fn_8015E904(&arg_spA4, &arg_spA4);
        temp_f5_9 = arg_spA4 * arg_sp20;
        temp_f4_9 = arg_spA8 * arg_sp20;
        temp_f3_20 = arg_spAC * arg_sp20;
        temp_f2_22 = arg_sp98 + temp_f5_9;
        arg_spA4 = temp_f5_9;
        arg_spA8 = temp_f4_9;
        arg_spAC = temp_f3_20;
        arg_sp98 = temp_f2_22;
        arg_sp9C += temp_f4_9;
        arg_spA0 += temp_f3_20;
        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_22;
        M2C_FIELD(temp_r31, f32 *, 0x88) = arg_spA0;
    }
block_224:
    return 1;
block_225:
    if (arg1 != 0xCU) {
        goto block_246;
    }
    temp_r0_11 = *arg2;
    if (temp_r0_11 != 1) {
        goto block_239;
    }
    temp_r3_6 = fn_8001DB04(0U);
    if (temp_r3_6 != 0) {
        goto block_229;
    }
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
    goto block_238;
block_229:
    arg_sp1A0 = fn_8015F068(M2C_FIELD(temp_r31, s32 *, 0x94));
    arg_sp1A8 = fn_8015EFD0(M2C_FIELD(temp_r31, s32 *, 0x94));
    arg_sp180 = M2C_FIELD(temp_r3_6, f32 *, 0x80);
    temp_f1_11 = M2C_FIELD(temp_r3_6, f32 *, 0x84);
    arg_sp184 = temp_f1_11;
    arg_sp188 = M2C_FIELD(temp_r3_6, f32 *, 0x88);
    arg_sp184 = temp_f1_11 - lbl_11_rodata_125C;
    fn_8015E8A8(&arg_sp190, &arg_sp180, temp_r31 + 0x80);
    __m2c_bw12 = (fn_8015ECE4(&arg_sp190));
    temp_f1_12 = __m2c_bw12;
    if (lbl_11_rodata_123C == temp_f1_12) {
        goto block_231;
    }
    arg_sp1A4 = arg_sp194 / temp_f1_12;
    goto block_232;
block_231:
    arg_sp1A4 = lbl_11_rodata_123C;
block_232:
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x1000)) {
        goto block_235;
    }
    var_f31 = lbl_11_rodata_1260;
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_237;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0x13, (f32) lbl_11_rodata_1224);
    goto block_237;
block_235:
    var_f31 = lbl_11_rodata_1264;
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_237;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0x12, (f32) lbl_11_rodata_1224);
block_237:
    arg_sp180 = M2C_FIELD(temp_r31, f32 *, 0x80);
    temp_f0 = M2C_FIELD(temp_r31, f32 *, 0x84);
    arg_sp184 = temp_f0;
    temp_f1_13 = M2C_FIELD(temp_r31, f32 *, 0x88);
    arg_sp188 = temp_f1_13;
    arg_sp184 = temp_f0 + var_f31;
    TriggerCameraShake(temp_r31, &arg_sp180, &arg_sp1A0, 0x5F, temp_f1_13);
    (*(s32 *) &arg_sp174) = M2C_FIELD(&lbl_11_rodata_1218, s32 *, 4);
    arg_sp170 = M2C_FIELD(&lbl_11_rodata_1218, s32 *, 0);
    arg_sp178 = M2C_FIELD(&lbl_11_rodata_1218, s32 *, 8);
    arg_sp174 = var_f31;
    fn_800CF3D0((u32) temp_r31, 0x5FU, (u32) (temp_r31 + 0x40), (u32) &arg_sp170, 1U, lbl_11_rodata_1268);
block_238:
    return 1;
block_239:
    if (temp_r0_11 != 3) {
        goto block_261;
    }
    if ((s32) M2C_FIELD(temp_r31, u8 *, 0x17C) != 1) {
        goto block_242;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0xD;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_242:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_sp80, &arg_sp18, &arg_sp1C) < 0) {
        goto block_245;
    }
    arg_sp94 = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_sp88;
    arg_sp8C = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_sp80;
    arg_sp90 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw13 = (fn_8015ECE4(&arg_sp8C));;
    if (!(__m2c_bw13 <= arg_sp18)) {
        fn_8015E904(&arg_sp8C, &arg_sp8C);
        temp_f5_10 = arg_sp8C * arg_sp18;
        temp_f4_10 = arg_sp90 * arg_sp18;
        temp_f3_22 = arg_sp94 * arg_sp18;
        temp_f2_24 = arg_sp80 + temp_f5_10;
        arg_sp8C = temp_f5_10;
        arg_sp90 = temp_f4_10;
        arg_sp94 = temp_f3_22;
        arg_sp80 = temp_f2_24;
        arg_sp84 += temp_f4_10;
        arg_sp88 += temp_f3_22;
        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_24;
        M2C_FIELD(temp_r31, f32 *, 0x88) = arg_sp88;
    }
block_245:
    return 1;
block_246:
    if (arg1 != 0xDU) {
        goto block_260;
    }
    temp_r0_12 = *arg2;
    if (temp_r0_12 != 2) {
        goto block_253;
    }
    if (!(M2C_FIELD(temp_r31, u16 *, 0x122) & 0x1000)) {
        goto block_251;
    }
    if ((u32) M2C_FIELD(temp_r31, u32 *, 0x158) == 0U) {
        goto block_252;
    }
    fn_80094B80((s32) (temp_r31 + 0x15C), 0x14, (f32) lbl_11_rodata_1224);
    goto block_252;
block_251:
    M2C_FIELD(arg0, s32 *, 8) = 9;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_252:
    M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFFEFFF);
    return 1;
block_253:
    if (temp_r0_12 != 3) {
        goto block_261;
    }
    if ((s32) M2C_FIELD(temp_r31, u8 *, 0x17C) != 1) {
        goto block_256;
    }
    M2C_FIELD(arg0, s32 *, 8) = 9;
    M2C_FIELD(arg0, s8 *, 0xC) = 1;
block_256:
    if (GetAngleFromEntry(M2C_FIELD(temp_r31, s32 *, 0x11C), &arg_sp68, &arg_sp10, &arg_sp14) < 0) {
        goto block_259;
    }
    arg_sp7C = M2C_FIELD(temp_r31, f32 *, 0x88) - arg_sp70;
    arg_sp74 = M2C_FIELD(temp_r31, f32 *, 0x80) - arg_sp68;
    arg_sp78 = lbl_11_rodata_123C;
    ((s32)0);
    __m2c_bw14 = (fn_8015ECE4(&arg_sp74));;
    if (!(__m2c_bw14 <= arg_sp10)) {
        fn_8015E904(&arg_sp74, &arg_sp74);
        temp_f5_11 = arg_sp74 * arg_sp10;
        temp_f4_11 = arg_sp78 * arg_sp10;
        temp_f3_24 = arg_sp7C * arg_sp10;
        temp_f2_26 = arg_sp68 + temp_f5_11;
        arg_sp74 = temp_f5_11;
        arg_sp78 = temp_f4_11;
        arg_sp7C = temp_f3_24;
        arg_sp68 = temp_f2_26;
        arg_sp6C += temp_f4_11;
        arg_sp70 += temp_f3_24;
        M2C_FIELD(temp_r31, f32 *, 0x80) = temp_f2_26;
        M2C_FIELD(temp_r31, f32 *, 0x88) = arg_sp70;
    }
block_259:
    return 1;
block_260:
    return 0;
block_261:
    return 0;
}

/* ---- InitObjectL ---- */
void InitObjectL(u8 const *arg0, s32 arg1) {
    u32 temp_r3;
    f32 temp_f1;

    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, u32 *, 0x180) = GetTableValueForObjectB(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, void **, 0x158) = NULL;
    M2C_FIELD(arg0, u32 *, 0x184) = 0U;
    M2C_FIELD(arg0, s16 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    SetObjectParam(arg0, 0x57);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0x5B0;
    M2C_FIELD(arg0, void **, 0x158) = (void *) &lbl_80230734;
    if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x11C)) <= 8) {
        goto block_3;
    }
    temp_r3 = CreateObject(ObjectArena, (s32) arg0, -1, 0x400);
    if (temp_r3 == 0) {
        goto block_3;
    }
    M2C_FIELD(temp_r3, s16 *, 0xE) = 0x3F8;
    M2C_FIELD(arg0, u32 *, 0x184) = temp_r3;
block_3:
    fn_800950A4((u32) (arg0 + 0x15C), M2C_FIELD(arg0, u32 *, 0x180), (u32) M2C_FIELD(arg0, void **, 0x158), (u32) &lbl_80232E38);
    M2C_FIELD(arg0, s16 *, 0x120) = 0x2CD;
    M2C_FIELD(arg0, f32 *, 0x12C) = (f32) lbl_11_rodata_1278;
    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 0xC000);
    M2C_FIELD(arg0, unsigned int **, 0xC4) = (unsigned int *) (&DamageObjectL);
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
    temp_f1 = lbl_11_rodata_1254 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x11C), 0xC);
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) (temp_f1 / lbl_11_rodata_1258);
    M2C_FIELD(arg0, s32 *, 0x154) = (s32) ((lbl_11_rodata_1254 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x11C), 0xB, &lbl_11_rodata_1254, temp_f1, lbl_11_rodata_1254)) / lbl_11_rodata_1258);
    M2C_FIELD(arg0, f32 *, 0x128) = (f32) lbl_11_rodata_123C;
    M2C_FIELD(arg0, s16 *, 0x122) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x380;
    M2C_FIELD(arg0, unsigned int **, 0x20) = (unsigned int *) (&UpdateObjectL);
    M2C_FIELD(arg0, unsigned int **, 0x28) = (unsigned int *) (&FreeObjectL);
    M2C_FIELD(arg0, unsigned int **, 0x2C) = (unsigned int *) (&DrawObjectL);
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 1);
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFFFFFD);
    M2C_FIELD(arg0, s8 *, 4) = 4;
    fn_80127D0C(arg0 + 0x100, (s32) arg0, (s32) &UpdateObjectLTick);
    fn_801278A0(M2C_FIELD(arg0, u32 *, 0x100));
    M2C_FIELD(arg0, s8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_80015AB8(3);
    SamplePositionCurve(M2C_FIELD(arg0, s32 *, 0x11C), arg0 + 0x80);
    fn_8003D75C(arg0);
    return;
}

/* ---- SpawnObjectL ---- */
u32 SpawnObjectL(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);

    if (p != 0) {
        InitObjectL((u8 *) p, arg1);
    }
    return p;
}

/* ---- FreeObjectL ---- */
void FreeObjectL(void* p) {
    fn_80127CC8((u8 *)p + 0x100);
}

/* ---- DrawObjectL ---- */
void DrawObjectL(u8* p) {
    u8* q = *(u8 **)(p + 0x184);
    u8* t;
    if (q != 0) t = q + 0x38;
    else t = p + 0x200;
    if (lbl_11_rodata_1228 != *(f32 *)(p + 0x128)) SetFadeValue(*(f32 *)(p + 0x128));
    if (*(u32 *)(p + 0x188) != 0) SetGlobalLightColor(*(u8 **)(p + 0x188));
    DrawModelInstance(p, *(s16 *)(p + 0xF4), t, 0, 0, 0);
}

/* ---- UpdateObjectL ---- */
void UpdateObjectL(u8 *arg0) {
    u8 sp_frame[240] __attribute__((aligned(16)));

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f31;
    f32 var_f1;
    u16 temp_r3_2;
    u32 temp_r3;
    u32 temp_r4;
    u32 temp_r5;
    u8 var_r0;

    f32 __m2c_bw1;
    f32 __m2c_bw2;
    f32 __m2c_bw3;
    f32 __m2c_bw4;
    if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
        fn_800FE83C(0, GetEffectIdFromEntry(M2C_FIELD(arg0, s32 *, 0x11C)), M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88));
    }
    fn_8001FDE0(arg0);
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x158);
    if (temp_r5 != 0) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x184);
        if (temp_r3 != 0U) {
            fn_800940CC(temp_r3 + 0x38, (u32) (arg0 + 0x15C), temp_r5);
        } else {
            fn_800940CC((u32) (arg0 + 0x200), (u32) (arg0 + 0x15C), temp_r5);
        }
        fn_80094654(arg0 + 0x15C, lbl_11_rodata_1228);
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x100) & 7) == (u32) (fn_801272A4() & 7)) {
        M2C_FIELD(arg0, f32 *, 0x14C) = GetVisibleTargetDistance(arg0 + 0x80, arg0 + 0x90, 0x10000, 0x10000, lbl_11_rodata_1248 + GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x11C), 4));
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x1B4) != 0) {
        M2C_FIELD(arg0, f32 *, 0x190) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
        M2C_FIELD(arg0, f32 *, 0x194) = (f32) (lbl_11_rodata_127C + M2C_FIELD(arg0, f32 *, 0x84));
        M2C_FIELD(arg0, f32 *, 0x198) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
        fn_80025494((u32) (arg0 + 0x18C), lbl_11_rodata_127C);
    }
    {
        f32 t = lbl_11_rodata_1280 * *(volatile f32 *) &FrameDeltaTime;
        t = t * *(volatile f32 *) &FrameDeltaTime;
        M2C_FIELD(arg0, f32 *, 0x144) = (f32) (M2C_FIELD(arg0, f32 *, 0x144) - t);
    }
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0x144));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0x140));
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x148));
    var_f1 = fn_80067828(M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x88));
    if (!(M2C_FIELD(arg0, u16 *, 0x122) & 0x400)) {
        ClampVectorLength(arg0 + 0xD0, lbl_11_rodata_124C);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0xD0));
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0xD4));
        var_f1 = M2C_FIELD(arg0, f32 *, 0x88);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (var_f1 + M2C_FIELD(arg0, f32 *, 0xD8));
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) lbl_11_rodata_123C;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) lbl_11_rodata_123C;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) lbl_11_rodata_123C;
    fn_80024194((u32) arg0, (u32) &arg_sp50, var_f1);
    if (!(M2C_FIELD(arg0, u16 *, 0x122) & 0x400)) {
        ClampVectorLength((f32 *) ((u8 *) sp_frame + 0x40), lbl_11_rodata_124C);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_sp50);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_sp54);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + arg_sp58);
    }
    arg_sp40 = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp44 = temp_f1;
    arg_sp48 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp44 = temp_f1 + lbl_11_rodata_1268;
    __m2c_bw2 = (fn_80065284(&arg_sp40, &arg_spC8, 0U, 0x20U, M2C_FIELD(arg0, f32 *, 0x12C)));
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) & 0xFFFFFF7F);
    if (__m2c_bw2 >= lbl_11_rodata_123C) {
        fn_8015E8DC((f32 *) ((u8 *) sp_frame + 0x30), &arg_spD0);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_sp40);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_sp44);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + arg_sp48);
        M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 0x80);
    }
    arg_sp30 = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp34 = temp_f1_2;
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp38 = temp_f1_3;
    arg_sp34 = temp_f1_2 + lbl_11_rodata_1268;
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) & 0xFFFFFBFF);
    __m2c_bw3 = (fn_80066520(&arg_sp30, &arg_sp60, 0U, 0x20U, temp_f1_3));
    if (((arg_sp34 - __m2c_bw3) > lbl_11_rodata_1234) || (arg_sp6C < lbl_11_rodata_124C)) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) - M2C_FIELD(arg0, f32 *, 0x140));
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) - M2C_FIELD(arg0, f32 *, 0x148));
        M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 0x400);
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) lbl_11_rodata_123C;
        M2C_FIELD(arg0, f32 *, 0x148) = (f32) lbl_11_rodata_123C;
    }
    arg_sp18 = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp1C = temp_f1_4;
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp20 = temp_f1_5;
    arg_sp1C = temp_f1_4 + lbl_11_rodata_1228;
    __m2c_bw4 = (fn_80066520(&arg_sp18, &arg_sp94, 0U, 0x20U, temp_f1_5));
    temp_f31 = __m2c_bw4;
    arg_sp10 = (s16) M2C_FIELD(arg0, s32 *, 0x90);
    arg_sp12 = (s16) M2C_FIELD(arg0, s32 *, 0x94);
    arg_sp14 = (s16) M2C_FIELD(arg0, s32 *, 0x98);
    temp_r4 = (u32) fn_8008DFAC((s32) M2C_FIELD(arg0, s16 *, 0x120), (s32) &arg_spA8, (s32) &arg_sp9C, (s32) &arg_sp10, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x84) - temp_f31;
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) & 0xFFFFF7FF);
    if (temp_f2 < lbl_11_rodata_123C) {
        M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 0x800);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) - temp_f2);
        M2C_FIELD(arg0, f32 *, 0x144) = (f32) lbl_11_rodata_123C;
    }
    fn_80067728((u32) &lbl_11_rodata_123C, temp_r4);
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) & 0xFFFFFDFF);
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        M2C_FIELD(arg0, f32 *, 0x148) = (f32) lbl_11_rodata_123C;
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) lbl_11_rodata_123C;
        temp_r3_2 = M2C_FIELD(arg0, u16 *, 0x122);
        if (!(temp_r3_2 & 0x2000)) {
            if (temp_r3_2 & 0x1000) {
                if ((u32) M2C_FIELD(arg0, u32 *, 0x158) != 0) {
                    fn_80094B80((s32) (arg0 + 0x15C), 7, (s32) &lbl_11_rodata_1224, lbl_11_rodata_1224);
                }
            } else if (((f32) fn_80015AB8(3) / lbl_11_rodata_1238) < lbl_11_rodata_124C) {
                if ((u32) M2C_FIELD(arg0, u32 *, 0x158) != 0) {
                    fn_80094B80((s32) (arg0 + 0x15C), 6, (s32) &lbl_11_rodata_1224, lbl_11_rodata_1224);
                }
            } else if ((u32) M2C_FIELD(arg0, u32 *, 0x158) != 0) {
                fn_80094B80((s32) (arg0 + 0x15C), 8, (s32) &lbl_11_rodata_1224, lbl_11_rodata_1224);
            }
            M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 0x2000);
            return;
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x17C) == 1) {
            temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x128);
            if (temp_f2_2 > lbl_11_rodata_123C) {
                M2C_FIELD(arg0, f32 *, 0x128) = (f32) -((lbl_11_rodata_1230 * *(volatile f32 *) &FrameDeltaTime) - temp_f2_2);
                if (M2C_FIELD(arg0, f32 *, 0x128) < lbl_11_rodata_123C) {
                    M2C_FIELD(arg0, f32 *, 0x128) = (f32) lbl_11_rodata_123C;
                }
            } else {
                M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFE);
                SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
                RemoveObjectChildren(ObjectArena, arg0);
                fn_8003CFD0(ObjectArena, arg0);
            }
        }
    } else {
        if (UpdateObjectLifeState(arg0, M2C_FIELD(arg0, s32 *, 0x11C)) < 0) {
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
            RemoveObjectChildren(ObjectArena, arg0);
            fn_8003CFD0(ObjectArena, arg0);
            return;
        }
        if (M2C_FIELD(arg0, f32 *, 0x84) < lbl_11_rodata_1284) {
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
            RemoveObjectChildren(ObjectArena, arg0);
            fn_8003CFD0(ObjectArena, arg0);
        }
    }
}

/* ---- DamageObjectL ---- */
s32 DamageObjectL(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 t;
    s32 d;

    *(u16 *)(arg0 + 0x122) = *(u16 *)(arg0 + 0x122) | 0x200;
    t = fn_8001EEC0(arg1);
    d = *(s16 *)(arg0 + 0xde);
    if ((d > 0) && (t > 0)) {
        *(s16 *)(arg0 + 0xde) = d - t;
        *(f32 *)(arg0 + 0xe8) = lbl_11_rodata_1228;
        fn_800EB088(arg2 + 8, arg1[0x2a], 5, 0);
        if (*(s16 *)(arg0 + 0xde) <= 0) {
            *(s16 *)(arg0 + 0xde) = 0;
            *(u16 *)(arg0 + 6) = *(u16 *)(arg0 + 6) & ~2;
            fn_80020FD4(arg0, 6, arg1, arg2);
            return 1;
        }
        fn_8009145C(0x36, arg0 + 0x80, 0, 0, lbl_11_rodata_1228, lbl_11_rodata_123C);
        if (*(u16 *)(arg0 + 0x122) & 0x1000) {
            if (*(u32 *)(arg0 + 0x158) != 0) {
                fn_80094B80(arg0 + 0x15c, 0xa, lbl_11_rodata_1224);
            }
        } else if (*(u32 *)(arg0 + 0x158) != 0) {
            fn_80094B80(arg0 + 0x15c, 9, lbl_11_rodata_1224);
        }
    }
    return 0;
}
