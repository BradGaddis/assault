#include "dolphin/types.h"
#include "main/game_object.h"

extern void AccumulateDamage();
extern void DrawMissionEffect();
extern void UpdateMissionEffect();
extern void UpdateMissionEffectTransform();
extern u8 lbl_11_rodata_640[];
extern f32 lbl_11_rodata_680[];
extern u8 ScenarioState[];

extern void fn_8002010C(void *, s32, s32);
extern void fn_8001F4C0(void *, s32);
extern void fn_80025FD0(void *, s32, void *, s32);
extern void fn_80067D2C(s32, void *, s32, void *, s32);

s32 SpawnMissionEffect0E(s32 arg0) {
    u8 *p;
    u8 *e;
    u32 i;

    e = lbl_11_rodata_640 + 0xE;
    for (i = 0; i < 6; i++) {
        p = (u8 *)CreateObject(ObjectArena, arg0, -1, 0x180);
        if (p != NULL) {
            fn_8002010C(p, 4, *(u16 *) (lbl_11_rodata_640 + 0x16));
            *(u16 *) (p + 0xC8) = 0xA00;
            if (*(u8 *) (lbl_11_rodata_640 + 0x1A) & 2) {
                *(u16 *) (p + 0xC8) |= 0xC000;
            }
            fn_8001F4C0(p, *(u16 *) e);
            *(s16 *) (p + 0xE4) = 0;
            *(s32 *) (p + 0xA8) = *(u16 *) (lbl_11_rodata_640 + 0x10);
            if (*(u8 *) (ScenarioState + 0x13E) == 1 &&
                *(s16 *) (lbl_11_rodata_640 + 0x12) == 0x94) {
                *(s32 *) (p + 0xA8) = 0x59C;
            }
            *(u16 *) (p + 0x16C) = *(u16 *) (lbl_11_rodata_640 + 0x18);
            if (*(s16 *) (lbl_11_rodata_640 + 0x12) >= 0) {
                fn_80025FD0(p, *(s16 *) (lbl_11_rodata_640 + 0x12), p, 0x1FF);
                if (*(s16 *) (lbl_11_rodata_640 + 0x12) == 0x29F) {
                    fn_80067D2C(0x2A0, p, 0, p + 0x40, 0x200E);
                }
            }
            *(void **) (p + 0x20) = (void *) UpdateMissionEffect;
            *(void **) (p + 0x24) = (void *) UpdateMissionEffectTransform;
            *(void **) (p + 0x2C) = (void *) DrawMissionEffect;
            *(void **) (p + 0xC4) = (void *) AccumulateDamage;
            *(f32 *) (p + 0x80) = lbl_11_rodata_680[i * 3];
            *(f32 *) (p + 0x84) = lbl_11_rodata_680[i * 3 + 1];
            *(f32 *) (p + 0x88) = lbl_11_rodata_680[i * 3 + 2];
            *(s16 *) (p + 0x168) = *(s16 *) (lbl_11_rodata_640 + 0x14);
            *(void **) (p + 0x170) = (void *) e;
        }
    }
    return 0;
}
