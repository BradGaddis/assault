#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

void *GetObjectDataEntry(u8, s16);                         /* extern */
M2C_UNK AdjustObjectCounter(s16, u8, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_1530;
extern f32 FrameDeltaTime;
extern s32 lbl_80386450;

void UpdateTimedSfxObject(void *arg0) {
    s32 var_r3;
    void *temp_r29;
    void *temp_r31;
    void *temp_r3;
    void *temp_r4;

    temp_r31 = M2C_FIELD(arg0, void **, 0x3C);
    temp_r29 = GetObjectDataEntry(M2C_FIELD(temp_r31, u8 *, 0xE), M2C_FIELD(temp_r31, s16 *, 0xA));
    var_r3 = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) - FrameDeltaTime);
    if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_11_rodata_1530) {
        var_r3 = 1;
    } else if (M2C_FIELD(temp_r29, u8 *, 6) & 1) {
        var_r3 = 1;
    }
    if (var_r3 == 1) {
        AdjustObjectCounter(M2C_FIELD(temp_r31, s16 *, 0xA), M2C_FIELD(temp_r31, u8 *, 0xE), 4, 1, 0);
        if (M2C_FIELD(temp_r29, u8 *, 4) & 0x40) {
            temp_r4 = (void *)(lbl_80386450 + (M2C_FIELD(temp_r31, s16 *, 8) * 2));
            M2C_FIELD(temp_r4, s16 *, 0xE8) = (s16) (M2C_FIELD(temp_r4, s16 *, 0xE8) - 1);
            temp_r3 = (void *)(lbl_80386450 + (M2C_FIELD(temp_r31, s16 *, 8) * 2));
            if (M2C_FIELD(temp_r3, s16 *, 0xE8) < 0) {
                M2C_FIELD(temp_r3, s16 *, 0xE8) = 0;
            }
        }
        RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
        fn_8003CFD0((u32) ObjectArena, (u32) arg0);
    }
}
