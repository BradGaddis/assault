#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

s32 GetTableValueForObject(s32);                               /* extern */
s16 GetObjectTypeId(s32);                               /* extern */
u32 GetTableValueForObjectB(s32);                               /* extern */
void SetObjectParam(void *, s32);                      /* extern */
void InitAttackParams(void *, s32);                      /* extern */
f32 GetObjectParamFloat(s32, s32);                          /* extern */
void SetObjectIdFromParam(void *, s32, u32);                 /* extern */
void SamplePositionCurve(s32, void *);                      /* extern */
void fn_800950A4(void *, s32, void *, void *);              /* extern */
void fn_80127D0C(void *, void *, void *);           /* extern */
void fn_801278A0(u32);                              /* extern */
s32 fn_80015AB8(s32);                               /* extern */
void fn_8003D75C(void *);                           /* extern */
void UpdatePlayerAttack();                                 /* extern */
void FreePickupNode();                                 /* extern */
void DrawPickupNode();                                 /* extern */
void UpdatePickupNode();                                 /* extern */
void ApplyEnemyDeathImpulse();                                 /* extern */
extern const f32 lbl_11_rodata_CBC;
extern f32 lbl_11_rodata_CD0;
extern f32 lbl_11_rodata_CD4;
extern f32 lbl_11_rodata_CE0;
extern const f32 lbl_11_rodata_D34;
extern f32 lbl_11_rodata_D40;
extern f32 lbl_11_rodata_D44;
extern u8 lbl_80230768;
extern u8 lbl_80230774;
extern u8 lbl_802307F4;
extern u8 lbl_802335DC;
extern u8 lbl_802336A8;
extern u8 lbl_80233A5C;

