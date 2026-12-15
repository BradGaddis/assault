#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK SpawnScenarioChildObject(); /* extern */
extern M2C_UNK GetObjectParamFloat();                  /* extern */
extern M2C_UNK SpawnImpactEffect();                   /* extern */
extern s32 UpdateObjectLifeState();                       /* extern */
extern s32 GetEffectIdFromEntry();                               /* extern */
extern f32 GetVisibleTargetDistance();          /* extern */
extern u8 CheckGroundHeight(); /* extern */
extern M2C_UNK GetObjectOffset();        /* extern */
extern M2C_UNK ClampVectorLength();             /* extern */
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_1110;
__declspec(section ".data") extern const f32 lbl_11_rodata_112C;
__declspec(section ".data") extern const f32 lbl_11_rodata_1134;
__declspec(section ".data") extern f32 lbl_11_rodata_1138;
__declspec(section ".data") extern const f32 lbl_11_rodata_1140;
__declspec(section ".data") extern const f32 lbl_11_rodata_1150;
__declspec(section ".data") extern const f32 lbl_11_rodata_1178;
__declspec(section ".data") extern f32 lbl_11_rodata_117C;
__declspec(section ".data") extern f32 lbl_11_rodata_1180;
__declspec(section ".data") extern f32 lbl_11_rodata_1184;
extern f32 FrameDeltaTime;

extern f32 fn_80065284();
extern f32 fn_80066520();
extern M2C_UNK fn_80067728();
extern f32 fn_8015EFD0();
extern f32 fn_8015F068();
typedef struct { s32 a; s32 b; s32 c; } Tri3;

void UpdateObjectK(u8 *arg0) {
    u8 sp_frame[224] __attribute__((aligned(16)));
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
    SpawnScenarioChildObject(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0xF4), arg0 + 0x80, arg0 + 0x90, 1);
    goto block_39;
block_38:
    SpawnScenarioChildObject(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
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
