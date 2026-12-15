#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern f32 lbl_11_rodata_15D4;
__declspec(section ".data") extern f32 lbl_11_rodata_15D8;
__declspec(section ".data") extern f32 lbl_11_rodata_1640;
extern f32 FrameDeltaTime;

s32 SpawnPickupFromEntry(s32 arg0, void *arg1, s32 arg2, f32 farg0) {
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;

    if (arg0 == 0x21) {
        goto block_2;
    }
    goto block_16;
block_2:
    if (lbl_11_rodata_15D8 != farg0) {
        goto block_5;
    }
    if (arg2 != 0) {
        goto block_5;
    }
    return -1;
block_5:
    if (lbl_11_rodata_15D8 == farg0) {
        goto block_10;
    }
    temp_f3 = farg0 * lbl_11_rodata_15D4;
    if (!(temp_f3 > lbl_11_rodata_15D8)) {
        goto block_8;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    M2C_FIELD(arg1, f32 *, 4) = (f32) ((FrameDeltaTime * temp_f3) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((FrameDeltaTime * temp_f3) + M2C_FIELD(arg1, f32 *, 0xC));
    goto block_10;
block_8:
    if (!(temp_f3 < lbl_11_rodata_15D8)) {
        goto block_10;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    M2C_FIELD(arg1, f32 *, 4) = (f32) -((FrameDeltaTime * temp_f3) - M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) -((FrameDeltaTime * temp_f3) - M2C_FIELD(arg1, f32 *, 0xC));
block_10:
    if (arg2 == 0) {
        goto block_15;
    }
    if (arg2 <= 0) {
        goto block_13;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    temp_f3_2 = (f32) arg2 * lbl_11_rodata_1640;
    M2C_FIELD(arg1, f32 *, 4) = (f32) ((FrameDeltaTime * temp_f3_2) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) -((FrameDeltaTime * temp_f3_2) - M2C_FIELD(arg1, f32 *, 0xC));
    goto block_15;
block_13:
    if (arg2 >= 0) {
        goto block_15;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    temp_f3_3 = -((f32) arg2 * lbl_11_rodata_1640);
    M2C_FIELD(arg1, f32 *, 4) = (f32) -((FrameDeltaTime * temp_f3_3) - M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((FrameDeltaTime * temp_f3_3) + M2C_FIELD(arg1, f32 *, 0xC));
block_15:
    return 0;
block_16:
    return -1;
}
