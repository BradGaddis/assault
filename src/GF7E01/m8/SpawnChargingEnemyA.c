#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK SetObjectIdFromParam();                 /* extern */
extern f32 SamplePositionCurve();                        /* extern */
extern s32 GetObjectNameIdByPtr();                      /* extern */
extern s16 GetObjectTypeId();                               /* extern */
extern M2C_UNK SpawnSubObjectFromEntry();            /* extern */
extern void EnemyUpdateCommonA();
extern void UpdateChargeTimer();
__declspec(section ".data") extern M2C_UNK lbl_11_data_2A0;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_870;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_878;
__declspec(section ".data") extern f32 lbl_11_rodata_884;
__declspec(section ".data") extern const f32 lbl_11_rodata_888;
__declspec(section ".data") extern f32 lbl_11_rodata_88C;

u32 SpawnChargingEnemyA(s32 arg0, s32 arg1) {
    u8 sp_frame[16] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(s32 *)(sp_frame - 0x10))
#define arg_sp14 (*(u16 *)(sp_frame - 0xC))
#define arg_sp18 (*(s32 *)(sp_frame - 0x8))
#define arg_sp1C (*(s32 *)(sp_frame - 0x4))
#define arg_sp20 (*(s32 *)(sp_frame + 0x0))
#define arg_sp24 (*(s32 *)(sp_frame + 0x4))
#define arg_sp28 (*(s32 *)(sp_frame + 0x8))
#define arg_sp2C (*(s32 *)(sp_frame + 0xC))
#define arg_sp30 (*(s32 *)(sp_frame + 0x10))
#define arg_sp40 (*(f32 *)(sp_frame + 0x20))
#define arg_sp44 (*(f32 *)(sp_frame + 0x24))
#define arg_sp48 (*(f32 *)(sp_frame + 0x28))

    f32 temp_f1;
    u32 temp_r3;
    u32 var_r29;

    temp_r3 = CreateObject(ObjectArena, arg0, -1, 0x1B0);
    if (temp_r3 == 0) {
        goto block_4;
    }
    /* add `extern f32 SamplePositionCurve(s32);` at file scope if retail shows a bare `bl` with no conversion */
    temp_f1 = SamplePositionCurve(arg1, &arg_sp40);
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg1;
    fn_8002010C(temp_r3, 4U, temp_f1, ((s32)0));
    M2C_FIELD(temp_r3, s8 *, 0xAC) = 2;
    M2C_FIELD(temp_r3, s32 *, 0xA8) = GetObjectNameIdByPtr(M2C_FIELD(temp_r3, s32 *, 0x100), 0);
    M2C_FIELD(temp_r3, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(temp_r3, s32 *, 0x100));
    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *) (&EnemyUpdateCommonA);
    var_r29 = 0U;
    M2C_FIELD(temp_r3, unsigned int **, 0x2C) = (unsigned int *) (&UpdateChargeTimer);
loop_2:
    SpawnSubObjectFromEntry(temp_r3, var_r29, &lbl_11_data_2A0);
    var_r29 += 1;
    if (var_r29 < 9U) {
        goto loop_2;
    }
    M2C_FIELD(temp_r3, f32 *, 0x130) = (f32) lbl_11_rodata_884;
    M2C_FIELD(temp_r3, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_r3, f32 *, 0x80) = arg_sp40;
    M2C_FIELD(temp_r3, f32 *, 0x84) = arg_sp44;
    M2C_FIELD(temp_r3, f32 *, 0x88) = arg_sp48;
    M2C_FIELD(temp_r3, f32 *, 0xEC) = (f32) lbl_11_rodata_888;
    SetObjectIdFromParam(temp_r3, M2C_FIELD(temp_r3, s32 *, 0x100), arg_sp48);
    arg_sp10 = M2C_FIELD(&lbl_11_rodata_870, s32 *, 0);
    arg_sp14 = M2C_FIELD(&lbl_11_rodata_870, u16 *, 4);
    arg_sp28 = M2C_FIELD(&lbl_11_rodata_878, s32 *, 0);
    arg_sp2C = M2C_FIELD(&lbl_11_rodata_878, s32 *, 4);
    arg_sp30 = M2C_FIELD(&lbl_11_rodata_878, s32 *, 8);
    fn_800D335C((u32) &arg_sp18, 0U, temp_r3, 0xDAU, (u32) &arg_sp28, (u32) &arg_sp10, 2U, 1U, lbl_11_rodata_884);
    M2C_FIELD(temp_r3, s32 *, 0x1A0) = arg_sp18;
    M2C_FIELD(temp_r3, s32 *, 0x1A4) = arg_sp1C;
    arg_sp20 = M2C_FIELD(temp_r3, s32 *, 0x1A0);
    arg_sp24 = M2C_FIELD(temp_r3, s32 *, 0x1A4);
    fn_800D2EF8(&arg_sp20, temp_r3 + 0x40);
    fn_800911D4(0x6FU, temp_r3 + 0x80, 0U, temp_r3, ((s32)0), ((s32)0), ((s32)0), lbl_11_rodata_884, lbl_11_rodata_88C);
block_4:
    return temp_r3;
}