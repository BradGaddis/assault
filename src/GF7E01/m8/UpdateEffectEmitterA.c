#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern f32 lbl_11_rodata_14B0;
__declspec(section ".data") extern const f32 lbl_11_rodata_14C0;
__declspec(section ".data") extern f32 lbl_11_rodata_14C8;
__declspec(section ".data") extern f32 lbl_11_rodata_14F4;
__declspec(section ".data") extern f32 lbl_11_rodata_14F8;
extern M2C_UNK lbl_802A2B50;

void UpdateEffectEmitterA(u8 * __restrict arg0) {
    u8 *self = arg0;
    u8 sp_frame[76] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x10))
#define arg_sp10 (*(s16 *)(sp_frame + 0x0))
#define arg_sp14 (*(u16 *)(sp_frame + 0x4))
#define arg_sp18 (*(f32 *)(sp_frame + 0x8))
#define arg_sp1C (*(f32 *)(sp_frame + 0xC))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp24 (*(f32 *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp2C (*(f32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp38 (*(f32 *)(sp_frame + 0x28))
#define arg_sp40 (*(M2C_UNK *)(sp_frame + 0x30))

    f32 temp_f1;
    f32 temp_f25;
    f32 temp_f25_2;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f31;
    s32 temp_r0;
    s32 var_r26;
    u8 *var_r28;
    u8 *var_r29;
    u8 *var_r30;

    M2C_FIELD(self, f32 *, 0x114) = (f32) lbl_11_rodata_14C0;
    M2C_FIELD(self, f32 *, 0x118) = (f32) lbl_11_rodata_14C0;
    M2C_FIELD(self, f32 *, 0x110) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(self, f32 *, 0x11C) = (f32) lbl_11_rodata_14F4;
    temp_f25 = M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    temp_f26 = M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    temp_f31 = M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    temp_r0 = (fn_80015AB8(0) % 100) + 1;
    arg_sp1C = lbl_11_rodata_14C0;
    arg_sp18 = lbl_11_rodata_14C0;
    arg_sp20 = (lbl_11_rodata_14C8 * ((f32) temp_r0 / lbl_11_rodata_14F8)) + lbl_11_rodata_14B0;
    arg_sp10 = fn_80015AB8(0);
    arg_sp10 = fn_80015AB8(0);
    arg_sp14 = 0;
    fn_8001295C((s32) &arg_sp40, (s32) &arg_sp10, 4);
    fn_800131C4(&arg_sp24, &arg_sp18, &arg_sp40);
    temp_f25_2 = lbl_11_rodata_14C0;
    var_r29 = self;
    temp_f27 = lbl_11_rodata_14F8;
    temp_f28 = lbl_11_rodata_14B0;
    var_r28 = self;
    var_r30 = self + 0x144;
    var_r26 = 0;
    goto loop_2;
block_1:
    arg_sp30 = M2C_FIELD(var_r30, f32 *, 4) - (temp_f25 + arg_sp24);
    arg_sp34 = M2C_FIELD(var_r30, f32 *, 8) - (arg_sp28 + temp_f26);
    arg_sp34 = temp_f25_2;
    arg_sp38 = M2C_FIELD(var_r30, f32 *, 0xC) - (temp_f31 + arg_sp2C);
    fn_8015E904(&arg_sp30, &arg_sp30);
    temp_f1 = temp_f28 + ((f32) ((fn_80015AB8(0) % 100) + 1) / temp_f27);
    M2C_FIELD(var_r29, f32 *, 0x264) = (f32) (arg_sp30 * temp_f1);
    M2C_FIELD(var_r29, f32 *, 0x268) = (f32) (arg_sp34 * temp_f1);
    M2C_FIELD(var_r29, f32 *, 0x26C) = (f32) (arg_sp38 * temp_f1);
    M2C_FIELD(var_r28, s16 *, 0x384) = (s16) (0x80 - fn_80015AB8(0));
    var_r26 += 1;
    var_r30 += 0x18;
    M2C_FIELD(var_r28, s16 *, 0x388) = (s16) (0x80 - fn_80015AB8(0));
    var_r28 += 6;
    var_r29 += 0xC;
loop_2:
    if (var_r26 < (s16) M2C_FIELD(self, s16 *, 0x126)) {
        goto block_1;
    }
    M2C_FIELD(self, s16 *, 0x100) = (s16) (M2C_FIELD(self, s16 *, 0x100) + 1);
    return;
}
