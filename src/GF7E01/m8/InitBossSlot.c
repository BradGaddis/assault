#include "dolphin/types.h"
#include "m2c_macros.h"

extern s32 GetTableValueForObjectB();                               /* extern */
extern f32 GetObjectParamFloat();     /* extern */
extern M2C_UNK SetObjectIdFromParam();              /* extern */
extern M2C_UNK SamplePositionCurve();                   /* extern */
extern s16 GetObjectTypeId();                               /* extern */
extern M2C_UNK SetObjectParam();               /* extern */
extern M2C_UNK InitAttackParams();               /* extern */
extern void UpdateBossSlotTick();
extern void FreeBossSlot();
extern void DrawBossSlot();
extern void UpdateBossSlot();
extern void DamageBossSlot();
__declspec(section ".data") extern f32 lbl_11_rodata_11B0;
__declspec(section ".data") extern f32 lbl_11_rodata_11B4;
__declspec(section ".data") extern f32 lbl_11_rodata_11C0;
__declspec(section ".data") extern f32 lbl_11_rodata_11C4;
__declspec(section ".data") extern f32 lbl_11_rodata_1200;

void InitBossSlot(u8 * __restrict arg0, s32 arg1) {
    u8 *self = arg0;
    f32 temp_f1;
    u32 temp_r5;

    M2C_FIELD(self, s32 *, 0x128) = arg1;
    M2C_FIELD(self, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(self, s32 *, 0x128));
    M2C_FIELD(self, s32 *, 0x210) = GetTableValueForObjectB(M2C_FIELD(self, s32 *, 0x128));
    M2C_FIELD(self, s32 *, 0x1E8) = 0;
    M2C_FIELD(self, s32 *, 0x214) = 0;
    M2C_FIELD(self, s16 *, 0x158) = 0;
    M2C_FIELD(self, s32 *, 0x218) = 0;
    SetObjectParam(self, 0x56);
    InitAttackParams(self + 0x130, 0x44);
    M2C_FIELD(self, void **, 0x130) = self;
    M2C_FIELD(self, s32 *, 0xA8) = 0x5AE;
    M2C_FIELD(self, s16 *, 0x12C) = 0x2CC;
    M2C_FIELD(self, f32 *, 0x1E0) = (f32) lbl_11_rodata_1200;
    temp_r5 = M2C_FIELD(self, u16 *, 0xC8) | 0xC000;
    M2C_FIELD(self, u16 *, 0xC8) = temp_r5;
    M2C_FIELD(self, M2C_UNK **, 0xC4) = (M2C_UNK *) (&DamageBossSlot);
    M2C_FIELD(self, s32 *, 0x1B8) = 0;
    M2C_FIELD(self, s32 *, 0x1B4) = 0;
    M2C_FIELD(self, s32 *, 0x1B0) = 0;
    SetObjectIdFromParam(self, M2C_FIELD(self, s32 *, 0x128), temp_r5);
    temp_f1 = lbl_11_rodata_11C0 * GetObjectParamFloat(M2C_FIELD(self, s32 *, 0x128), 0xC);
    M2C_FIELD(self, s32 *, 0x1C0) = (s32) (temp_f1 / lbl_11_rodata_11C4);
    M2C_FIELD(self, s32 *, 0x1C4) = (s32) ((lbl_11_rodata_11C0 * GetObjectParamFloat(M2C_FIELD(self, s32 *, 0x128), 0xB, &lbl_11_rodata_11C0, temp_f1, lbl_11_rodata_11C0)) / lbl_11_rodata_11C4);
    M2C_FIELD(self, f32 *, 0x1C8) = (f32) lbl_11_rodata_11B0;
    M2C_FIELD(self, s16 *, 0x12E) = 0;
    M2C_FIELD(self, f32 *, 0x1E4) = (f32) lbl_11_rodata_11B0;
    M2C_FIELD(self, f32 *, 0x1CC) = (f32) lbl_11_rodata_11B0;
    M2C_FIELD(self, f32 *, 0x1DC) = (f32) lbl_11_rodata_11B4;
    M2C_FIELD(self, s16 *, 0xE) = 0x3B0;
    M2C_FIELD(self, M2C_UNK **, 0x20) = (M2C_UNK *) (&UpdateBossSlot);
    M2C_FIELD(self, M2C_UNK **, 0x28) = (M2C_UNK *) (&FreeBossSlot);
    M2C_FIELD(self, M2C_UNK **, 0x2C) = (M2C_UNK *) (&DrawBossSlot);
    M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) | 1);
    M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) & 0xFFFFFFFD);
    M2C_FIELD(self, s8 *, 4) = 4;
    fn_80127D0C(self + 0x100, (s32) self, (s32) &UpdateBossSlotTick);
    fn_801278A0(M2C_FIELD(self, u32 *, 0x100));
    M2C_FIELD(self, s8 *, 0xAC) = 2;
    M2C_FIELD(self, s32 *, 0x94) = GameRand16__Fi(3);
    SamplePositionCurve(M2C_FIELD(self, s32 *, 0x128), self + 0x80);
    fn_8003D75C(self);
    return;
}