void InitPickupNode(u8 *arg0, s32 arg1) {
    void *p;
    s32 n;
    u32 flags;
    f32 t;

    M2C_FIELD(arg0, s32 *, 0x128) = arg1;
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, s32 *, 0x128));
    M2C_FIELD(arg0, u32 *, 0x208) = GetTableValueForObjectB(M2C_FIELD(arg0, s32 *, 0x128));
    M2C_FIELD(arg0, void **, 0x1E0) = NULL;
    M2C_FIELD(arg0, u32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s16 *, 0x158) = 0;
    M2C_FIELD(arg0, void **, 0x210) = NULL;

    switch (M2C_FIELD(arg0, s16 *, 0xF4)) {
    case 0x21:
    case 0x22:
        SetObjectParam(arg0, 0x26);
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x21) {
            InitAttackParams(arg0 + 0x130, 0x42);
        } else {
            InitAttackParams(arg0 + 0x130, 0x43);
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        M2C_FIELD(arg0, void **, 0x210) = (void *) (arg0 + 0x214);
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x62E;
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CC;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D40;
        M2C_FIELD(arg0, void **, 0x228) = NULL;
        M2C_FIELD(arg0, s32 *, 0x22C) = (M2C_FIELD(arg0, s32 **, 0x228) != NULL) ? *M2C_FIELD(arg0, s32 **, 0x228) : -1;
        M2C_FIELD(arg0, f32 *, 0x230) = lbl_11_rodata_CBC;
        M2C_FIELD(arg0, void **, 0x234) = NULL;
        M2C_FIELD(arg0, s32 *, 0x238) = (M2C_FIELD(arg0, s32 **, 0x234) != NULL) ? *M2C_FIELD(arg0, s32 **, 0x234) : -1;
        M2C_FIELD(arg0, f32 *, 0x23C) = lbl_11_rodata_CBC;
        break;
    case 0x105:
        SetObjectParam(arg0, 0x26);
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x21) {
            InitAttackParams(arg0 + 0x130, 0x42);
        } else {
            InitAttackParams(arg0 + 0x130, 0x43);
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x5AE;
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CC;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D40;
        break;
    case 0x2A:
    case 0x2B:
        SetObjectParam(arg0, 0x2D);
        M2C_FIELD(arg0, void **, 0x1E0) = (void *) (&lbl_80230768);
        if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x128)) > 8) {
            p = (void *)CreateObject(ObjectArena, (u32) arg0, 0xFFFFFFFF, 0x400);
            if (p != NULL) {
                M2C_FIELD(p, s16 *, 0xE) = 0x3F8;
                M2C_FIELD(arg0, void **, 0x20C) = p;
            }
        }
        fn_800950A4(arg0 + 0x1E4, M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(arg0, void **, 0x1E0), (void *) (&lbl_802335DC));
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CC;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_CE0;
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x2A) {
            InitAttackParams(arg0 + 0x130, 0x46);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0x64A;
        } else {
            InitAttackParams(arg0 + 0x130, 0x47);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0x64C;
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        break;
    case 0x2C:
    case 0x2D:
        SetObjectParam(arg0, 0x2F);
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x5E0;
        M2C_FIELD(arg0, void **, 0x1E0) = (void *) (&lbl_80230774);
        if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x128)) > 8) {
            p = (void *)CreateObject(ObjectArena, (u32) arg0, 0xFFFFFFFF, 0x400);
            if (p != NULL) {
                M2C_FIELD(p, s16 *, 0xE) = 0x3F8;
                M2C_FIELD(arg0, void **, 0x20C) = p;
            }
        }
        fn_800950A4(arg0 + 0x1E4, M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(arg0, void **, 0x1E0), (void *) (&lbl_802336A8));
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CB;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D44;
        if (M2C_FIELD(arg0, s16 *, 0xF4) == 0x2C) {
            InitAttackParams(arg0 + 0x130, 0x48);
        } else {
            InitAttackParams(arg0 + 0x130, 0x49);
        }
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        break;
    case 0x42:
        SetObjectParam(arg0, 0x3D);
        M2C_FIELD(arg0, s32 *, 0xA8) = 0x5D9;
        M2C_FIELD(arg0, void **, 0x1E0) = (void *) (&lbl_802307F4);
        if (GetTableValueForObject(M2C_FIELD(arg0, s32 *, 0x128)) > 8) {
            p = (void *)CreateObject(ObjectArena, (u32) arg0, 0xFFFFFFFF, 0x400);
            if (p != NULL) {
                M2C_FIELD(p, s16 *, 0xE) = 0x3F8;
                M2C_FIELD(arg0, void **, 0x20C) = p;
            }
        }
        fn_800950A4(arg0 + 0x1E4, M2C_FIELD(arg0, s32 *, 0x208), M2C_FIELD(arg0, void **, 0x1E0), (void *) (&lbl_80233A5C));
        M2C_FIELD(arg0, s16 *, 0x12C) = 0x2CB;
        M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_11_rodata_D34;
        InitAttackParams(arg0 + 0x130, 0x4D);
        M2C_FIELD(arg0, void **, 0x130) = arg0;
        break;
    }

    flags = M2C_FIELD(arg0, u16 *, 0xC8);
    flags |= 0xC000;
    M2C_FIELD(arg0, u16 *, 0xC8) = flags;
    M2C_FIELD(arg0, void **, 0xC4) = (void *) ApplyEnemyDeathImpulse;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, s32 *, 0x128), flags);
    M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 0xC) / lbl_11_rodata_CD4);
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (lbl_11_rodata_CD0 * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x128), 0xB) / lbl_11_rodata_CD4);
    M2C_FIELD(arg0, f32 *, 0x1C8) = lbl_11_rodata_CBC;
    M2C_FIELD(arg0, s16 *, 0x12E) = 0;
    M2C_FIELD(arg0, f32 *, 0x1DC) = lbl_11_rodata_CBC;
    M2C_FIELD(arg0, s32 *, 0x39C) = -1;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x3A0;
    M2C_FIELD(arg0, void **, 0x20) = (void *) UpdatePickupNode;
    M2C_FIELD(arg0, void **, 0x28) = (void *) FreePickupNode;
    M2C_FIELD(arg0, void **, 0x2C) = (void *) DrawPickupNode;
    M2C_FIELD(arg0, u16 *, 6) = M2C_FIELD(arg0, u16 *, 6) | 1;
    M2C_FIELD(arg0, u16 *, 6) = M2C_FIELD(arg0, u16 *, 6) & 0xFFFFFFFD;
    M2C_FIELD(arg0, u8 *, 4) = 4;
    fn_80127D0C(arg0 + 0x100, arg0, (void *) UpdatePlayerAttack);
    fn_801278A0(M2C_FIELD(arg0, u32 *, 0x100));
    M2C_FIELD(arg0, u8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0x94) = fn_80015AB8(3);
    SamplePositionCurve(M2C_FIELD(arg0, s32 *, 0x128), arg0 + 0x80);
    fn_8003D75C(arg0);
}
