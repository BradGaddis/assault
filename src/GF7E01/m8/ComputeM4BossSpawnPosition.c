#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern f32 lbl_11_rodata_14A0;
__declspec(section ".data") extern f32 lbl_11_rodata_14A4;
__declspec(section ".data") extern f32 lbl_11_rodata_14A8;
__declspec(section ".data") extern f32 lbl_11_rodata_14AC;

u32 fn_80127440();
s32 fn_801267D8();
s32 fn_8015E8A8();
f32 fn_8015ECE4();

f32 ComputeM4BossSpawnPosition(s32 arg0, void *arg1, f32 farg0, f32 farg1) {
    u8 sp_frame[0x60] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame + 0x10))
#define arg_sp10 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp24 (*(f32 *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp2C (*(f32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp4C (*(f32 *)(sp_frame + 0x3C))
#define arg_sp50 (*(f32 *)(sp_frame + 0x40))
#define arg_sp54 (*(f32 *)(sp_frame + 0x44))
#define arg_sp58 (*(f32 *)(sp_frame + 0x48))
#define arg_sp5C (*(f32 *)(sp_frame + 0x4C))
#define arg_sp60 (*(f32 *)(sp_frame + 0x50))
#define arg_sp64 (*(f32 *)(sp_frame + 0x54))
#define arg_sp68 (*(f32 *)(sp_frame + 0x58))
#define arg_sp6C (*(f32 *)(sp_frame + 0x5C))

    f32 *var_r31;
    f32 temp_f1;
    f32 temp_f26;
    f32 temp_f26_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 var_f28;
    f32 var_f29;
    s32 var_r29;
    s32 var_r30;
    s32 var_r4;

    var_f29 = farg0;
    var_r29 = arg0;
    var_r31 = &arg_sp40;
    var_r30 = 0;
loop_1:
    var_r4 = var_r29;
    if (var_r29 >= 0) {
        goto block_3;
    }
    var_r4 = -var_r29;
block_3:
    if (var_r4 >= 0x2710) {
        goto block_6;
    }
    if (fn_80127440((u32) var_r31, (u32) var_r4) != 0) {
        goto block_7;
    }
    {
        f32 z = lbl_11_rodata_14A0;
        M2C_FIELD(var_r31, f32 *, 0) = z;
        M2C_FIELD(var_r31, f32 *, 4) = z;
        M2C_FIELD(var_r31, f32 *, 8) = z;
    }
    goto block_7;
block_6:
    fn_801267D8((u32) var_r31, 0U, 0U, (u32) var_r4);
block_7:
    var_r30 += 1;
    var_r29 += 1;
    var_r31 += 3;
    if (var_r30 < 4) {
        goto loop_1;
    }
    temp_f30 = lbl_11_rodata_14A4;
    temp_f2 = temp_f30 - var_f29;
    temp_f3 = var_f29 * var_f29;
    temp_f26 = temp_f2 * temp_f2;
    var_f28 = lbl_11_rodata_14A0;
    temp_f31 = lbl_11_rodata_14A8;
    arg_sp20 = (temp_f3 * (arg_sp64 * var_f29)) + ((temp_f3 * (arg_sp58 * temp_f2)) + ((temp_f2 * (arg_sp40 * temp_f26)) + (var_f29 * (arg_sp4C * temp_f26))));
    arg_sp24 = (temp_f3 * (arg_sp68 * var_f29)) + ((temp_f3 * (arg_sp5C * temp_f2)) + ((temp_f2 * (arg_sp44 * temp_f26)) + (var_f29 * (arg_sp50 * temp_f26))));
    arg_sp28 = (temp_f3 * (arg_sp6C * var_f29)) + ((temp_f3 * (arg_sp60 * temp_f2)) + ((temp_f2 * (arg_sp48 * temp_f26)) + (var_f29 * (arg_sp54 * temp_f26))));
    goto loop_10;
block_9:
    var_f29 += temp_f31;
    temp_f1 = temp_f30 - var_f29;
    temp_f2_2 = var_f29 * var_f29;
    temp_f26_2 = temp_f1 * temp_f1;
    arg_sp2C = (temp_f2_2 * (arg_sp64 * var_f29)) + ((temp_f2_2 * (arg_sp58 * temp_f1)) + ((temp_f1 * (arg_sp40 * temp_f26_2)) + (var_f29 * (arg_sp4C * temp_f26_2))));
    arg_sp30 = (temp_f2_2 * (arg_sp68 * var_f29)) + ((temp_f2_2 * (arg_sp5C * temp_f1)) + ((temp_f1 * (arg_sp44 * temp_f26_2)) + (var_f29 * (arg_sp50 * temp_f26_2))));
    arg_sp34 = (temp_f2_2 * (arg_sp6C * var_f29)) + ((temp_f2_2 * (arg_sp60 * temp_f1)) + ((temp_f1 * (arg_sp48 * temp_f26_2)) + (var_f29 * (arg_sp54 * temp_f26_2))));
    fn_8015E8A8(&arg_sp10, &arg_sp2C, &arg_sp20);
    var_f28 += fn_8015ECE4();
    arg_sp20 = arg_sp2C;
    arg_sp24 = arg_sp30;
    arg_sp28 = arg_sp34;
loop_10:
    if (var_f28 < farg1) {
        goto block_9;
    }
    if (var_f29 >= lbl_11_rodata_14AC) {
        goto block_9;
    }
    M2C_FIELD(arg1, f32 *, 0) = arg_sp20;
    M2C_FIELD(arg1, f32 *, 4) = arg_sp24;
    M2C_FIELD(arg1, f32 *, 8) = arg_sp28;
    return var_f29;
}