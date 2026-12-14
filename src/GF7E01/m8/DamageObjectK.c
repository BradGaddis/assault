#include "dolphin/types.h"
#include "m2c_macros.h"

extern M2C_UNK CountMessageRepeat();                           /* extern */
extern M2C_UNK ComputeDeathImpulse(); /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_1130;
__declspec(section ".data") extern const f32 lbl_11_rodata_1138;
__declspec(section ".data") extern const f32 lbl_11_rodata_1188;

void DamageObjectK(u8 * __restrict arg0, void const * __restrict arg1, u8 * __restrict arg2) {
    u8 *self = arg0;
    s16 temp_r0_2;
    u16 temp_r3;
    u32 temp_r0;
    u32 temp_r3_2;
    u32 temp_ret;
    u32 temp_r3_3;

    temp_r3 = M2C_FIELD(arg1, u16 *, 0x28);
    M2C_FIELD(self, u16 *, 0x12E) = (u16) (M2C_FIELD(self, u16 *, 0x12E) | 0x200);
    if ((temp_r3 == 0) || (temp_r3 == 8)) {
        M2C_FIELD(arg2, s8 *, 0x20) = 0x1D;
        CountMessageRepeat(M2C_FIELD(self, s16 *, 0xF4));
        temp_r0 = M2C_FIELD(self, u32 *, 0x104);
        if ((temp_r0 != 0xBU) && (temp_r0 != 0xDU) && (temp_r0 != 0xEU) && ((s16) M2C_FIELD(self, s16 *, 0x1EA) != 8) && ((u32) M2C_FIELD(self, u32 *, 0x1E0) != 0U)) {
            fn_80094B80((s32) (self + 0x1E4), 8, (s32) &lbl_11_rodata_1130, M2C_ERROR(/* Read from unset register $r6 */), M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */));
        }
        return;
    }
    temp_ret = fn_8001EEC0((u32) arg1, (u32) arg1);
    temp_r3_2 = temp_ret;
    temp_r3_3 = fn_8001F194((u32) M2C_FIELD(arg1, u16 *, 0x28), (u32) (u64) temp_ret);
    M2C_FIELD(self, f32 *, 0x1CC) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(self, f32 *, 0x1D0) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(self, f32 *, 0x1D4) = (f32) M2C_FIELD(arg2, f32 *, 0x10);
    if (((s16) M2C_FIELD(temp_r3_3, s16 *, 6) > 0) && ((u16) M2C_FIELD(arg1, u16 *, 0x28) != 0x26) && ((M2C_FIELD(self, s16 *, 0xDE) - temp_r3_2) <= 0)) {
        ComputeDeathImpulse(self + 0x40, self + 0x1A0, self + 0x1B0, arg1);
        M2C_FIELD(self, f32 *, 0x1A4) = (f32) (M2C_FIELD(self, f32 *, 0x1A4) * lbl_11_rodata_1188);
        M2C_FIELD(self, u16 *, 0x12E) = (u16) (M2C_FIELD(self, u16 *, 0x12E) | 0x40);
    }
    temp_r0_2 = M2C_FIELD(self, s16 *, 0xDE);
    if ((temp_r0_2 > 0) && ((s32) temp_r3_2 > 0)) {
        M2C_FIELD(self, s16 *, 0xDE) = (s16) (temp_r0_2 - temp_r3_2);
        M2C_FIELD(self, f32 *, 0xE8) = (f32) lbl_11_rodata_1138;
        fn_800EB088((u32) (arg2 + 8), (u32) M2C_FIELD(arg1, u8 *, 0x2A), 5U, 0U);
        if ((s16) M2C_FIELD(self, s16 *, 0xDE) <= 0) {
            M2C_FIELD(self, s16 *, 0xDE) = 0;
            M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) & 0xFFFFFFFD);
            fn_80020FD4((u32) self);
            return;
        }
        if ((u32) M2C_FIELD(self, u32 *, 0x1E0) != 0U) {
            fn_80094B80((s32) (self + 0x1E4), 9, (s32) &lbl_11_rodata_1130, M2C_ERROR(/* Read from unset register $r6 */), M2C_ERROR(/* Read from unset register $r7 */), M2C_ERROR(/* Read from unset register $r8 */), M2C_ERROR(/* Read from unset register $r9 */));
        }
    }
}
