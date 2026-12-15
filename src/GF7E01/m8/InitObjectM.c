#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 GetObjectParamFloat();     /* extern */
extern M2C_UNK SetObjectIdFromParam();                   /* extern */
extern M2C_UNK SamplePositionCurve();                   /* extern */
extern s16 GetObjectTypeId();                               /* extern */
extern M2C_UNK SetObjectParam();               /* extern */
extern void UpdateObjectMTick();
extern void FreeObjectM();
extern void DrawObjectM();
extern void UpdateObjectM();
extern void AbsorbHitCallbackD();
__declspec(section ".data") extern f32 lbl_11_rodata_12A8;
__declspec(section ".data") extern f32 lbl_11_rodata_12D0;
__declspec(section ".data") extern f32 lbl_11_rodata_12D4;
__declspec(section ".data") extern f32 lbl_11_rodata_12D8;

void InitObjectM(u8 * __restrict arg0, s32 arg1) {
    u8 *self = arg0;
    f32 temp_f1;
    s32 temp_r29;
    u8 *phi_r30;
    s32 phi_r29;

    M2C_FIELD(self, s32 *, 0x128) = arg1;
    M2C_FIELD(self, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(self, s32 *, 0x128));
    M2C_FIELD(self, s16 *, 0x158) = 0;
    SetObjectParam(self, 0x3B);
    M2C_FIELD(self, s32 *, 0xA8) = 0x5A5;
    M2C_FIELD(self, s16 *, 0x12C) = 0x2CB;
    M2C_FIELD(self, f32 *, 0x1C8) = (f32) lbl_11_rodata_12D0;
    M2C_FIELD(self, void **, 0x130) = self;
    M2C_FIELD(self, u16 *, 0xC8) = (u16) (M2C_FIELD(self, u16 *, 0xC8) | 0xC000);
    M2C_FIELD(self, M2C_UNK **, 0xC4) = (M2C_UNK *) (&AbsorbHitCallbackD);
    SetObjectIdFromParam(self, M2C_FIELD(self, s32 *, 0x128));
    temp_f1 = lbl_11_rodata_12D4 * GetObjectParamFloat(M2C_FIELD(self, s32 *, 0x128), 0xC);
    M2C_FIELD(self, s32 *, 0x1B0) = (s32) (temp_f1 / lbl_11_rodata_12D8);
    M2C_FIELD(self, s32 *, 0x1B4) = (s32) ((lbl_11_rodata_12D4 * GetObjectParamFloat(M2C_FIELD(self, s32 *, 0x128), 0xB)) / lbl_11_rodata_12D8);
    M2C_FIELD(self, f32 *, 0x1B8) = (f32) lbl_11_rodata_12A8;
    M2C_FIELD(self, s16 *, 0x12E) = 0;
    M2C_FIELD(self, f32 *, 0x1BC) = (f32) lbl_11_rodata_12A8;
    M2C_FIELD(self, s32 *, 0x1C0) = 0;
    phi_r30 = self;
    for (phi_r29 = 0; phi_r29 < 4; phi_r29++) {
        M2C_FIELD(phi_r30, s32 *, 0x234) = GameRand16__Fi(3);
        M2C_FIELD(phi_r30, s32 *, 0x244) = GameRand16__Fi(3);
        phi_r30 += 4;
    }
    M2C_FIELD(self, s32 *, 0x1CC) = -1;
    M2C_FIELD(self, s16 *, 0xE) = 0x280;
    M2C_FIELD(self, M2C_UNK **, 0x20) = (M2C_UNK *) (&UpdateObjectM);
    M2C_FIELD(self, M2C_UNK **, 0x28) = (M2C_UNK *) (&FreeObjectM);
    M2C_FIELD(self, M2C_UNK **, 0x2C) = (M2C_UNK *) (&DrawObjectM);
    M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) | 1);
    M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) & 0xFFFFFFFD);
    M2C_FIELD(self, s8 *, 4) = 4;
    fn_80127D0C(self + 0x100, (s32) self, (s32) &UpdateObjectMTick);
    fn_801278A0(M2C_FIELD(self, u32 *, 0x100));
    M2C_FIELD(self, s8 *, 0xAC) = 2;
    M2C_FIELD(self, s32 *, 0x94) = GameRand16__Fi(3);
    SamplePositionCurve(M2C_FIELD(self, s32 *, 0x128), self + 0x80);
    fn_8003D75C(self);
}
