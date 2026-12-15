#include "dolphin/types.h"
#include "m2c_macros.h"

void *GetObjectDataEntry(u8, s16);                         /* extern */
extern M2C_UNK AdjustObjectCounter(); /* extern */
extern s32 fn_80015AB8(s32);
extern s32 fn_801264EC(void *, f32);
extern void fn_800D245C(void *, f32);
extern void fn_800D23DC(void *, f32);
__declspec(section ".data") extern M2C_UNK lbl_11_data_1D50;
__declspec(section ".data") extern f32 lbl_11_rodata_15C8;
__declspec(section ".data") extern f32 lbl_11_rodata_15D8;
__declspec(section ".data") extern f32 lbl_11_rodata_15EC;
__declspec(section ".data") extern f32 lbl_11_rodata_1604;
__declspec(section ".data") extern f32 lbl_11_rodata_1618;
__declspec(section ".data") extern f32 lbl_11_rodata_161C;
__declspec(section ".data") extern f32 lbl_11_rodata_1620;
__declspec(section ".data") extern f32 lbl_11_rodata_1624;
extern M2C_UNK ScenarioState;

void SpawnImpactEffectB(void *arg0, void *arg1) {
    u8 sp_frame[64] __attribute__((aligned(16)));
#define arg_sp10 (*(s32 *)(sp_frame + 0x0))
#define arg_sp14 (*(s32 *)(sp_frame + 0x4))
#define arg_sp18 (*(s32 *)(sp_frame + 0x8))
#define arg_sp1C (*(s32 *)(sp_frame + 0xC))
#define arg_sp20 (*(s32 *)(sp_frame + 0x10))
#define arg_sp24 (*(s32 *)(sp_frame + 0x14))
#define arg_sp28 (*(s32 *)(sp_frame + 0x18))
#define arg_sp2C (*(s32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(M2C_UNK *)(sp_frame + 0x20))
#define arg_sp3C (*(f32 *)(sp_frame + 0x2C))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))

    f32 temp_f2;
    f32 temp_f3;
    f32 phi_f1;
    s16 temp_r3_2;
    u8 *temp_r3;

    if (arg1 != NULL) {
        temp_r3 = GetObjectDataEntry(M2C_FIELD(arg1, u8 *, 0xE), M2C_FIELD(arg1, s16 *, 0xA));
        M2C_FIELD(arg1, u8 *, 1) = (u8) (M2C_FIELD(arg1, u8 *, 1) & 0xFE);
        M2C_FIELD(temp_r3, u8 *, 4) = (u8) (M2C_FIELD(temp_r3, u8 *, 4) & 0xFFFFFFFB);
        AdjustObjectCounter(M2C_FIELD(arg1, s16 *, 0xA), M2C_FIELD(arg1, u8 *, 0xE), 0, -1, 0);
        if (((u8) M2C_FIELD(&ScenarioState, u8 *, 0x142) != 5) && ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x140) == 1) && ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x141) == 3) && ((u8) M2C_FIELD(arg0, u8 *, 4) == 4)) {
            arg_sp40 = M2C_FIELD(arg0, f32 *, 0x80);
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x84);
            arg_sp44 = temp_f2;
            arg_sp44 = lbl_11_rodata_1604 + temp_f2;
            arg_sp48 = M2C_FIELD(arg0, f32 *, 0x88);
            if (fn_801264EC(&arg_sp40, lbl_11_rodata_15D8) < 0) {
                arg_sp28 = 0;
                temp_r3_2 = M2C_FIELD(arg1, s16 *, 8);
                arg_sp2C = -1;
                if (temp_r3_2 == 0x23) {
                    arg_sp44 += lbl_11_rodata_1618;
                    phi_f1 = lbl_11_rodata_161C;
                } else {
                    fn_80160E14((u32) *(u16 *)((u8 *)&lbl_11_data_1D50 + (temp_r3_2 * 0x14)), -1U, (u32) &arg_sp30);
                    phi_f1 = lbl_11_rodata_15EC * arg_sp3C;
                }
                fn_800D335C((u32) &arg_sp20, 0U, 0U, 0x22DU, (u32) &arg_sp40, 0U, 0U, 1U, phi_f1);
                arg_sp28 = arg_sp20;
                arg_sp2C = arg_sp24;
                arg_sp18 = arg_sp20;
                arg_sp1C = arg_sp24;
                fn_800D245C(&arg_sp18, lbl_11_rodata_1620);
                temp_f3 = lbl_11_rodata_15C8 - lbl_11_rodata_1624 * (f32) fn_80015AB8(0);
                arg_sp10 = arg_sp28;
                arg_sp14 = arg_sp2C;
                fn_800D23DC(&arg_sp10, temp_f3);
            }
        }
    }
}