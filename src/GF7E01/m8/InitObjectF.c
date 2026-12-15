#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern s16 GetObjectTypeId(u32);
extern u32 fn_801273AC(void);
extern void SetObjectParam(void *, s32);
extern void fn_8002010C(u32, s32, s32);
extern u32 fn_80067D2C(u32, void *, s32, void *, u32);
extern void fn_800950A4(void *, u32, void *, void *);
extern void fn_80094D18(void *, s32, u32);
extern void SetObjectIdFromParam(void *, u32);
extern void SamplePositionCurve(u32, void *);
extern void fn_8003D75C(void *);
extern void fn_8015D214(void *);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8015D25C(void *);
extern void fn_80127D0C(void *, void *, void *, u32);
extern void fn_801278A0(u32);
extern u32 fn_80015AB8(s32);
extern void UpdatePlayerMovement(void);
extern void DrawObjectF(void);
extern void FreeObjectFSounds(void);
extern void FreeObjectFSound2(void);
extern void UpdateObjectF(void);
extern void RejectHitCallback(void);
extern void AbsorbHitCallback(void);
extern u8 lbl_80230734[];
extern u8 lbl_80232E38[];
extern M2C_UNK lbl_11_rodata_D94;
extern f32 lbl_11_rodata_E98;
extern f32 lbl_11_rodata_EE4;
extern f32 lbl_11_rodata_EE8;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

