#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 GetVisibleTargetDistance();
extern f32 fn_8015EFD0();
extern f32 fn_8015F068();
extern s32 SpawnScenarioChildObject();
extern s32 UpdateObjectLifeState();
extern s32 GetEffectIdFromEntry();
extern u8 CheckGroundHeight();
extern void GetObjectParamFloat();
extern void SpawnImpactEffect();
extern void GetObjectOffset();
extern void ClampVectorLength(void *, f32);
extern void fn_8001FDE0();
extern void fn_80067728();
extern void fn_8008DFAC(s32, s32, s32, s32, s32, f32);
extern void fn_80094654(void *, f32);
extern void fn_800FE83C(s32, s32, f32, f32, f32);
extern f32 fn_80065284();
extern f32 fn_80066520();
extern void fn_8010A61C();
extern s32 fn_801272A4();
extern void fn_8015E874();
extern void fn_8015E8DC(void *, void *, f32);
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_1190;
__declspec(section ".data") extern const f32 lbl_11_rodata_11AC;
__declspec(section ".data") extern const f32 lbl_11_rodata_11B0;
__declspec(section ".data") extern f32 lbl_11_rodata_11B4;
__declspec(section ".data") extern const f32 lbl_11_rodata_11BC;
__declspec(section ".data") extern const f32 lbl_11_rodata_11D4;
__declspec(section ".data") extern f32 lbl_11_rodata_11F0;
__declspec(section ".data") extern f32 lbl_11_rodata_1204;
__declspec(section ".data") extern f32 lbl_11_rodata_1208;
__declspec(section ".data") extern f32 lbl_11_rodata_120C;
__declspec(section ".data") extern f32 lbl_11_rodata_1210;
extern f32 FrameDeltaTime;

