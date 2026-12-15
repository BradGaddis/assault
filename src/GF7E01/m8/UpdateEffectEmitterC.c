#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern f32 lbl_11_rodata_14B0;
__declspec(section ".data") extern f32 lbl_11_rodata_14BC;
__declspec(section ".data") extern f32 lbl_11_rodata_14C0;
__declspec(section ".data") extern f32 lbl_11_rodata_14F8;
__declspec(section ".data") extern f32 lbl_11_rodata_14FC;
__declspec(section ".data") extern f32 lbl_11_rodata_1500;
__declspec(section ".data") extern f32 lbl_11_rodata_1504;
__declspec(section ".data") extern f32 lbl_11_rodata_1508;
__declspec(section ".data") extern f32 lbl_11_rodata_150C;
__declspec(section ".data") extern f32 lbl_11_rodata_1510;
__declspec(section ".data") extern f32 lbl_11_rodata_1514;
__declspec(section ".data") extern f32 lbl_11_rodata_1518;
__declspec(section ".data") extern f32 lbl_11_rodata_151C;

void UpdateEffectEmitterC(u8 *arg0) {
    u8 sp_frame[16] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x70))
#define arg_sp10 (*(f32 *)(sp_frame - 0x60))
#define arg_sp14 (*(f32 *)(sp_frame - 0x5C))
#define arg_sp18 (*(f32 *)(sp_frame - 0x58))

    u8 *var_r29;
    f32 temp_f25_2;
    f32 __attribute__((aligned(16))) temp_f26_2;
    f32 temp_f29;
    f32 temp_f26;
    f32 temp_f27_2;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    s32 var_r27;
    s32 var_r27_2;
    u8 *temp_r27;
    u8 *var_r28;
    u8 *var_r28_2;
    f32 temp_f25;
    u8 *var_r29_2;
    u8 *var_r30;
    u8 *var_r30_2;

    M2C_FIELD(arg0, f32 *, 0x114) = (f32) lbl_11_rodata_14C0;
    temp_r27 = arg0 + 0x144;
    if (!(fn_80015AB8(0) & 7)) {
        goto block_5;
    }
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) lbl_11_rodata_14FC;
    var_r30 = temp_r27;
    temp_f30 = lbl_11_rodata_14C0;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_14B0;
  var_r28 = arg0;
     var_r29 = arg0;
    temp_f28 = lbl_11_rodata_14F8;
    temp_f27 = lbl_11_rodata_1504;
    var_r27 = 0;
    temp_f26 = lbl_11_rodata_1500;
    temp_f25 = lbl_11_rodata_1508;
    goto loop_3;
block_2:
    arg_sp10 = M2C_FIELD(var_r30, f32 *, 4) - temp_f30;
    arg_sp14 = M2C_FIELD(var_r30, f32 *, 8) - temp_f30;
    arg_sp18 = M2C_FIELD(var_r30, f32 *, 0xC) - temp_f30;
    fn_8015E904(&arg_sp10, &arg_sp10);
    temp_f2 = ((temp_f27 * ((f32) ((fn_80015AB8(0) % 100) + 1) / temp_f28)) + temp_f26) * M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(var_r29, f32 *, 0x264) = (f32) (arg_sp10 * temp_f2);
    M2C_FIELD(var_r29, f32 *, 0x268) = (f32) (arg_sp14 * temp_f2);
    M2C_FIELD(var_r29, f32 *, 0x26C) = (f32) (arg_sp18 * temp_f2);
    M2C_FIELD(var_r29, f32 *, 0x2F4) = (f32) (temp_f25 * M2C_FIELD(var_r29, f32 *, 0x264));
    M2C_FIELD(var_r29, f32 *, 0x2F8) = (f32) (temp_f25 * M2C_FIELD(var_r29, f32 *, 0x268));
    M2C_FIELD(var_r29, f32 *, 0x2FC) = (f32) (temp_f25 * M2C_FIELD(var_r29, f32 *, 0x26C));
    M2C_FIELD(var_r28, s16 *, 0x384) = (s16) (0x400 - (fn_80015AB8(0) & 0x7FF));
    var_r27 += 1;
    var_r30 += 0x18;
    M2C_FIELD(var_r28, s16 *, 0x388) = (s16) (0x400 - (fn_80015AB8(0) & 0x7FF));
    var_r28 += 6;
    var_r29 += 0xC;
loop_3:
    if (var_r27 < (s16) M2C_FIELD(arg0, s16 *, 0x126)) {
        goto block_2;
    }
    goto block_8;
block_5:
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) lbl_11_rodata_150C;
    var_r28_2 = temp_r27;
    temp_f26_2 = lbl_11_rodata_14C0;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_1510;
    var_r29_2 = arg0;
    temp_f27_2 = lbl_11_rodata_1514;
    var_r30_2 = arg0;
    temp_f29 = lbl_11_rodata_14F8;
    var_r27_2 = 0;
    temp_f30_2 = lbl_11_rodata_1518;
    temp_f31 = lbl_11_rodata_14BC;
    temp_f25_2 = lbl_11_rodata_151C;
    goto loop_7;
block_6:
    arg_sp10 = M2C_FIELD(var_r28_2, f32 *, 4) - temp_f26_2;
    arg_sp14 = M2C_FIELD(var_r28_2, f32 *, 8) - temp_f27_2;
    arg_sp18 = M2C_FIELD(var_r28_2, f32 *, 0xC) - temp_f26_2;
    fn_8015E904(&arg_sp10, &arg_sp10);
    temp_f2_2 = ((temp_f30_2 * ((f32) ((fn_80015AB8(0) % 100) + 1) / temp_f29)) + temp_f31) * M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(var_r29_2, f32 *, 0x264) = (f32) (arg_sp10 * temp_f2_2);
    M2C_FIELD(var_r29_2, f32 *, 0x268) = (f32) (arg_sp14 * temp_f2_2);
    M2C_FIELD(var_r29_2, f32 *, 0x26C) = (f32) (arg_sp18 * temp_f2_2);
    M2C_FIELD(var_r29_2, f32 *, 0x2F4) = (f32) (temp_f25_2 * M2C_FIELD(var_r29_2, f32 *, 0x264));
    M2C_FIELD(var_r29_2, f32 *, 0x2F8) = (f32) (temp_f25_2 * M2C_FIELD(var_r29_2, f32 *, 0x268));
    M2C_FIELD(var_r29_2, f32 *, 0x2FC) = (f32) (temp_f25_2 * M2C_FIELD(var_r29_2, f32 *, 0x26C));
    M2C_FIELD(var_r30_2, s16 *, 0x384) = (s16) (0x200 - (fn_80015AB8(0) & 0x4FF));
    var_r28_2 += 0x18;
    var_r29_2 += 0xC;
    var_r27_2 += 1;
    M2C_FIELD(var_r30_2, s16 *, 0x388) = (s16) (0x200 - (fn_80015AB8(0) & 0x4FF));
    var_r30_2 += 6;
loop_7:
    if (var_r27_2 < (s16) M2C_FIELD(arg0, s16 *, 0x126)) {
        goto block_6;
    }
block_8:
    M2C_FIELD(arg0, s16 *, 0x100) = (s16) (M2C_FIELD(arg0, s16 *, 0x100) + 1);
    return;
}
