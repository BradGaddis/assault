#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 ComputePitchYawFromEntry();
extern f64 __fabs(f64);
extern f32 fn_8015ECE4(f32 *);
__declspec(section ".data") extern f32 lbl_11_rodata_814;
__declspec(section ".data") extern f32 lbl_11_rodata_818;
__declspec(section ".data") extern f32 lbl_11_rodata_824;
__declspec(section ".data") extern f32 lbl_11_rodata_828;
__declspec(section ".data") extern f32 lbl_11_rodata_82C;
__declspec(section ".data") extern f32 lbl_11_rodata_830;
extern M2C_UNK lbl_80223480;
extern f32 FrameDeltaTime;

void SteerEnemyTowardsTarget(u8 *arg0, void *arg1, void *arg2) {
    u8 sp_frame[24] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(s32 *)(sp_frame - 0x10))
#define arg_sp14 (*(s32 *)(sp_frame - 0xC))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))

    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f1_3;
    f32 temp_f1_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f31;
    f32 var_f4;
    s32 temp_r0;
    s32 var_r6;
    u32 temp_ret;

    fn_8015E8A8(&arg_sp20, arg2, arg0 + 0x80);
    temp_f1 = ComputePitchYawFromEntry(&arg_sp10, &arg_sp20);
    if (arg_sp10 <= 0x1000) {
        goto block_2;
    }
    arg_sp10 = 0x1000;
    goto block_4;
block_2:
    if (arg_sp10 >= -0x1000) {
        goto block_4;
    }
    arg_sp10 = -0x1000;
block_4:
    temp_f1_2 = fn_8015ECE4((f32 *)&arg_sp20);
    var_r6 = (arg_sp14 - M2C_FIELD(arg0, u32 *, 0x94)) & 0xFFFF;
    var_r6 = (var_r6 < 0x8000) ? var_r6 : var_r6 - 0x10000;
block_6:
    temp_f5 = temp_f1_2 / lbl_11_rodata_82C;
    var_f4 = temp_f5;
    temp_f3 = lbl_11_rodata_828 - (f32) __fabs((f64) ((f32) var_r6 / lbl_11_rodata_824));
    if (!(temp_f5 > lbl_11_rodata_818)) {
        goto block_8;
    }
    var_f4 = lbl_11_rodata_818;
block_8:
    temp_f5_2 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_f1_3 = (f32) __fabs((f64) temp_f3);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) (FrameDeltaTime * (((((temp_f3 * (var_f4 - lbl_11_rodata_828)) + lbl_11_rodata_828) * lbl_11_rodata_814 * (M2C_FIELD(arg1, f32 *, 0x30) - temp_f5_2)) + temp_f5_2) - M2C_FIELD(arg1, f32 *, 0x1C)));
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x28);
    var_f31 = (f32) temp_r0 * temp_f1_3 + (f32) -temp_r0;
    if ((s32) var_r6 >= 0) {
        goto block_10;
    }
    var_f31 = -var_f31;
block_10:
    M2C_FIELD(arg0, u32 *, 0x98) = fn_80031934(M2C_FIELD(arg0, u32 *, 0x98), (u32) (s32) (var_f31 / lbl_11_rodata_830), 0x1AEU, 0U);
    M2C_FIELD(arg0, u32 *, 0x94) = (u32) (M2C_FIELD(arg0, u32 *, 0x94) + (s32) var_f31);
    M2C_FIELD(arg0, u32 *, 0x90) = fn_80031934(M2C_FIELD(arg0, u32 *, 0x90), (u32) arg_sp10, 0x80U, 0U);
    fn_8015D1C4();
    temp_ret = fn_8015D484(M2C_FIELD(arg0, u32 *, 0x94));
    fn_8015D2A4(M2C_FIELD(arg0, u32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
    fn_8015EAE8(&arg_sp20, &lbl_80223480);
    fn_8015E8DC(arg1, &arg_sp20);
    return;
}