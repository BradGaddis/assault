#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 GetObjectParamFloat();                      /* extern */
extern M2C_UNK SpawnImpactEffect();                   /* extern */
extern s32 UpdateObjectLifeState();                       /* extern */
extern s32 GetEffectIdFromEntry();                               /* extern */
extern f32 GetVisibleTargetDistance(); /* extern */
extern M2C_UNK ClampVectorLength();             /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_1224;
__declspec(section ".data") extern f32 lbl_11_rodata_1228;
__declspec(section ".data") extern f32 lbl_11_rodata_1230;
__declspec(section ".data") extern f32 lbl_11_rodata_1234;
__declspec(section ".data") extern f32 lbl_11_rodata_1238;
__declspec(section ".data") extern const f32 lbl_11_rodata_123C;
__declspec(section ".data") extern f32 lbl_11_rodata_1248;
__declspec(section ".data") extern f32 lbl_11_rodata_124C;
__declspec(section ".data") extern f32 lbl_11_rodata_1268;
__declspec(section ".data") extern const f32 lbl_11_rodata_127C;
__declspec(section ".data") extern f32 lbl_11_rodata_1280;
__declspec(section ".data") extern f32 lbl_11_rodata_1284;
extern f32 FrameDeltaTime;

extern f32 fn_80065284(void *, void *, u32, u32, f32);
extern f32 fn_80066520(void *, void *, u32, u32, f32);
extern f32 fn_80067828(f32, f32);
void UpdateObjectL(u8 *arg0) {
    u8 sp_frame[240] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame + 0x10))
#define arg_sp10 (*(s16 *)(sp_frame + 0x0))
#define arg_sp12 (*(s16 *)(sp_frame + 0x2))
#define arg_sp14 (*(u16 *)(sp_frame + 0x4))
#define arg_sp18 (*(f32 *)(sp_frame + 0x8))
#define arg_sp1C (*(f32 *)(sp_frame + 0xC))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp38 (*(f32 *)(sp_frame + 0x28))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp50 (*(f32 *)(sp_frame + 0x40))
#define arg_sp54 (*(f32 *)(sp_frame + 0x44))
#define arg_sp58 (*(f32 *)(sp_frame + 0x48))
#define arg_sp60 (*(M2C_UNK *)(sp_frame + 0x50))
#define arg_sp6C (*(f32 *)(sp_frame + 0x5C))
#define arg_sp94 (*(M2C_UNK *)(sp_frame + 0x84))
#define arg_sp9C (*(M2C_UNK *)(sp_frame + 0x8C))
#define arg_spA8 (*(M2C_UNK *)(sp_frame + 0x98))
#define arg_spC8 (*(M2C_UNK *)(sp_frame + 0xB8))
#define arg_spD0 (*(M2C_UNK *)(sp_frame + 0xC0))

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