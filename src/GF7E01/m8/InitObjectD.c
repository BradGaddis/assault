#include "dolphin/types.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    s32 a;
    u16 b;
} T2;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T3;

extern s16 GetObjectTypeId(s32);
extern s32 GetObjectNameIdByPtr(s32, s32);
extern void SetObjectIdFromParam(void *, s32, f32, f32);
extern s32 FindNearestEntryIndex(void *, s32, void *, s32);
extern void fn_8002010C(void *, s32, s32);
extern void fn_800D335C(void *, s32, void *, s32, void *, void *, s32, s32, f32);
extern void fn_800D2EF8(void *, void *);
extern void fn_800D27A8(void *, f32);
extern void fn_800D1780(void *, s32, s32, s32, s32, s32);
extern void UpdateObjectD();
extern void ObjectEDraw();
extern void DamageAndKnockback();

extern T2 lbl_11_rodata_B98;
extern T3 lbl_11_rodata_BA0;
extern f32 lbl_11_rodata_BAC;
extern f32 lbl_11_rodata_BB0;
extern f32 lbl_11_rodata_BB4;
extern f32 lbl_11_rodata_BB8;
extern f32 lbl_11_rodata_BBC;
extern f32 lbl_11_rodata_BC0;

void InitObjectD(u8 *self, u8 *arg1) {
    T3 sp40 __attribute__((aligned(16)));
    T2 sp30;
    Pair sp28;
    Pair sp20;
    Pair sp18;
    Pair sp10;
    f32 f0;
    f32 f1;
    f32 f2;

    *(s16 *) (self + 0xF4) = GetObjectTypeId(*(s32 *) (self + 0x100));
    switch (*(s16 *) (self + 0xF4)) {
    default:
    case 6:
        fn_8002010C(self, 4, 0x1F);
        *(f32 *) (self + 0x134) = lbl_11_rodata_BAC;
        break;
    case 8:
        fn_8002010C(self, 4, 0x21);
        *(f32 *) (self + 0x134) = lbl_11_rodata_BB0;
        break;
    case 0x104:
        fn_8002010C(self, 4, 0x55);
        *(f32 *) (self + 0x134) = lbl_11_rodata_BB0;
        break;
    case 7:
        fn_8002010C(self, 4, 0x20);
        *(f32 *) (self + 0x134) = lbl_11_rodata_BB4;
        break;
    }
    *(s32 *) (self + 0xA8) = GetObjectNameIdByPtr(*(s32 *) (self + 0x100), 1);
    *(void **) (self + 0x20) = (void *) UpdateObjectD;
    *(void **) (self + 0x2C) = (void *) ObjectEDraw;
    *(s8 *) (self + 0xAC) = 2;
    *(u16 *) (self + 0xC8) |= 0xC000;
    *(void **) (self + 0xC4) = (void *) DamageAndKnockback;
    f2 = *(f32 *) (arg1 + 0);
    f1 = *(f32 *) (arg1 + 4);
    f0 = *(f32 *) (arg1 + 8);
    *(f32 *) (self + 0x80) = f2;
    *(f32 *) (self + 0x84) = f1;
    *(f32 *) (self + 0x88) = f0;
    SetObjectIdFromParam(self, *(s32 *) (self + 0x100), f1, f2);
    *(s32 *) (self + 0x11C) =
        FindNearestEntryIndex(self, *(s32 *) (self + 0x100), self + 0x110, 0);
    if (*(s16 *) (self + 0xF4) == 6) {
        sp30.a = lbl_11_rodata_B98.a;
        sp30.b = lbl_11_rodata_B98.b;
        sp40.a = lbl_11_rodata_BA0.a;
        sp40.b = lbl_11_rodata_BA0.b;
        sp40.c = lbl_11_rodata_BA0.c;
        fn_800D335C(&sp28, 0, self, 0xD9, &sp40, &sp30, 2, 1,
                    lbl_11_rodata_BB8);
        *(s32 *) (self + 0x1F0) = sp28.a;
        *(s32 *) (self + 0x1F4) = sp28.b;
        sp20.a = *(s32 *) (self + 0x1F0);
        sp20.b = *(s32 *) (self + 0x1F4);
        fn_800D2EF8(&sp20, self + 0x40);
        sp18.a = *(s32 *) (self + 0x1F0);
        sp18.b = *(s32 *) (self + 0x1F4);
        fn_800D27A8(&sp18, lbl_11_rodata_BBC);
        *(f32 *) (self + 0x1F8) = lbl_11_rodata_BB8;
        sp10.a = *(s32 *) (self + 0x1F0);
        sp10.b = *(s32 *) (self + 0x1F4);
        fn_800D1780(&sp10, 0xFF, 0xFF, 0xFF,
                    (s32) (lbl_11_rodata_BC0 * *(f32 *) (self + 0x1F8)), -1);
    }
}
