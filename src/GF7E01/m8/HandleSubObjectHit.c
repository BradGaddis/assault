#include "dolphin/types.h"
#include "m2c_macros.h"

extern s32 GetObjectStateValue();                               /* extern */
extern f32 lbl_11_rodata_A7C;
extern f32 lbl_11_rodata_A88;

s32 HandleSubObjectHit(void * __restrict arg0, void * __restrict arg1, s32 arg2) {
    void *self = arg0;
    s32 temp_ret;
    u16 temp_r3_2;
    u32 temp_r3;
    s32 temp_ret_2;
    void *temp_r27 = arg0;
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(self, s16 *, 0xDE) > 0) {
        goto block_2;
    }
    return 1;
block_2:
    if (arg1 != NULL) {
        goto block_4;
    }
    return 0;
block_4:
    if ((u16) M2C_FIELD(arg1, u16 *, 0x28) < 0x27U) {
        goto block_6;
    }
    return 0;
block_6:
    temp_ret = fn_8001CFEC();
    if (temp_ret == 0) {
        goto block_8;
    }
    return 0;
block_8:
    if (M2C_FIELD(temp_r30, s16 *, 0xDE) > 0) {
        goto block_10;
    }
    return 0;
block_10:
    temp_r27 = (void *) (M2C_FIELD(temp_r27, s32 *, 0x170) + (M2C_FIELD(temp_r27, s32 *, 0x100) << 6));
    temp_ret_2 = fn_801F6038((s32) M2C_FIELD(temp_r27, s16 *, 0x20));
    if (M2C_FIELD(temp_r30, s32 *, 0x128) == temp_ret_2) {
        M2C_FIELD(self, f32 *, 0xE8) = lbl_11_rodata_A7C;
        fn_800EB088(arg2 + 8, (u32) M2C_FIELD(arg1, u8 *, 0x2A), 5U, 0U);
    }
    temp_r3 = fn_8001EEC0((u32) arg1);
    M2C_FIELD(self, u16 *, 0xE2) = (u16) (M2C_FIELD(self, u16 *, 0xE2) + temp_r3);
    M2C_FIELD(self, s16 *, 0xDE) = (s16) (M2C_FIELD(self, s16 *, 0xDE) - temp_r3);
    if ((s16) M2C_FIELD(temp_r27, s16 *, 0x20) != (s32) M2C_FIELD(temp_r30, s32 *, 0x12C)) {
        goto block_17;
    }
    temp_r3_2 = M2C_FIELD(self, u16 *, 0xE2);
    if (temp_r3_2 <= (u16) M2C_FIELD(temp_r30, u16 *, 0xE2)) {
        goto block_15;
    }
    M2C_FIELD(temp_r30, u16 *, 0xE2) = temp_r3_2;
block_15:
    if ((M2C_FIELD(temp_r30, s16 *, 0xDE) - M2C_FIELD(temp_r30, u16 *, 0xE2)) > 0) {
        goto block_19;
    }
    M2C_FIELD(temp_r30, s16 *, 0xDE) = 0;
    fn_80126D9C(GetObjectStateValue(M2C_FIELD(arg1, s32 *, 0)));
    M2C_FIELD(self, s16 *, 0xDE) = 0;
    fn_80020FD4((u32) self, 6U, (u32) arg1, (u32) arg2);
    return 1;
block_17:
    if (M2C_FIELD(self, s16 *, 0xDE) > 0) {
        goto block_19;
    }
    fn_80126D9C(GetObjectStateValue(M2C_FIELD(arg1, s32 *, 0)));
    M2C_FIELD(self, s16 *, 0xDE) = 0;
    fn_80020FD4((u32) self, 6U, (u32) arg1, (u32) arg2);
    return 1;
block_19:
    fn_8009145C(0x36U, arg2 + 8, 0U, 0U, lbl_11_rodata_A7C, lbl_11_rodata_A88);
    return 0;
}
