#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 lbl_11_rodata_CC0;

void DrawModelInstance(u8 *, s32, u8 *, u32, u32, void *);
void SetFadeValue(void);
void SetGlobalLightColor(void);
void fn_8015D1C4(void);
void fn_8015D840(f32, f32, f32);
void fn_8015D484(u32);
void fn_8015D2A4(u32);
void fn_8015D660(u32);
void fn_8015D25C(void *);

void DrawPickupNode(u8 *arg0) {
    u8 sp_frame[0x30] __attribute__((aligned(16)));
#define arg_sp10 ((void *)sp_frame)

    u8 *self = arg0;
    u32 temp_r3;
    u8 *temp_r30;
    u8 *var_r31;

    temp_r3 = M2C_FIELD(self, u32 *, 0x20C);
    if (temp_r3 != 0U) {
        var_r31 = (unsigned char *) (temp_r3 + 0x38);
    } else {
        var_r31 = self + 0x214;
    }
    if (lbl_11_rodata_CC0 != M2C_FIELD(self, f32 *, 0x1C8)) {
        SetFadeValue();
    }
    if ((u32) M2C_FIELD(self, u32 *, 0x210) != 0U) {
        SetGlobalLightColor();
    }
    if (M2C_FIELD(self, u16 *, 0x12E) & 0x40) {
        temp_r30 = M2C_FIELD(self, u8 **, 0xC0);
        fn_8015D1C4();
        fn_8015D840(M2C_FIELD(self, f32 *, 0x80), M2C_FIELD(self, f32 *, 0x84), M2C_FIELD(self, f32 *, 0x88));
        if ((s32) M2C_FIELD(temp_r30, u8 *, 0x1C) == 2) {
            fn_8015D840(M2C_FIELD(temp_r30, f32 *, 0x0), M2C_FIELD(temp_r30, f32 *, 0x4), M2C_FIELD(temp_r30, f32 *, 0x8));
        }
        fn_8015D484(M2C_FIELD(self, u32 *, 0x94));
        fn_8015D2A4(M2C_FIELD(self, u32 *, 0x90));
        fn_8015D660(M2C_FIELD(self, u32 *, 0x98));
        if ((s32) M2C_FIELD(temp_r30, u8 *, 0x1C) == 2) {
            fn_8015D840(-M2C_FIELD(temp_r30, f32 *, 0x0), -M2C_FIELD(temp_r30, f32 *, 0x4), -M2C_FIELD(temp_r30, f32 *, 0x8));
        }
        fn_8015D25C(arg_sp10);
        DrawModelInstance(self, M2C_FIELD(self, s16 *, 0xF4), var_r31, 0, 0, arg_sp10);
        return;
    }
    DrawModelInstance(self, M2C_FIELD(self, s16 *, 0xF4), var_r31, 0, 0, NULL);
}
