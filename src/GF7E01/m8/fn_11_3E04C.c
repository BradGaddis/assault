#include "dolphin/types.h"

extern s32 GetTableValueByKey();                               /* extern */
void *GetTableValueByKeyB(s32);                             /* extern */
extern f32 fn_80011C68();                 /* extern */
__declspec(section ".data") extern M2C_UNK lbl_11_data_1D50;
__declspec(section ".data") extern f32 lbl_11_rodata_15C8;
__declspec(section ".data") extern f32 lbl_11_rodata_15D8;
extern void lbl_80386450[];

void DrawModelInstance(u8 *arg0, s32 arg1, M2C_UNK *arg2, u32 arg3, u32 arg4, void *arg5) {
    f32 __m2c_bw1;
    u8 sp_frame[1072] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp30 (*(f32 *)(sp_frame + 0x10))
#define arg_sp34 (*(f32 *)(sp_frame + 0x14))
#define arg_sp38 (*(f32 *)(sp_frame + 0x18))
#define arg_sp3C (*(f32 *)(sp_frame + 0x1C))
#define arg_sp40 (*(f32 *)(sp_frame + 0x20))
#define arg_sp44 (*(f32 *)(sp_frame + 0x24))
#define arg_sp48 (*(f32 *)(sp_frame + 0x28))
#define arg_sp50 (*(M2C_UNK *)(sp_frame + 0x30))
#define arg_sp68 (*(M2C_UNK *)(sp_frame + 0x48))
#define arg_sp98 (*(M2C_UNK *)(sp_frame + 0x78))

    M2C_UNK *var_r24;
    f32 temp_f31;
    f32 var_f1;
    s32 temp_cr0_eq;
    s32 temp_r25;
    s32 temp_r30;
    s32 temp_ret;
    u16 temp_r0;
    u16 temp_r10;
    u16 var_r29;
    u8 *temp_r28;
    u8 *temp_r6;

    temp_r30 = arg1 * 0x14;
    temp_r28 = lbl_80386450;
    var_r24 = arg2;
    temp_r10 = *((u8 *)&lbl_11_data_1D50 + temp_r30);
    var_r29 = temp_r10;
    if (!(M2C_FIELD(((u8 *)&lbl_11_data_1D50 + temp_r30), u8 *, 0x10) & 2)) {
        fn_80160E14((u32) temp_r10, -1U, (u32) &arg_sp30);
        arg_sp40 = arg_sp30;
        arg_sp44 = arg_sp34;
        arg_sp48 = arg_sp38;
        arg_sp40 = arg_sp30 + M2C_FIELD(arg0, f32 *, 0x80);
        arg_sp44 = arg_sp34 + M2C_FIELD(arg0, f32 *, 0x84);
        arg_sp48 = arg_sp38 + M2C_FIELD(arg0, f32 *, 0x88);
        fn_80070C78(&arg_sp40, (s32) &lbl_11_rodata_15C8);
    }
    if (M2C_ERROR(/* Read from unset register $f1 */) <= lbl_11_rodata_15D8) {
        M2C_FIELD(temp_r28, f32 *, 0x1EC) = (f32) lbl_11_rodata_15C8;
        return;
    }
    if ((M2C_ERROR(/* Read from unset register $f1 */) <= M2C_FIELD(lbl_80386450, f32 *, 0x1E0)) || (temp_r0 = M2C_FIELD(((u8 *)&lbl_11_data_1D50 + temp_r30), u16 *, 2), ((temp_r0 == 0) != 0))) {
        var_r29 = *((u8 *)&lbl_11_data_1D50 + temp_r30);
    } else if (M2C_ERROR(/* Read from unset register $f1 */) <= lbl_11_rodata_15C8) {
        temp_cr0_eq = temp_r0 == 0;
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq == 0) {
                var_r29 = temp_r0;
            } else {
                var_r29 = *((u8 *)&lbl_11_data_1D50 + temp_r30);
            }
        }
    }
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        M2C_FIELD(lbl_80386450, s8 *, 0x1D8) = 1;
    }
    if (arg5 == NULL) {
        fn_8015D214((s32) (arg0 + 0x40));
        var_f1 = fn_80011C68(&arg_sp68, arg0 + 0x40);
    } else {
        fn_8015D214((s32) arg5);
        var_f1 = fn_80011C68(&arg_sp68, arg5);
    }
    if ((var_r24 == NULL) && (arg3 != 0U) && (arg4 != 0U)) {
        __m2c_bw1 = (fn_80093594((s32) &arg_sp98, (s32) arg3, (s32) arg4, M2C_FIELD(((u8 *)&lbl_11_data_1D50 + temp_r30), void **, 8)));
        var_f1 = (*( f32 *)(void *)&__m2c_bw1);
        var_r24 = &arg_sp98;
    }
    if ((void *) lbl_80386450 != NULL) {
        fn_8008C92C((u32) (arg0 + 0x80), (u32) &arg_sp50, (u32) &arg_sp20, (u32) &arg_sp10, 0U, 0x10U, 0U, var_f1);
        fn_80019BE0();
        fn_80019A1C(0);
        fn_80019C50(&arg_sp10);
        fn_80019808(NULL, &arg_sp20, &arg_sp50);
        fn_8001FD28(arg0);
    }
    temp_r6 = (u8 *)&lbl_11_data_1D50 + temp_r30;
    if (((M2C_UNK (*)(void *, s32, void *)) M2C_FIELD(temp_r6, M2C_UNK (**)(void *, s32, void *), 4)) == NULL) {
        temp_ret = GetTableValueByKey(arg1);
        temp_r25 = temp_ret;
        if ((var_r24 != NULL) && (temp_r25 != 0)) {
            temp_f31 = M2C_FIELD(temp_r28, f32 *, 0x1EC);
            if (lbl_11_rodata_15C8 == temp_f31) {
                fn_80093448((void *) var_r29, &arg_sp68, temp_r25, var_r24, GetTableValueByKeyB(arg1));
            } else {
                fn_8009338C((u32) var_r29, (u32) &arg_sp68, (u32) temp_r25, (u32) var_r24, GetTableValueByKeyB(arg1), temp_f31);
            }
        } else if (lbl_11_rodata_15C8 == M2C_FIELD(temp_r28, f32 *, 0x1EC)) {
            fn_80162108();
        } else {
            fn_801621B0((s32) var_r29, (s32) (u32) (u64) temp_ret);
        }
    } else {
        M2C_FIELD(lbl_80386450, s32 *, 0x1DC) = (s32) var_r29;
        M2C_FIELD(temp_r6, M2C_UNK (**)(void *, s32, void *), 4)(arg0, arg1, lbl_80386450);
    }
    if ((void *) lbl_80386450 != NULL) {
        fn_8001FCF0(arg0);
        fn_800198B8();
        fn_80019B90();
    }
    M2C_FIELD(temp_r28, f32 *, 0x1EC) = (f32) lbl_11_rodata_15C8;
}
