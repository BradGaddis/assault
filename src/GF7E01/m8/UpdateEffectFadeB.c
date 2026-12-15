#include "dolphin/types.h"
#include "m2c_macros.h"

extern M2C_UNK SetupEffectFade(); /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_14B0;
__declspec(section ".data") extern f32 lbl_11_rodata_14B8;
__declspec(section ".data") extern f32 lbl_11_rodata_14C0;
__declspec(section ".data") extern f32 lbl_11_rodata_14C4;
__declspec(section ".data") extern f32 lbl_11_rodata_14E0;
__declspec(section ".data") extern f32 lbl_11_rodata_14E4;
__declspec(section ".data") extern f32 lbl_11_rodata_14E8;
__declspec(section ".data") extern f32 lbl_11_rodata_14EC;
extern f32 FrameDeltaTime;

void UpdateEffectFadeB(u8 *arg0) {
    f32 temp_f1;
    s16 temp_r0;
    s32 var_r5;
    u8 *var_r6;
    u8 *var_r7;
    u8 *var_r8;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x110);
    if (!(temp_f1 < lbl_11_rodata_14B0)) {
        goto block_3;
    }
    M2C_FIELD(arg0, f32 *, 0x108) = temp_f1;
    if (!(M2C_FIELD(arg0, f32 *, 0x108) < lbl_11_rodata_14C0)) {
        goto block_4;
    }
    M2C_FIELD(arg0, f32 *, 0x108) = (f32) lbl_11_rodata_14C0;
    goto block_4;
block_3:
    M2C_FIELD(arg0, f32 *, 0x108) = (f32) lbl_11_rodata_14B0;
block_4:
    if (!(M2C_FIELD(arg0, f32 *, 0x110) > lbl_11_rodata_14E0)) {
        goto block_6;
    }
    SetupEffectFade(arg0, 1, &lbl_11_rodata_14E8, &lbl_11_rodata_14E4, &lbl_11_rodata_14B0, &lbl_11_rodata_14C4, lbl_11_rodata_14C4, lbl_11_rodata_14B0, lbl_11_rodata_14E4, lbl_11_rodata_14E8);
block_6:
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) (M2C_FIELD(arg0, f32 *, 0x118) + FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x118) >= lbl_11_rodata_14EC)) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) lbl_11_rodata_14C0;
    fn_8009145C(0x3AU, (u32) (arg0 + 0x80), 0U, 0U, lbl_11_rodata_14B8, lbl_11_rodata_14C0);
block_8:
    var_r6 = arg0;
    var_r7 = arg0;
    var_r8 = arg0;
    var_r5 = 0;
    goto loop_10;
block_9:
    var_r5 += 1;
    M2C_FIELD(var_r6, f32 *, 0x268) = (f32) -((M2C_FIELD(arg0, f32 *, 0x11C) * FrameDeltaTime) - M2C_FIELD(var_r6, f32 *, 0x268));
    M2C_FIELD(var_r7, f32 *, 0x148) = (f32) (M2C_FIELD(var_r7, f32 *, 0x148) + (M2C_FIELD(var_r6, f32 *, 0x264) * FrameDeltaTime));
    M2C_FIELD(var_r7, f32 *, 0x14C) = (f32) (M2C_FIELD(var_r7, f32 *, 0x14C) + (M2C_FIELD(var_r6, f32 *, 0x268) * FrameDeltaTime));
    M2C_FIELD(var_r7, f32 *, 0x150) = (f32) (M2C_FIELD(var_r7, f32 *, 0x150) + (M2C_FIELD(var_r6, f32 *, 0x26C) * FrameDeltaTime));
    M2C_FIELD(var_r6, f32 *, 0x264) = (f32) (M2C_FIELD(var_r6, f32 *, 0x264) + (M2C_FIELD(var_r6, f32 *, 0x2F4) * FrameDeltaTime));
    M2C_FIELD(var_r6, f32 *, 0x268) = (f32) (M2C_FIELD(var_r6, f32 *, 0x268) + (M2C_FIELD(var_r6, f32 *, 0x2F8) * FrameDeltaTime));
    M2C_FIELD(var_r6, f32 *, 0x26C) = (f32) (M2C_FIELD(var_r6, f32 *, 0x26C) + (M2C_FIELD(var_r6, f32 *, 0x2FC) * FrameDeltaTime));
    var_r6 += 0xC;
    M2C_FIELD(var_r7, s16 *, 0x154) = (s16) (M2C_FIELD(var_r7, s16 *, 0x154) + M2C_FIELD(var_r8, s16 *, 0x384));
    M2C_FIELD(var_r7, s16 *, 0x156) = (s16) (M2C_FIELD(var_r7, s16 *, 0x156) + M2C_FIELD(var_r8, s16 *, 0x386));
    temp_r0 = M2C_FIELD(var_r8, s16 *, 0x388);
    var_r8 += 6;
    M2C_FIELD(var_r7, s16 *, 0x158) = (s16) (M2C_FIELD(var_r7, s16 *, 0x158) + temp_r0);
    var_r7 += 0x18;
loop_10:
    if (var_r5 < (s16) M2C_FIELD(arg0, s16 *, 0x126)) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) (M2C_FIELD(arg0, f32 *, 0x110) - FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x110) <= lbl_11_rodata_14C0)) {
        goto block_13;
    }
    M2C_FIELD(arg0, s16 *, 0x100) = (s16) (M2C_FIELD(arg0, s16 *, 0x100) + 1);
block_13:
    return;
}
