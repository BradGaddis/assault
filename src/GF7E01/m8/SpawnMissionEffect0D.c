#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern void AccumulateDamage();
extern void DrawMissionEffect();
extern void UpdateMissionEffect();
extern void UpdateMissionEffectTransform();
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_640;
extern M2C_UNK ScenarioState;

u32 SpawnMissionEffect0D(s32 arg0, void **arg1) {
    u32 temp_r3;
    u32 temp_ret;
    void *temp_r30;

    temp_r30 = *arg1;
    temp_ret = CreateObject(ObjectArena, arg0, -1, 0x180);
    temp_r3 = temp_ret;
    if (temp_r3 != 0) {
        fn_8002010C((void *) temp_r3, 4U, (u32) M2C_FIELD(&lbl_11_rodata_640, u16 *, 8));
        M2C_FIELD(temp_r3, u16 *, 0xC8) = 0xA00U;
        if (M2C_FIELD(&lbl_11_rodata_640, u8 *, 0xC) & 2) {
            M2C_FIELD(temp_r3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_r3, u16 *, 0xC8) | 0xC000);
        }
        fn_8001F4C0((void *) temp_r3, (s32) M2C_FIELD(&lbl_11_rodata_640, u16 *, 0));
        M2C_FIELD(temp_r3, s16 *, 0xE4) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xA8) = (s32) M2C_FIELD(&lbl_11_rodata_640, u16 *, 2);
        if ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x13E) == 1) {
            if ((s16) M2C_FIELD(&lbl_11_rodata_640, s16 *, 4) == 0x94) {
                M2C_FIELD(temp_r3, s32 *, 0xA8) = 0x59C;
            }
        }
        M2C_FIELD(temp_r3, u16 *, 0x16C) = (u16) M2C_FIELD(&lbl_11_rodata_640, u16 *, 0xA);
        if ((s16) M2C_FIELD(&lbl_11_rodata_640, s16 *, 4) >= 0) {
            fn_80025FD0((void *) temp_r3, (s32) M2C_FIELD(&lbl_11_rodata_640, s16 *, 4), (s32) temp_r3, 0x1FF);
            if ((s16) M2C_FIELD(&lbl_11_rodata_640, s16 *, 4) == 0x29F) {
                fn_80067D2C(0x2A0U, temp_r3, 0U, temp_r3 + 0x40, 0x200EU);
            }
        }
        M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *) (&UpdateMissionEffect);
        M2C_FIELD(temp_r3, unsigned int **, 0x24) = (unsigned int *) (&UpdateMissionEffectTransform);
        M2C_FIELD(temp_r3, unsigned int **, 0x2C) = (unsigned int *) (&DrawMissionEffect);
        M2C_FIELD(temp_r3, unsigned int **, 0xC4) = (unsigned int *) (&AccumulateDamage);
        M2C_FIELD(temp_r3, f32 *, 0x80) = (f32) M2C_FIELD(temp_r30, f32 *, 0);
        M2C_FIELD(temp_r3, f32 *, 0x84) = (f32) M2C_FIELD(temp_r30, f32 *, 4);
        M2C_FIELD(temp_r3, f32 *, 0x88) = (f32) M2C_FIELD(temp_r30, f32 *, 8);
        M2C_FIELD(temp_r3, s16 *, 0x168) = (s16) M2C_FIELD(&lbl_11_rodata_640, s16 *, 6);
        M2C_FIELD(temp_r3, unsigned int **, 0x170) = (unsigned int *) &lbl_11_rodata_640;
    }
    return temp_r3;
}
