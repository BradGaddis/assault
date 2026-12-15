#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 GetObjectParamFloat();                      /* extern */
extern f32 fn_80020650();                       /* extern */
__declspec(section ".data") extern const f32 lbl_11_rodata_A88;
__declspec(section ".data") extern f32 lbl_11_rodata_A98;
__declspec(section ".data") extern const f32 lbl_11_rodata_AA0;
__declspec(section ".data") extern f32 lbl_11_rodata_AA4;
__declspec(section ".data") extern f32 lbl_11_rodata_AA8;
extern volatile f32 FrameDeltaTime;

void UpdateEffectSlotTransform(u8 *arg0) {
    u8 sp_frame[32] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp24 (*(f32 *)(sp_frame + 0x4))
#define arg_sp30 (*(f32 *)(sp_frame + 0x10))
#define arg_sp34 (*(f32 *)(sp_frame + 0x14))
#define arg_sp38 (*(f32 *)(sp_frame + 0x18))

    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f31;
    u32 temp_r3;
    u32 temp_ret;
    u32 temp_ret_2;
    u8 *temp_r31;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x108);
    temp_r31 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_f1 > lbl_11_rodata_A88) {
        M2C_FIELD(arg0, f32 *, 0x108) = (f32) (temp_f1 - FrameDeltaTime);
        return;
    }
    temp_r3 = fn_8001DB04(0U);
    if (temp_r3 != 0) {
        if (lbl_11_rodata_A88 == M2C_FIELD(arg0, f32 *, 0x10C)) {
            var_f31 = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 3);
            if (lbl_11_rodata_A88 == var_f31) {
                var_f31 = lbl_11_rodata_AA0;
            }
            if (fn_80020650(temp_r3 + 0x80, temp_r31 + 0x80) <= var_f31) {
                M2C_FIELD(arg0, f32 *, 0x10C) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 6);
                M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_A88;
            }
        }
        if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x10C)) {
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x110);
            if (lbl_11_rodata_A88 == temp_f1_2) {
                fn_801269FC(NULL, &arg_sp20);
                temp_f2 = M2C_FIELD(temp_r31, f32 *, 0x84);
                temp_f3 = M2C_FIELD(arg0, f32 *, 0x84) - temp_f2;
                if ((temp_f3 * (arg_sp24 - temp_f2)) >= lbl_11_rodata_A88) {
                    arg_sp30 = lbl_11_rodata_A88;
                    arg_sp34 = lbl_11_rodata_A98 * temp_f3;
                    arg_sp38 = lbl_11_rodata_AA8 * temp_f3;
                    fn_8015D1C4();
                    fn_8015D484(M2C_FIELD(arg0, u32 *, 0x94));
                    fn_8015D2A4(M2C_FIELD(arg0, u32 *, 0x90));
                    fn_8015D660(M2C_FIELD(arg0, u32 *, 0x98));
                    fn_8015EAE8(&arg_sp30, &arg_sp30);
                    fn_8015E874(&arg_sp30, arg0 + 0x80, &arg_sp30);
                    fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x229U, (u32) &arg_sp30, 0U, 0U, 1U, lbl_11_rodata_AA4);
                    fn_800261E4((u32) arg0, (u32) &arg_sp30, temp_r3, 0x73U);
                }
                M2C_FIELD(arg0, f32 *, 0x110) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 1);
            } else {
                M2C_FIELD(arg0, f32 *, 0x110) = (f32) (temp_f1_2 - FrameDeltaTime);
                if (M2C_FIELD(arg0, f32 *, 0x110) < lbl_11_rodata_A88) {
                    M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_A88;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (M2C_FIELD(arg0, f32 *, 0x10C) - FrameDeltaTime);
            if (M2C_FIELD(arg0, f32 *, 0x10C) < lbl_11_rodata_A88) {
                M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_A88;
                M2C_FIELD(arg0, f32 *, 0x10C) = (f32) lbl_11_rodata_A88;
                M2C_FIELD(arg0, f32 *, 0x108) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x100), 7);
            }
        }
    }
}
