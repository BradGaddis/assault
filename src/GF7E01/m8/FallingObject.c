#include "dolphin/types.h"

extern f32 FrameDeltaTime;

typedef struct { f32 x; f32 y; f32 z; } Vec;

extern f32 GetObjectParamFloat();
extern void GetAngleFromEntry();
extern void ComputeRandomScatterPosition();
extern void fn_801269FC();
extern f32 fn_80020510();
extern void fn_800319F0();
extern void fn_8015D1C4();
extern void fn_8015D484();
extern void fn_8015D2A4();
extern void fn_8015EAE8();
extern void fn_800284DC();
extern void fn_8001F548();
extern u32 StepAngleToward();
extern void fn_800CF3D0();
extern const f32 lbl_11_rodata_B74;
extern const f32 lbl_11_rodata_B78;
extern const f32 lbl_11_rodata_B7C;
extern const f32 lbl_11_rodata_B80;
extern const f32 lbl_11_rodata_B84;
extern const f32 lbl_11_rodata_B88;
extern const f32 lbl_11_rodata_B8C;
extern const f32 lbl_11_rodata_B90;
extern u8 lbl_80223480[];
extern s32 lbl_80385AFC;
extern f32 lbl_11_rodata_B94;
extern void fn_80070C78();
extern f32 fn_80070B80();
extern void fn_80020318();
extern void fn_8015D660();
extern void fn_8015D25C();
extern void fn_8015D214();
extern void BeginEffectRender();
extern void fn_80162108();
extern void fn_801621B0();
extern void EndEffectRender();

