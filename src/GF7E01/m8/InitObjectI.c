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
extern void UpdateObjectITick();
extern void DrawObjectI();
extern void FreeObjectI();
extern void UpdateObjectI();
extern void AbsorbHitCallbackC();
__declspec(section ".data") extern f32 lbl_11_rodata_1038;
__declspec(section ".data") extern const f32 lbl_11_rodata_103C;
__declspec(section ".data") extern f32 lbl_11_rodata_1048;
__declspec(section ".data") extern f32 lbl_11_rodata_104C;
__declspec(section ".data") extern f32 lbl_11_rodata_1060;
extern u8 lbl_80230788[];
extern u8 lbl_80232E38_3B4[];

void InitObjectI(u8 const *arg0, s32 arg1) {
    f32 temp_f1;
    u32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, u32 *, 0x194) = GetTableValueForObjectB(M2C_FIELD(arg0, s32 *, 0x11C));
    M2C_FIELD(arg0, void **, 0x16C) = NULL;
    M2C_FIELD(arg0, u32 *, 0x198) = 0U;
    M2C_FIELD(arg0, s16 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    SetObjectParam(arg0, 0x31);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0x16C5;
    M2C_FIELD(arg0, void **, 0x16C) = (void *) lbl_80230788;
    if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x11C)) <= 1) {
        goto block_3;
    }
    temp_r3 = CreateObject(ObjectArena, (s32) arg0, -1, 0x400);
    if (temp_r3 == 0) {
        goto block_3;
    }
    M2C_FIELD(temp_r3, s16 *, 0xE) = 0x3F8;
    M2C_FIELD(arg0, u32 *, 0x198) = temp_r3;
block_3:
    fn_800950A4((u32) (arg0 + 0x170), M2C_FIELD(arg0, u32 *, 0x194), (u32) M2C_FIELD(arg0, void **, 0x16C), lbl_80232E38_3B4);
    M2C_FIELD(arg0, s16 *, 0x120) = 0x2CB;
    M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (M2C_FIELD(arg0, u16 *, 0xC8) | 0xC000);
    M2C_FIELD(arg0, unsigned int **, 0xC4) = (unsigned int *) (&AbsorbHitCallbackC);
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
    temp_f1 = lbl_11_rodata_1048 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x11C), 0xC);
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) (temp_f1 / lbl_11_rodata_104C);
    M2C_FIELD(arg0, s32 *, 0x154) = (s32) ((lbl_11_rodata_1048 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x11C), 0xB, &lbl_11_rodata_1048, temp_f1, lbl_11_rodata_1048)) / lbl_11_rodata_104C);
    M2C_FIELD(arg0, f32 *, 0x128) = (f32) lbl_11_rodata_1038;
    M2C_FIELD(arg0, s16 *, 0x122) = 0;
    M2C_FIELD(arg0, f32 *, 0x158) = (f32) lbl_11_rodata_1038;
    M2C_FIELD(arg0, f32 *, 0x15C) = (f32) lbl_11_rodata_103C;
    M2C_FIELD(arg0, f32 *, 0x12C) = (f32) lbl_11_rodata_1060;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x290;
    M2C_FIELD(arg0, unsigned int **, 0x20) = (unsigned int *) (&UpdateObjectI);
    M2C_FIELD(arg0, unsigned int **, 0x28) = (unsigned int *) (&FreeObjectI);
    M2C_FIELD(arg0, unsigned int **, 0x2C) = (unsigned int *) (&DrawObjectI);
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) | 1);
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFFFFFD);
    M2C_FIELD(arg0, s8 *, 4) = 4;
    fn_80127D0C(arg0 + 0x100, (s32) arg0, (s32) &UpdateObjectITick);
    fn_801278A0(M2C_FIELD(arg0, u32 *, 0x100));
    M2C_FIELD(arg0, s8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_80015AB8(3);
    SamplePositionCurve(M2C_FIELD(arg0, s32 *, 0x11C), arg0 + 0x160);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x160);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x164);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x168);
    fn_8003D75C(arg0);
    return;
}
