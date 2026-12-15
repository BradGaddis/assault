#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern s32 GetTableValueForObject();                               /* extern */
extern u32 GetTableValueForObjectB();                               /* extern */
extern f32 GetObjectParamFloat();     /* extern */
extern M2C_UNK SetObjectIdFromParam();                   /* extern */
extern M2C_UNK SamplePositionCurve();                   /* extern */
extern s16 GetObjectTypeId();                               /* extern */
extern M2C_UNK SetObjectParam();               /* extern */
extern void UpdateObjectLTick();
extern void FreeObjectL();
extern void DrawObjectL();
extern void UpdateObjectL();
extern void DamageObjectL();
__declspec(section ".data") extern const f32 lbl_11_rodata_123C;
__declspec(section ".data") extern f32 lbl_11_rodata_1254;
__declspec(section ".data") extern const f32 lbl_11_rodata_1258;
__declspec(section ".data") extern f32 lbl_11_rodata_1278;
extern M2C_UNK lbl_80230734;
extern M2C_UNK lbl_80232E38;

void InitObjectL(u8 const *arg0, s32 arg1) {
    u32 temp_r3;
    f32 temp_f1;

    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, u32 *, 0x180) = GetTableValueForObjectB(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, void **, 0x158) = NULL;
    M2C_FIELD(arg0, u32 *, 0x184) = 0U;
    M2C_FIELD(arg0, s16 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    SetObjectParam(arg0, 0x57);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0x5B0;
    M2C_FIELD(arg0, void **, 0x158) = (void *) &lbl_80230734;
    if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x11C)) <= 8) {
        goto block_3;
    }
    temp_r3 = CreateObject(ObjectArena, (s32) arg0, -1, 0x400);
    if (temp_r3 == 0) {
        goto block_3;
    }
    M2C_FIELD(temp_r3, s16 *, 0xE) = 0x3F8;
    M2C_FIELD(arg0, u32 *, 0x184) = temp_r3;
block_3:
    fn_800950A4((u32) (arg0 + 0x15C), M2C_FIELD(arg0, u32 *, 0x180), (u32) M2C_FIELD(arg0, void **, 0x158), (u32) &lbl_80232E38);
    M2C_FIELD(arg0, s16 *, 0x120) = 0x2CD;
    M2C_FIELD(arg0, f32 *, 0x12C) = (f32) lbl_11_rodata_1278;
    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 0xC000);
    M2C_FIELD(arg0, unsigned int **, 0xC4) = (unsigned int *) (&DamageObjectL);
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
    temp_f1 = lbl_11_rodata_1254 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x11C), 0xC);
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) (temp_f1 / lbl_11_rodata_1258);
    M2C_FIELD(arg0, s32 *, 0x154) = (s32) ((lbl_11_rodata_1254 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x11C), 0xB, &lbl_11_rodata_1254, temp_f1, lbl_11_rodata_1254)) / lbl_11_rodata_1258);
    M2C_FIELD(arg0, f32 *, 0x128) = (f32) lbl_11_rodata_123C;
    M2C_FIELD(arg0, s16 *, 0x122) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x380;
    M2C_FIELD(arg0, unsigned int **, 0x20) = (unsigned int *) (&UpdateObjectL);
    M2C_FIELD(arg0, unsigned int **, 0x28) = (unsigned int *) (&FreeObjectL);
    M2C_FIELD(arg0, unsigned int **, 0x2C) = (unsigned int *) (&DrawObjectL);
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 1);
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFFFFFD);
    M2C_FIELD(arg0, s8 *, 4) = 4;
    fn_80127D0C(arg0 + 0x100, (s32) arg0, (s32) &UpdateObjectLTick);
    fn_801278A0(M2C_FIELD(arg0, u32 *, 0x100));
    M2C_FIELD(arg0, s8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_80015AB8(3);
    SamplePositionCurve(M2C_FIELD(arg0, s32 *, 0x11C), arg0 + 0x80);
    fn_8003D75C(arg0);
    return;
}
