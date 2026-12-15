#include "dolphin/types.h"
#include "main/game_object.h"

extern u8 lbl_11_rodata_145C;
extern const f32 lbl_11_rodata_1368;

extern void BossDamageCallback();
extern void NoOpStub_2C22C();
extern void PlayBossAttackSfx();
extern void HideIfFlagSetA();
extern void UpdateM4BossChild();

extern void fn_8002010C(void *a, s32 b, s32 c);
extern void fn_8001F4C0(void *a, s32 b);
extern void fn_800139B8(void *a, void *b, s32 c, void *d);
extern void fn_80011CCC(void *a, void *b);
extern s32 fn_80015AFC(s32 a);

u8 *M4BossChild(s16 arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *p = (u8 *)CreateObject(ObjectArena, arg1, -1, 0x400);

    if (p != NULL) {
        *(s16 *) (p + 0xE) = 0x180;
        fn_8002010C(p, 4, 0x34);
        *(u8 **) (p + 0x1C) = &lbl_11_rodata_145C;
        *(u16 *) (p + 0xC8) = *(u16 *) (p + 0xC8) | 0x4000;
        *(u16 *) (p + 0xC8) = *(u16 *) (p + 0xC8) | 0x8000;
        fn_8001F4C0(p, 0x14);
        *(s16 *) (p + 0xE4) = 0;
        *(u8 **) (p + 0x20) = (u8 *) &UpdateM4BossChild;
        *(u8 **) (p + 0x24) = (u8 *) &HideIfFlagSetA;
        *(u16 *) (p + 6) = *(u16 *) (p + 6) | 1;
        *(u8 **) (p + 0x2C) = (u8 *) &PlayBossAttackSfx;
        *(u8 **) (p + 0x28) = (u8 *) &NoOpStub_2C22C;
        *(u8 **) (p + 0xC4) = (u8 *) &BossDamageCallback;
        *(u16 *) (p + 0xC8) = *(u16 *) (p + 0xC8) | 0x800;
        *(s16 *) (p + 0x174) = arg0;
        *(s16 *) (p + 0x17A) = 0;
        *(f32 *) (p + 0x100) = *(f32 *) ((u8 *) arg2 + 0);
        *(f32 *) (p + 0x104) = *(f32 *) ((u8 *) arg2 + 4);
        *(f32 *) (p + 0x108) = *(f32 *) ((u8 *) arg2 + 8);
        *(s16 *) (p + 0x118) = *(s16 *) ((u8 *) arg3 + 0);
        *(s16 *) (p + 0x11A) = *(s16 *) ((u8 *) arg3 + 2);
        *(s16 *) (p + 0x11C) = *(s16 *) ((u8 *) arg3 + 4);
        *(f32 *) (p + 0x10C) = lbl_11_rodata_1368;
        *(f32 *) (p + 0x110) = lbl_11_rodata_1368;
        *(f32 *) (p + 0x114) = lbl_11_rodata_1368;
        *(s16 *) (p + 0x11E) = 0;
        *(s16 *) (p + 0x120) = 0;
        *(s16 *) (p + 0x122) = 0;
        *(s16 *) (p + 0x160) = *(s16 *) ((u8 *) arg3 + 0);
        *(s16 *) (p + 0x162) = *(s16 *) ((u8 *) arg3 + 2);
        *(s16 *) (p + 0x164) = *(s16 *) ((u8 *) arg3 + 4);
        *(f32 *) (p + 0x154) = lbl_11_rodata_1368;
        *(f32 *) (p + 0x158) = lbl_11_rodata_1368;
        *(f32 *) (p + 0x15C) = lbl_11_rodata_1368;
        fn_800139B8(p + 0x124, p + 0x118, 4, p + 0x100);
        *(f32 *) (p + 0x80) = *(f32 *) (p + 0x100);
        *(f32 *) (p + 0x84) = *(f32 *) (p + 0x104);
        *(f32 *) (p + 0x88) = *(f32 *) (p + 0x108);
        *(s32 *) (p + 0x90) = *(s16 *) (p + 0x118);
        *(s32 *) (p + 0x94) = *(s16 *) (p + 0x11A);
        *(s32 *) (p + 0x98) = *(s16 *) (p + 0x11C);
        fn_80011CCC(p + 0x40, p + 0x124);
        *(s16 *) (p + 0x176) = 0;
        *(s16 *) (p + 0x178) = 0;
        *(s32 *) (p + 0x16C) = 0;
        *(s32 *) (p + 0x170) = 0;
        *(s32 *) (p + 0x170) = *(s32 *) (p + 0x170) + (fn_80015AFC(3) << 8);
        *(s16 *) (p + 0x17C) = 0;
        *(s16 *) (p + 0x17E) = 0;
        *(s8 *) (p + 0x166) = 0;
        *(s8 *) (p + 0x167) = 0;
        *(s8 *) (p + 0x168) = 0;
    }
    return p;
}