/* ---- UpdateFallingObject ---- */
void UpdateFallingObject(u8 *self) {
    Vec diff __attribute__((aligned(16)));
    u8 b1[16] __attribute__((aligned(16)));
    u8 b2[16] __attribute__((aligned(16)));
    s32 sa;
    s32 sb;
    f32 dist;
    s32 v;

    switch (*(s32 *)(self + 0x34)) {
    case 0:
        GetAngleFromEntry(*(u32 *)(self + 0x100), self + 0x140, self + 0x14C, self + 0x150);
        *(f32 *)(self + 0x158) = GetObjectParamFloat(*(s32 *)(self + 0x100), 4);
        *(f32 *)(self + 0x154) = GetObjectParamFloat(*(s32 *)(self + 0x100), 3);
        *(f32 *)(self + 0x120) = GetObjectParamFloat(*(s32 *)(self + 0x100), 1);
        if (lbl_11_rodata_B74 == *(f32 *)(self + 0x120)) {
            *(f32 *)(self + 0x120) = lbl_11_rodata_B78;
        }
        *(f32 *)(self + 0x128) = GetObjectParamFloat(*(s32 *)(self + 0x100), 6);
        if (lbl_11_rodata_B74 == *(f32 *)(self + 0x128)) {
            *(f32 *)(self + 0x128) = lbl_11_rodata_B7C;
        }
        *(f32 *)(self + 0x130) = GetObjectParamFloat(*(s32 *)(self + 0x100), 7);
        if (lbl_11_rodata_B74 == *(f32 *)(self + 0x130)) {
            *(f32 *)(self + 0x130) = lbl_11_rodata_B80;
        }
        *(f32 *)(self + 0x11C) = lbl_11_rodata_B84;
        *(f32 *)(self + 0x124) = lbl_11_rodata_B84;
        *(f32 *)(self + 0x12C) = lbl_11_rodata_B84;
        ComputeRandomScatterPosition(self + 0x140, self + 0x110, &lbl_11_rodata_B84,
                    *(f32 *)(self + 0x14C), *(f32 *)(self + 0x150));
        *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        break;
    case 1:
        fn_801269FC(NULL, self + 0x110);
        diff.x = *(f32 *)(self + 0x110) - *(f32 *)(self + 0x80);
        diff.y = *(f32 *)(self + 0x114) - *(f32 *)(self + 0x84);
        diff.z = *(f32 *)(self + 0x118) - *(f32 *)(self + 0x88);
        dist = fn_80020510(&diff, &diff);
        fn_800319F0(&sa, &sb, &diff);
        if (dist < *(f32 *)(self + 0x154)) {
            if (*(f32 *)(self + 0x12C) < lbl_11_rodata_B74) {
                if (*(f32 *)(self + 0x124) < lbl_11_rodata_B74) {
                    *(f32 *)(self + 0x124) = *(f32 *)(self + 0x128);
                    fn_8015D1C4();
                    fn_8015D484(*(u32 *)(self + 0x94));
                    fn_8015D2A4(*(u32 *)(self + 0x90));
                    fn_8015EAE8(b1, &lbl_80223480);
                    fn_800284DC(self, self + 0x80, b1, 0x69);
                    *(f32 *)(self + 0x11C) = *(f32 *)(self + 0x120);
                }
            }
        }
        if (dist < *(f32 *)(self + 0xEC)) {
            fn_8001F548(self, 0);
        }
        if (*(s16 *)(self + 0xF4) != 0xB) {
            u32 d;
            *(u32 *)(self + 0x94) = *(u32 *)(self + 0x94) + 0x200;
            d = (u16)*(u32 *)(self + 0x94);
            if ((s32)d >= 0x8000) {
                d -= 0x10000;
            }
            *(u32 *)(self + 0x94) = d;
        }
        v = (s32)((lbl_11_rodata_B88 * (FrameDeltaTime * GetObjectParamFloat(*(s32 *)(self + 0x100), 0xA))) / lbl_11_rodata_B8C);
        if (v == 0) {
            v = lbl_80385AFC / 2;
        }
        *(u32 *)(self + 0x90) = StepAngleToward(*(u32 *)(self + 0x90), sa, v);
        v = (s32)((lbl_11_rodata_B88 * (FrameDeltaTime * GetObjectParamFloat(*(s32 *)(self + 0x100), 9))) / lbl_11_rodata_B8C);
        if (v == 0) {
            v = lbl_80385AFC / 2;
        }
        *(u32 *)(self + 0x94) = StepAngleToward(*(u32 *)(self + 0x94), sb, v);
        if (*(f32 *)(self + 0x124) > lbl_11_rodata_B74) {
            *(f32 *)(self + 0x124) = *(f32 *)(self + 0x124) - FrameDeltaTime;
            if (*(f32 *)(self + 0x124) > lbl_11_rodata_B74) {
                *(f32 *)(self + 0x11C) = *(f32 *)(self + 0x11C) - FrameDeltaTime;
                if (*(f32 *)(self + 0x11C) < lbl_11_rodata_B74) {
                    fn_8015D1C4();
                    fn_8015D484(*(u32 *)(self + 0x94));
                    fn_8015D2A4(*(u32 *)(self + 0x90));
                    fn_8015EAE8(b2, &lbl_80223480);
                    fn_800284DC(self, self + 0x80, b2, 0x69);
                    fn_800CF3D0(self, 0x69, self + 0x40, 0, 1, lbl_11_rodata_B90);
                    *(f32 *)(self + 0x11C) = *(f32 *)(self + 0x120);
                }
            } else {
                *(f32 *)(self + 0x124) = lbl_11_rodata_B84;
                *(f32 *)(self + 0x11C) = lbl_11_rodata_B84;
                *(f32 *)(self + 0x12C) = *(f32 *)(self + 0x130);
            }
            *(u32 *)(self + 0x134) = *(u32 *)(self + 0x134) + lbl_80385AFC * 2;
        } else if (*(f32 *)(self + 0x12C) > lbl_11_rodata_B74) {
            *(f32 *)(self + 0x12C) = *(f32 *)(self + 0x12C) - FrameDeltaTime;
            if (*(f32 *)(self + 0x12C) <= lbl_11_rodata_B74) {
                *(f32 *)(self + 0x12C) = lbl_11_rodata_B84;
            }
        }
        break;
    }
}

/* ---- FallingObjectDrawAlt ---- */
void FallingObjectDrawAlt(u8 *self) {
    u8 buf[0x40] __attribute__((aligned(16)));
    u32 a;
    u32 b;
    f32 f;

    fn_80070C78(self + 0x80, lbl_11_rodata_B94, lbl_11_rodata_B90);
    f = fn_80070B80();
    if (f <= lbl_11_rodata_B74) {
        return;
    }
    fn_8015D1C4();
    fn_80020318(self + 0x80);
    fn_8015D484(*(s32 *) (self + 0x94));
    fn_8015D2A4(*(s32 *) (self + 0x90));
    b = *(u32 *) (self + 0x134);
    a = *(u32 *) (self + 0x98);
    {
        u32 d = (u16) (a - b);
        if ((s32) d >= 0x8000) {
            d -= 0x10000;
        }
        fn_8015D660((s32) d, a, b);
    }
    fn_8015D25C(buf);
    fn_8015D214(self + 0x40);
    BeginEffectRender(self);
    if (f >= lbl_11_rodata_B90) {
        fn_80162108(1541);
        fn_8015D214(buf);
        fn_80162108(1542);
    } else {
        fn_801621B0(1541, f);
        fn_8015D214(buf);
        fn_801621B0(1542, f);
    }
    EndEffectRender(self);
}
