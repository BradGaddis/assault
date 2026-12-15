#include "dolphin/types.h"
#include "m2c_macros.h"

extern M2C_UNK InitSpringMotion(); /* extern */
extern M2C_UNK ComputeDeathImpulse(); /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_11AC;
__declspec(section ".data") extern f32 lbl_11_rodata_11B0;
__declspec(section ".data") extern f32 lbl_11_rodata_11B4;
__declspec(section ".data") extern f32 lbl_11_rodata_11BC;

u32 DamageBossSlot(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 sp_frame[16] __attribute__((aligned(16)));
#define arg_sp10 (*(f32 *)(sp_frame + 0x0))
#define arg_sp14 (*(f32 *)(sp_frame + 0x4))
#define arg_sp18 (*(f32 *)(sp_frame + 0x8))

    s32 temp_r3;
    u32 temp_r3_2;
    s32 cur;

    M2C_FIELD(arg0, u16 *, 0x12E) = (u16)(M2C_FIELD(arg0, u16 *, 0x12E) | 0x200);
    temp_r3 = fn_8001EEC0(arg1);
    temp_r3_2 = fn_8001F194((u32)(u16)M2C_FIELD(arg1, u16 *, 0x28));
    M2C_FIELD(arg0, f32 *, 0x1D0) = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1D4) = M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x1D8) = M2C_FIELD(arg2, f32 *, 0x10);
    if ((M2C_FIELD(temp_r3_2, s16 *, 6) > 0) &&
        (M2C_FIELD(arg1, u16 *, 0x28) != 0x26) &&
        ((M2C_FIELD(arg0, s16 *, 0xDE) - temp_r3) <= 0)) {
        ComputeDeathImpulse(arg0 + 0x40, arg0 + 0x1A0, arg0 + 0x1B0, arg1);
        M2C_FIELD(arg0, u16 *, 0x12E) = (u16)(M2C_FIELD(arg0, u16 *, 0x12E) | 0x40);
    }
    cur = M2C_FIELD(arg0, s16 *, 0xDE);
    if ((cur > 0) && (temp_r3 > 0)) {
        M2C_FIELD(arg0, s16 *, 0xDE) = (s16)(cur - temp_r3);
        M2C_FIELD(arg0, f32 *, 0xE8) = lbl_11_rodata_11B4;
        fn_800EB088(arg2 + 8, (u32)M2C_FIELD(arg1, u8 *, 0x2A), 5U, 0U);
        if ((M2C_FIELD(arg0, s16 *, 0xDE) <= 0)) {
            M2C_FIELD(arg0, s16 *, 0xDE) = 0;
            M2C_FIELD(arg0, u16 *, 6) = (u16)(M2C_FIELD(arg0, u16 *, 6) & ~2);
            fn_80020FD4(arg0, 6, arg1, arg2);
            return 1U;
        }
        fn_8009145C(0x36, arg0 + 0x80, 0U, 0U, lbl_11_rodata_11B4, lbl_11_rodata_11B0);
    }
    arg_sp10 = M2C_FIELD(arg0, f32 *, 0x80) - M2C_FIELD(arg2, f32 *, 8);
    arg_sp14 = M2C_FIELD(arg0, f32 *, 0x84) - M2C_FIELD(arg2, f32 *, 0xC);
    arg_sp18 = M2C_FIELD(arg0, f32 *, 0x88) - M2C_FIELD(arg2, f32 *, 0x10);
    InitSpringMotion(arg0 + 0x160, &arg_sp10, 0, lbl_11_rodata_11BC, lbl_11_rodata_11AC);
    return 0U;
}
