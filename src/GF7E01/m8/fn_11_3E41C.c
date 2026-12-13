#include "types.h"

extern void fn_80160D18(s32, f32, f32);
extern const f32 lbl_11_rodata_15D8;

void fn_11_3E41C(u8 *arg0, f32 farg0, f32 farg1) {
    u8 *var_r31;
    s32 temp_r0;
    s32 var_r30;
    s32 var_r29;

    fn_80160D18(0, lbl_11_rodata_15D8, lbl_11_rodata_15D8);
    fn_80160D18(1, lbl_11_rodata_15D8, lbl_11_rodata_15D8);
    fn_80160D18(2, lbl_11_rodata_15D8, lbl_11_rodata_15D8);
    fn_80160D18(3, lbl_11_rodata_15D8, lbl_11_rodata_15D8);
    temp_r0 = *(s32 *)(arg0 + 0x0);
    if (temp_r0 != 0) {
        var_r29 = temp_r0;
        var_r31 = arg0;
        var_r30 = 0;
        do {
            if (var_r29 & 1) {
                fn_80160D18(var_r30, *(f32 *)(var_r31 + 0x4), *(f32 *)(var_r31 + 0x8));
            }
            var_r30 += 1;
            var_r29 = var_r29 >> 1;
            var_r31 += 8;
        } while (var_r30 < 2);
    }
}