void UpdateBossSlot(u8 *arg0) {
    u8 sp_frame[224] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x10))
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
#define arg_sp8C (*(f32 *)(sp_frame + 0x7c))
#define arg_sp94 (*(M2C_UNK *)(sp_frame + 0x84))
#define arg_spB4 (*(M2C_UNK *)(sp_frame + 0xa4))
#define arg_spBC (*(M2C_UNK *)(sp_frame + 0xac))

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f5;
    f32 var_f0;
    s32 temp_cr0_eq;
    s32 temp_r30;
    u16 temp_r0;
    u16 temp_r3;
    u16 temp_r3_4;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r4;
    u32 temp_r5;
    u32 temp_ret_2;
    u8 temp_ret;

    temp_r30 = GetEffectIdFromEntry(M2C_FIELD(arg0, s32 *, 0x128));
    if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
        fn_800FE83C(0, temp_r30, M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88));
    }
    if ((temp_r30 == 1) || (temp_r30 == 3)) {
        GetObjectOffset(&arg_sp70, M2C_FIELD(arg0, s32 *, 0xC0), arg0 + 0x40);
        fn_8010A61C((s32) &arg_sp70, (s32) arg0);
    }
    fn_8001FDE0(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x12E) & 0x2000) {
        M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1CC) - lbl_11_rodata_11F0);
        if (M2C_FIELD(arg0, f32 *, 0x1CC) <= lbl_11_rodata_11B0) {
            M2C_FIELD(arg0, f32 *, 0x1CC) = (f32) lbl_11_rodata_11B0;
            M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFDFFF);
        }
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x158);
    if ((temp_r0 != 0) && (temp_r0 == 0x53)) {
  arg_sp60 = fn_8015F068(M2C_FIELD(arg0, s32 *, 0x94));
   arg_sp68 = fn_8015EFD0(M2C_FIELD(arg0, s32 *, 0x94));
        fn_8015E8DC(&arg_sp60, &arg_sp60, lbl_11_rodata_11D4);
        arg_sp64 = lbl_11_rodata_11B4;
        fn_8015E874(arg0 + 0x134, arg0 + 0x80, &arg_sp60);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x1E4);
        if (temp_f2 > lbl_11_rodata_11B0) {
            M2C_FIELD(arg0, f32 *, 0x1E4) = (f32) (temp_f2 - FrameDeltaTime);
            if (M2C_FIELD(arg0, f32 *, 0x1E4) < lbl_11_rodata_11B0) {
                M2C_FIELD(arg0, f32 *, 0x1E4) = (f32) lbl_11_rodata_11B0;
            }
        } else if (fn_80025494((u32) (arg0 + 0x130), lbl_11_rodata_11B0) > 0) {
            M2C_FIELD(arg0, f32 *, 0x1E4) = (f32) lbl_11_rodata_11B4;
        }
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0x12E);
    if ((temp_r3 & 0x40) && (temp_r3 & 0x1000)) {
        fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x33U, (u32) (arg0 + 0x1D0), 0U, 0U, 1U, lbl_11_rodata_1204);
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFEFFF);
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x12E) & 4)) {
        temp_f1_4 = lbl_11_rodata_1208;
        temp_f1_4 = temp_f1_4 * FrameDeltaTime;
        temp_f1_4 = temp_f1_4 * FrameDeltaTime;
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A4) - temp_f1_4);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0x1A4));
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0x1A0));
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x1A8));
    }
    ClampVectorLength(arg0 + 0xD0, lbl_11_rodata_11AC);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0xD0));
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0xD4));
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x88);
    temp_f1 = temp_f2_2 + M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg0, f32 *, 0x88) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) lbl_11_rodata_11B0;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) lbl_11_rodata_11B0;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) lbl_11_rodata_11B0;
    fn_80024194((u32) arg0, (u32) &arg_sp50, temp_f1, temp_f2_2);
    ClampVectorLength(&arg_sp50, lbl_11_rodata_11AC);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_sp50);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_sp54);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + arg_sp58);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x80);
    arg_sp40 = temp_f1_2;
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp44 = temp_f5;
    temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp48 = temp_f2_3;
    arg_sp44 = temp_f5 + (lbl_11_rodata_11AC + M2C_FIELD(arg0, f32 *, 0x1E0));
    fn_80067828(temp_f1_2, temp_f2_3, lbl_11_rodata_11BC);
    temp_f1_3 = fn_80065284((u32) &arg_sp40, (u32) &arg_spB4, 0U, 0x20U, M2C_FIELD(arg0, f32 *, 0x1E0));
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFF7F);
    if (temp_f1_3 >= lbl_11_rodata_11B0) {
        fn_8015E8DC(&arg_sp40, &arg_spBC, temp_f1_3);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_sp40);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_sp44);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + arg_sp48);
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x80);
    }
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFFBFF);
    arg_sp20 = M2C_FIELD(&lbl_11_rodata_1190, s32 *, 0);
    arg_sp24 = M2C_FIELD(&lbl_11_rodata_1190, s32 *, 4);
    arg_sp28 = M2C_FIELD(&lbl_11_rodata_1190, s32 *, 8);
    temp_ret = CheckGroundHeight(arg0 + 0x80, &arg_sp20, arg0 + 0x40, M2C_FIELD(&lbl_11_rodata_1190, s32 *, 4), M2C_FIELD(&lbl_11_rodata_1190, s32 *, 0), &lbl_11_rodata_1190);
    if (temp_ret == 0) {
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x400);
    }
    temp_r5 = M2C_FIELD(arg0, u32 *, 0x1E8);
    if (temp_r5 != 0) {
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x214);
        if (temp_r3_2 != 0U) {
            fn_800940CC(temp_r3_2 + 0x38, (u32) (arg0 + 0x1EC));
        } else {
            fn_800940CC((u32) (arg0 + 0x21C), (u32) (arg0 + 0x1EC));
        }
        fn_80094654(arg0 + 0x1EC, lbl_11_rodata_11B4);
    }
    arg_sp2C = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp30 = temp_f1_4;
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp34 = temp_f1_5;
    arg_sp30 = temp_f1_4 + lbl_11_rodata_11B4;
    temp_f31 = fn_80066520((u32) &arg_sp2C, (u32) &arg_sp80, 0U, 0x20U, temp_f1_5);
    M2C_FIELD(arg0, f32 *, 0x1DC) = arg_sp8C;
    fn_80067728();
    arg_sp18 = (s16) M2C_FIELD(arg0, s32 *, 0x90);
    arg_sp1A = (s16) M2C_FIELD(arg0, s32 *, 0x94);
    arg_sp1C = (s16) M2C_FIELD(arg0, s32 *, 0x98);
    fn_8008DFAC((s32) M2C_FIELD(arg0, s16 *, 0x12C), (s32) &arg_sp94, (s32) &arg_sp88, (s32) &arg_sp18, 0, M2C_FIELD(arg0, f32 *, 0x84));
    M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) & 0xFFFFF7FF);
    temp_f31_2 = M2C_FIELD(arg0, f32 *, 0x84) - temp_f31;
    if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
        var_f0 = lbl_11_rodata_120C;
    } else {
        var_f0 = lbl_11_rodata_11B0;
    }
    if (temp_f31_2 < var_f0) {
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (M2C_FIELD(arg0, u16 *, 0x12E) | 0x800);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) - (temp_f31_2 - var_f0));
        M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) lbl_11_rodata_11B0;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x100) & 7) == (u32) (fn_801272A4() & 7)) {
        GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 3);
        M2C_FIELD(arg0, f32 *, 0x1BC) = GetVisibleTargetDistance(arg0 + 0x80, arg0 + 0x90, M2C_FIELD(arg0, s32 *, 0x1C0), M2C_FIELD(arg0, s32 *, 0x1C4));
    }
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) (M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg0, s32 *, 0x1B0));
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, s32 *, 0x94) + M2C_FIELD(arg0, s32 *, 0x1B4));
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + M2C_FIELD(arg0, s32 *, 0x1B8));
        if ((temp_f31_2 <= lbl_11_rodata_11B0) || (M2C_FIELD(arg0, u16 *, 0x12E) & 0x80)) {
            temp_r3_4 = M2C_FIELD(arg0, u16 *, 0x12E);
            if (!(temp_r3_4 & 4)) {
                M2C_FIELD(arg0, u16 *, 0x12E) = (u16) (temp_r3_4 | 4);
                SpawnScenarioChildObject(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s16 *, 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
                M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFE);
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x12E) & 4) {
            M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) lbl_11_rodata_11B0;
            M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) lbl_11_rodata_11B0;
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
        if (M2C_FIELD(arg0, f32 *, 0x84) < lbl_11_rodata_1210) {
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x128));
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        }
    }
}
