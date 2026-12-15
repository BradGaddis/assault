#include "dolphin/types.h"
#include "m2c_macros.h"

M2C_UNK UpdateM4BossPaletteGroup(u8, void **);                   /* extern */
s32 fn_8001CFEC();                                  /* extern */
M2C_UNK fn_8001D1FC();                              /* extern */
extern void *lbl_80386450;

void SelectObjectPalette(s32 arg0) {
    u32 var_r31;
    u32 *temp_r3_2;
    s32 i;
    u32 temp_r3;
    u32 temp_r30;
    s32 var_r29;
    u8 temp_r4;
    u8 *var_r3;

    var_r29 = arg0;
    temp_r3 = fn_8001DBB8(0U);
    if ((temp_r3 != 0) && (M2C_FIELD(temp_r3, s16 *, 0xDE) > 0) && (fn_8001CFEC() == 0)) {
        var_r3 = lbl_80386450;
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0xC4);
        for (i = 0; i < 8; i++) {
            if (var_r3 == NULL) {
                goto not_found;
            }
            if ((u32) M2C_FIELD(var_r3, u32 *, 0) == temp_r4) {
                temp_r3_2 = M2C_FIELD(var_r3, u32 **, 0x10);
                if (temp_r3_2 != NULL) {
                    var_r31 = *temp_r3_2;
                } else {
                    var_r31 = 0;
                }
                goto found;
            }
            var_r3 += 0x18;
        }
not_found:
        var_r31 = 0;
found:
        if (var_r31 == 0) {
            fn_8001D1FC();
            M2C_FIELD(lbl_80386450, u8 *, 0xC6) = (u8) (M2C_FIELD(lbl_80386450, u8 *, 0xC4) + 0x20);
            return;
        }
        temp_r30 = temp_r4 & 0xF0;
        if (temp_r30 != (u32) (var_r31 & 0xF0)) {
            fn_8001D1FC();
        }
        if ((s32) var_r29 < 0) {
            var_r29 = *(s8 *)((u8 *)lbl_80386450 + 0xD5);
        }
        if (var_r29 != 1) {
            M2C_FIELD(lbl_80386450, u8 *, 0xC6) = (u8) var_r31;
            return;
        }
        M2C_FIELD(lbl_80386450, u8 *, 0xC6) = (u8) (temp_r30 + 0x11);
        UpdateM4BossPaletteGroup(M2C_FIELD(lbl_80386450, u8 *, 0xC6), &lbl_80386450);
    }
}
