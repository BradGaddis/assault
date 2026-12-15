#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern f32 lbl_11_rodata_14C0;
__declspec(section ".data") extern const f32 lbl_11_rodata_14F8;
__declspec(section ".data") extern f32 lbl_11_rodata_14B8;
__declspec(section ".data") extern f32 lbl_11_rodata_14B0;
extern volatile f32 FrameDeltaTime;
extern void fn_800D23DC(void *, f32);

s32 SetupEffectFade(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    u8 sp_frame[96] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x10))
#define arg_sp10 (*(s16 *)((u8 *)sp_frame + 0x0))
#define arg_sp14 (*(u16 *)(sp_frame + 0x4))
#define arg_sp18 (*(s32 *)(sp_frame + 0x8))
#define arg_sp1C (*(s32 *)(sp_frame + 0xC))
#define arg_sp20 (*(s32 *)(sp_frame + 0x10))
#define arg_sp24 (*(s32 *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp2C (*(f32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp38 (*(f32 *)(sp_frame + 0x28))
#define arg_sp3C (*(f32 *)(sp_frame + 0x2C))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp50 (*(M2C_UNK *)(sp_frame + 0x40))

    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s16 var_r3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_ret;
    f32 var_f30;
    u32 var_r6;

    M2C_FIELD(arg0, f32 *, 0x114) = (f32) (M2C_FIELD(arg0, f32 *, 0x114) + FrameDeltaTime);
    M2C_ERROR(/* unknown instruction: cror eq, gt, eq */);
    if (M2C_FIELD(arg0, f32 *, 0x114) != farg0) {
        goto block_25;
    }
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) lbl_11_rodata_14C0;
    temp_ret = fn_80015AB8(0);
    temp_r3 = temp_ret;
  arg_sp2C = lbl_11_rodata_14C0;
     temp_r0 = (temp_ret / 100) * 0x64;
  arg_sp30 = ((farg3 - farg2) * ((f32) ((temp_r3 - temp_r0) + 1) / lbl_11_rodata_14F8)) + farg2;
     arg_sp28 = lbl_11_rodata_14C0;
    arg_sp10 = fn_80015AB8(0);
    if ((s32) (u8) (!arg1) == 1) {
        goto block_3;
    }
    var_r3 = (s16) fn_80015AB8(0);
    goto block_4;
block_3:
    var_r3 = (fn_80015AB8(0) & 0x7FFF) + 0x8000;
block_4:
    arg_sp10 = var_r3;
    arg_sp14 = 0;
    fn_8001295C((s32) &arg_sp50, (s32) &arg_sp10, 4);
    fn_800131C4(&arg_sp34, &arg_sp28, &arg_sp50);
    var_f30 = lbl_11_rodata_14B0;
    arg_sp40 = M2C_FIELD(arg0, f32 *, 0x80) + arg_sp34;
    arg_sp44 = M2C_FIELD(arg0, f32 *, 0x84) + arg_sp38;
    arg_sp48 = M2C_FIELD(arg0, f32 *, 0x88) + arg_sp3C;
    if (arg1 == 1) {
        goto block_13;
    }
    if (arg1 >= 1) {
        goto block_7;
    }
    goto block_9;
block_7:
    if (!(arg1 < 3)) {
        goto block_9;
    }
    goto block_17;
block_9:
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x104);
    if (temp_r0_2 < 0x40) {
        goto block_12;
    }
    if (temp_r0_2 > 0x5F) {
        goto block_12;
    }
    var_r6 = 0x227;
    goto block_24;
block_12:
    var_r6 = 0x235;
    goto block_24;
block_13:
    temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x104);
    if (temp_r0_3 < 0x40) {
        goto block_16;
    }
    if (temp_r0_3 > 0x5F) {
        goto block_16;
    }
    var_r6 = 0x228;
    goto block_24;
block_16:
    var_r6 = 0x236;
    goto block_24;
block_17:
    temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x104);
    if (temp_r0_4 < 0x40) {
        goto block_20;
    }
    if (0x5F < temp_r0_4) {
        goto block_20;
    }
    var_r6 = 0x22A;
    goto block_23;
block_20:
    if ((s32) (fn_80015AB8(0) & 1) == 1) {
        goto block_22;
    }
    var_r6 = 0x230;
    goto block_23;
block_22:
    var_r6 = 0x23B;
block_23:
    var_f30 = lbl_11_rodata_14B8;
block_24:
    fn_800D335C((u32) &arg_sp18, 0U, 0U, var_r6, (u32) &arg_sp40, 0U, 0U, 1U, farg1);
    arg_sp20 = arg_sp18;
    arg_sp24 = arg_sp1C;
    fn_800D23DC(&arg_sp20, var_f30);
    return 1;
block_25:
    return 0;
}