#include "dolphin/types.h"
#include "main/game_object.h"

extern u8 lbl_11_data_4D0[];
extern const f32 lbl_11_rodata_918[];
extern const f32 lbl_11_rodata_91C[];
extern const f32 lbl_11_rodata_920[];
extern u8 BattleState[];
extern void fn_8002010C(void *, s32, s32);
extern s32 GetObjectNameIdByPtr(s32, s32);
extern s16 GetObjectTypeId(s32);
extern void SetObjectIdFromParam(void *, s32);
extern s16 fn_80067D2C(s32, void *, s32, void *, s32);
extern void fn_8015E874(void *, void *, void *);
extern void GetEnemyCSubObjectOffset(void *);
extern void EnemyUpdateC();
extern void UpdateChargeTimer();
extern s32 SubObjectDamageCallback(u8 *, u8 *, u8 *);
extern void UpdateSubObject();
extern void PlaySubObjectSound();

void InitEnemyC(u8 *arg0, u8 *arg1) {
    u8 *p;
    u8 *q;
    u8 *s;
    u32 i;

    fn_8002010C(arg0, 4, -1);
    *(u8 *) (arg0 + 0xAC) = 2;
    *(s32 *) (arg0 + 0xA8) = GetObjectNameIdByPtr(*(s32 *) (arg0 + 0x100), 0);
    *(s16 *) (arg0 + 0xF4) = GetObjectTypeId(*(s32 *) (arg0 + 0x100));
    *(u32 *) (arg0 + 0x20) = (u32) EnemyUpdateC;
    *(u32 *) (arg0 + 0x2C) = (u32) UpdateChargeTimer;
    *(f32 *) (arg0 + 0xEC) = *(f32 *) (&lbl_11_rodata_91C[0]);
    *(f32 *) (arg0 + 0x130) = lbl_11_rodata_918[0];
    *(s32 *) (arg0 + 0xC4) = 0;
    *(f32 *) (arg0 + 0x80) = *(f32 *) (arg1 + 0);
    *(f32 *) (arg0 + 0x84) = *(f32 *) (arg1 + 4);
    *(f32 *) (arg0 + 0x88) = *(f32 *) (arg1 + 8);
    SetObjectIdFromParam(arg0, *(s32 *) (arg0 + 0x100));
    if (*(s16 *) (arg0 + 0xDE) < 0x32) {
        *(s16 *) (arg0 + 0xE0) = 0x2710;
        *(s16 *) (arg0 + 0xDE) = *(s16 *) (arg0 + 0xE0);
    }
    *(s16 *) (BattleState + 0xCC) = *(s16 *) (arg0 + 0xDE);
    *(s16 *) (BattleState + 0xCE) = *(s16 *) (arg0 + 0xE0);
    i = 0;
    p = lbl_11_data_4D0;
    do {
        q = (u8 *) CreateObject(ObjectArena, (u32)arg0, -1, 0x170);
        if (q != 0) {
            s = *(u8 **) (q + 0x10);
            fn_8002010C(q, 4, *(s32 *) (p + 0x24));
            if (*(s32 *) (p + 0x28) >= 0) {
                *(s16 *) (q + 0xDC) = fn_80067D2C(*(s32 *) (p + 0x28), q, 0, q + 0x40, 0x19FF);
            }
            *(u8 *) (q + 0xAC) = 2;
            *(u32 *) (q + 0x160) = (u32) lbl_11_data_4D0;
            *(s32 *) (q + 0xA8) = *(s32 *) (p + 0xC);
            *(s16 *) (q + 0xF4) = *(s16 *) (s + 0xF4);
            *(u32 *) (q + 0x20) = (u32) UpdateSubObject;
            *(u32 *) (q + 0x2C) = (u32) PlaySubObjectSound;
            if (*(s32 *) (p + 0x20) < *(s32 *) (s + 0x12C)) {
                *(s32 *) (s + 0x12C) = *(s32 *) (p + 0x20);
            }
            if (*(s32 *) (p + 0x20) < 0) {
                SetObjectIdFromParam(q, *(s32 *) (s + 0x100));
            } else {
                *(s16 *) (q + 0xE0) = 0x2710;
                *(s16 *) (q + 0xDE) = *(s16 *) (q + 0xE0);
                *(s32 *) (q + 0xC4) = 0;
            }
            *(u32 *) (q + 0xC4) = (u32) SubObjectDamageCallback;
            *(f32 *) (q + 0xEC) = lbl_11_rodata_920[0];
            *(u32 *) (q + 0x100) = (u32) i;
            *(f32 *) (q + 0x104) = lbl_11_rodata_918[0];
            fn_8015E874(q + 0x80, s + 0x80, p);
            *(s32 *) (q + 0x90) = (s32) *(f32 *) (p + 0x10);
            *(s32 *) (q + 0x94) = (s32) *(f32 *) (p + 0x14);
            *(s32 *) (q + 0x98) = (s32) *(f32 *) (p + 0x18);
        }
        i += 1;
        p += 0x30;
    } while (i < 0x1D);
    GetEnemyCSubObjectOffset(arg0);
}