void InitObjectF(u8 *arg0, s32 arg1) {
    Vec v;
    s32 *temp_r3_2;
    s32 *temp_r3_3;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r5;
    u32 tempt;
    f32 fzero;
    u32 temp_r3;
    u32 temp_r8;
    u32 temp_ret;

    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, u32 *, 0x11C));
    M2C_FIELD(arg0, u32 *, 0x1D4) = fn_801273AC();
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, void **, 0x1AC) = NULL;
    switch ((s16) M2C_FIELD(arg0, s16 *, 0xF4)) {
    case 0x23:
        SetObjectParam(arg0, 0x28);
        temp_ret = CreateObject(ObjectArena, (u32)arg0, -1, 0x400);
        temp_r3 = temp_ret;
        if (temp_r3 != 0) {
            fn_8002010C(temp_r3, 2, 0x29);
            M2C_FIELD(temp_r3, s16 *, 0xE) = 0xF0;
            M2C_FIELD(temp_r3, s8 *, 4) = 2;
            M2C_FIELD(temp_r3, void **, 0x28) = (void *) &FreeObjectFSound2;
            M2C_FIELD(arg0, u32 *, 0x1A0) = temp_r3;
            M2C_FIELD(M2C_FIELD(arg0, u32 *, 0x1A0), void **, 0xC4) = (void *) &RejectHitCallback;
            M2C_FIELD(M2C_FIELD(arg0, u32 *, 0x1A0), s16 *, 0xC8) = 0x100;
            temp_r8 = M2C_FIELD(arg0, u32 *, 0x1A0);
            M2C_FIELD(temp_r8, u16 *, 6) = (u16) (M2C_FIELD(temp_r8, u16 *, 6) & 0xFFFFFFFD);
            M2C_FIELD(temp_r3, u32 *, 0xE0) = fn_80067D2C(0x9B, (void *) temp_r3, 0, arg0 + 0x160, 0x209E);
        }
        M2C_FIELD(arg0, void **, 0x1AC) = (void *) (&lbl_80230734[0x20]);
        fn_800950A4(arg0 + 0x1B0, M2C_FIELD(arg0, u32 *, 0x1D4), M2C_FIELD(arg0, void **, 0x1AC), (void *) (&lbl_80232E38[0x780]));
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x633;
        M2C_FIELD(arg0, s16 *, 0x120) = 0x2CB;
        break;
    }
    temp_r5 = M2C_FIELD(arg0, u16 *, 0xC8) | 0xC000;
    M2C_FIELD(arg0, u16 *, 0xC8) = temp_r5;
    M2C_FIELD(arg0, void **, 0xC4) = (void *) &AbsorbHitCallback;
    fn_80094D18(arg0 + 0x1B0, 1, temp_r5);
    fzero = lbl_11_rodata_E98;
    M2C_FIELD(arg0, f32 *, 0x124) = fzero;
    M2C_FIELD(arg0, s16 *, 0x122) = 0;
    M2C_FIELD(arg0, f32 *, 0x134) = fzero;
    M2C_FIELD(arg0, f32 *, 0x138) = fzero;
    M2C_FIELD(arg0, f32 *, 0x13C) = fzero;
    M2C_FIELD(arg0, f32 *, 0x140) = fzero;
    M2C_FIELD(arg0, f32 *, 0x144) = fzero;
    M2C_FIELD(arg0, f32 *, 0x1A8) = fzero;
    M2C_FIELD(arg0, s32 *, 0x344) = -1;
    M2C_FIELD(arg0, s32 *, 0x348) = -1;
    M2C_FIELD(arg0, f32 *, 0x34C) = fzero;
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, u32 *, 0x11C));
    M2C_FIELD(arg0, s16 *, 0xE) = 0x360;
    M2C_FIELD(arg0, void **, 0x20) = (void *) &UpdateObjectF;
    M2C_FIELD(arg0, void **, 0x28) = (void *) &FreeObjectFSounds;
    M2C_FIELD(arg0, void **, 0x2C) = (void *) &DrawObjectF;
    tempt = M2C_FIELD(arg0, u16 *, 6) | 1;
    M2C_FIELD(arg0, u16 *, 6) = tempt;
    tempt = M2C_FIELD(arg0, u16 *, 6) & 0xFFFFFFFD;
    M2C_FIELD(arg0, u16 *, 6) = tempt;
    M2C_FIELD(arg0, s8 *, 4) = 4;
    fn_80127D0C(arg0 + 0x100, arg0, (void *) &UpdatePlayerMovement, tempt);
    fn_801278A0(M2C_FIELD(arg0, u32 *, 0x100));
    v = *(Vec *) &lbl_11_rodata_D94;
    M2C_FIELD(arg0, f32 *, 0x9C) = v.x;
    M2C_FIELD(arg0, f32 *, 0xA0) = v.y;
    M2C_FIELD(arg0, f32 *, 0xA4) = v.z;
    M2C_FIELD(arg0, s8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_80015AB8(3);
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    SamplePositionCurve(M2C_FIELD(arg0, u32 *, 0x11C), arg0 + 0x80);
    fn_8003D75C(arg0);
    fn_8015D214(arg0 + 0x40);
    fn_8015D840(lbl_11_rodata_E98, lbl_11_rodata_EE4, lbl_11_rodata_EE8);
    fn_8015D25C(arg0 + 0x160);
    M2C_FIELD(arg0, s32 *, 0x12C) = -1;
    M2C_FIELD(arg0, u32 *, 0x130) = fn_80067D2C(0x9A, arg0, 0, arg0 + 0x40, 0x101F);
    M2C_FIELD(arg0, s32 **, 0x32C) = NULL;
    temp_r3_2 = M2C_FIELD(arg0, s32 **, 0x32C);
    if (temp_r3_2 != NULL) {
        var_r0 = *temp_r3_2;
    } else {
        var_r0 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x330) = var_r0;
    M2C_FIELD(arg0, f32 *, 0x334) = lbl_11_rodata_E98;
    M2C_FIELD(arg0, s32 **, 0x338) = NULL;
    temp_r3_3 = M2C_FIELD(arg0, s32 **, 0x338);
    if (temp_r3_3 != NULL) {
        var_r0_2 = *temp_r3_3;
    } else {
        var_r0_2 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x33C) = var_r0_2;
    M2C_FIELD(arg0, f32 *, 0x340) = lbl_11_rodata_E98;
}
