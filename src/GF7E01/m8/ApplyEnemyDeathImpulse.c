#include "dolphin/types.h"

extern void CountMessageRepeat(s16);
extern s32 fn_8001EEC0(void *);
extern u8 *fn_8001F194(u16);
extern void ComputeDeathImpulse(u8 *, u8 *, u8 *, void *);
extern void fn_800EB088(f32 *, u8, s32, s32);
extern void fn_80020FD4(u8 *, s32, void *, void *);
extern void fn_8009145C(s32, u8 *, s32, s32, f32, f32);
extern void InitSpringMotion(u8 *, f32 *, s32, f32 *, f32, f32);
extern f32 lbl_11_rodata_CB8;
extern f32 lbl_11_rodata_CBC;
extern f32 lbl_11_rodata_CC0;
extern f32 lbl_11_rodata_CC8;
extern f32 lbl_11_rodata_D04;

s32 ApplyEnemyDeathImpulse(u8 *arg0, void *arg1, u8 *arg2) {
    u8 *self = arg0;
    f32 vec[4] __attribute__((aligned(16)));
#define arg_sp10 (vec[0])
#define arg_sp14 (vec[1])
#define arg_sp18 (vec[2])

    f32 temp_f3;
    s16 temp_r0_3;
    s32 temp_r0_4;
    s16 temp_r3;
    s16 temp_r3_3;
    s8 var_r0;
    u16 temp_r0;
    u16 temp_r0_2;
    u8 *temp_r3_2;
    s32 var_r30;

    *(u16 *)(self + 0x12E) = *(u16 *)(self + 0x12E) | 0x200;
    switch (*(s16 *)(self + 0xF4)) {
    case 0x21:
    case 0x22:
    case 0x2A:
    case 0x2B:
        break;
    case 0x2C:
    case 0x2D:
    case 0x42:
        if (*(u16 *)((u8 *)arg1 + 0x28) == 0 || *(u16 *)((u8 *)arg1 + 0x28) == 8) {
            var_r0 = 0x1C;
            if (*(s16 *)(self + 0xF4) == 0x42) {
                var_r0 = 0x1D;
            }
            *(s8 *)(arg2 + 0x20) = var_r0;
            CountMessageRepeat(*(s16 *)(self + 0xF4));
            return 0;
        }
        break;
    }
    var_r30 = fn_8001EEC0(arg1);
    temp_r0_2 = *(u16 *)((u8 *)arg1 + 0x28);
    if ((s32)temp_r0_2 == 0x45) {
        goto block_14;
    }
    goto block_15;
block_14:
    var_r30 = 0;
block_15:
    temp_r3_2 = fn_8001F194(temp_r0_2);
    *(f32 *)(self + 0x1CC) = *(f32 *)(arg2 + 8);
    *(f32 *)(self + 0x1D0) = *(f32 *)(arg2 + 0xC);
    *(f32 *)(self + 0x1D4) = *(f32 *)(arg2 + 0x10);
    if (*(s16 *)(temp_r3_2 + 6) <= 0) {
        goto block_30;
    }
    temp_r3_3 = *(s16 *)(self + 0xF4);
    if (temp_r3_3 == 0x21) {
        goto block_23;
    }
    if (temp_r3_3 == 0x22) {
        goto block_23;
    }
    if ((u16)(temp_r3_3 - 0x2A) <= 1U) {
        goto block_23;
    }
    if ((u16)(temp_r3_3 - 0x2C) <= 1U) {
        goto block_21;
    }
    if (temp_r3_3 != 0x42) {
        goto block_30;
    }
block_21:
    if (*(u16 *)((u8 *)arg1 + 0x28) == 0x26) {
        goto block_30;
    }
    if ((*(s16 *)(self + 0xDE) - var_r30) > 0) {
        goto block_30;
    }
block_23:
    ComputeDeathImpulse(self + 0x40, self + 0x1A0, self + 0x1B0, arg1);
    temp_r0_3 = *(s16 *)(self + 0xF4);
    if (temp_r0_3 == 0x2C) {
        goto block_26;
    }
    if (temp_r0_3 == 0x2D) {
        goto block_26;
    }
    if (temp_r0_3 != 0x42) {
        goto block_27;
    }
block_26:
    *(f32 *)(self + 0x1A4) = *(f32 *)(self + 0x1A4) * lbl_11_rodata_D04;
block_27:
    if (*(u16 *)((u8 *)arg1 + 0x28) != 0x26) {
        goto block_29;
    }
    *(u16 *)(self + 0x12E) = *(u16 *)(self + 0x12E) | 0x1000;
block_29:
    *(u16 *)(self + 0x12E) = *(u16 *)(self + 0x12E) | 0x40;
block_30:
    temp_r0_4 = *(s16 *)(self + 0xDE);
    if (temp_r0_4 <= 0) {
        goto block_35;
    }
    if (var_r30 <= 0) {
        goto block_35;
    }
    *(s16 *)(self + 0xDE) = (s16)(temp_r0_4 - var_r30);
    *(f32 *)(self + 0xE8) = lbl_11_rodata_CC0;
    fn_800EB088((f32 *)(arg2 + 8), *(u8 *)((u8 *)arg1 + 0x2A), 5, 0);
    if (*(s16 *)(self + 0xDE) > 0) {
        goto block_34;
    }
    *(s16 *)(self + 0xDE) = 0;
    *(u16 *)(self + 6) = *(u16 *)(self + 6) & 0xFFFFFFFD;
    fn_80020FD4(self, 6, arg1, arg2);
    return 1;
block_34:
    fn_8009145C(0x36, self + 0x80, 0, 0, lbl_11_rodata_CC0, lbl_11_rodata_CBC);
block_35:
    arg_sp10 = *(f32 *)(self + 0x80) - *(f32 *)(arg2 + 8);
    arg_sp14 = *(f32 *)(self + 0x84) - *(f32 *)(arg2 + 0xC);
    temp_f3 = *(f32 *)(self + 0x88);
    arg_sp18 = temp_f3 - *(f32 *)(arg2 + 0x10);
    InitSpringMotion(self + 0x160, vec, 0, &lbl_11_rodata_CC8, lbl_11_rodata_CC8,
                lbl_11_rodata_CB8);
    return 0;
}