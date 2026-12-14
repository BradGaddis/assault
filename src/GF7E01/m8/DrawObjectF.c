#include "dolphin/types.h"
#pragma global_optimizer off

typedef f32 Mtx[4][4];

extern void SetFadeValue(void);
extern void DrawModelInstance(u8 *, s32, u8 *, u32, u32, void *);
extern void EndEffectRender(u8 *);
extern void BeginEffectRender(u8 *);
extern void fn_80011C68(void *, void *);
extern void fn_8001FCF0(void *);
extern void fn_8001FD28(void *);
extern void fn_8009338C(u32, void *, s16, void *, u32, f32);
extern void fn_80093448(u32, void *, s16, void *, u32);
extern void fn_80093594(void *, u8 *, u8 *, u32);
extern void fn_8015D214(void *);
extern void fn_8015D25C(void *);
extern void fn_8015D2A4(u32);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8015D8DC(f32, f32, f32);
extern f32 fn_8015F068(s32);
extern void fn_80162108(s32);
extern void fn_801621B0(s32, f32);

extern f32 lbl_11_rodata_E90;
extern f32 lbl_11_rodata_E98;
extern f32 lbl_11_rodata_EA4;
extern f32 lbl_11_rodata_EB0;
extern f32 lbl_11_rodata_EE4;
extern f32 lbl_11_rodata_EE8;
extern f32 lbl_11_rodata_EEC;
extern f32 lbl_11_rodata_EF0;
extern f32 lbl_11_rodata_EF4;
extern f32 lbl_11_rodata_EF8;
extern f32 lbl_11_rodata_EFC;

#define SND(id, f30) \
    do { if (lbl_11_rodata_E90 == (f30)) fn_80162108(id); \
         else fn_801621B0(id, (f30)); } while (0)

void DrawObjectF(u8 *self) {
    u8 c[0x360];
    u8 b[0x30];
    Mtx a __attribute__((aligned(16)));
    f32 f30;
    f32 f31;
    f32 f29;

    if (*(f32 *)(self + 0x124) != lbl_11_rodata_E90) {
        SetFadeValue();
    }
    if (*(f32 *)(self + 0x1A8) < lbl_11_rodata_E90) {
        fn_8015D214(self + 0x40);
        if (*(f32 *)(self + 0x1A8) > lbl_11_rodata_E98 &&
            *(f32 *)(self + 0x1A8) <= lbl_11_rodata_E90) {
            f29 = lbl_11_rodata_E90 - fn_8015F068((s32) (lbl_11_rodata_EEC *
                                                          *(f32 *)(self + 0x1A8)));
            fn_8015D840(lbl_11_rodata_E98, lbl_11_rodata_E98,
                        lbl_11_rodata_EE8 * *(f32 *)(self + 0x1A8));
            fn_8015D2A4((u32) (s32) (lbl_11_rodata_EF0 *
                                     -fn_8015F068((s32) (lbl_11_rodata_EF4 *
                                                         *(f32 *)(self + 0x1A8)))));
            fn_8015D8DC(f29, f29, f29);
        }
        fn_8015D25C(&a);
        fn_80011C68(&b, &a);
        if (*(f32 *)(self + 0x1A8) > lbl_11_rodata_E98 &&
            *(f32 *)(self + 0x1A8) <= lbl_11_rodata_E90) {
            f30 = *(f32 *)(self + 0x124);
            BeginEffectRender(self);
            fn_8001FD28(self);
            SND(0x635, f30);
            fn_8001FCF0(self);
            EndEffectRender(self);
        } else {
            DrawModelInstance(self, *(s16 *)(self + 0xF4), 0, 0, 0, 0);
        }
        fn_80093594(&c, self + 0x2B4, self + 0x1DC, *(u32 *)(self + 0x1AC));
        BeginEffectRender(self);
        if (lbl_11_rodata_E90 == *(f32 *)(self + 0x124)) {
            fn_80093448(0x633, &b, *(s16 *)(self + 0x1B4), &c,
                        *(u32 *)(self + 0x1D4));
        } else {
            fn_8009338C(0x633, &b, *(s16 *)(self + 0x1B4), &c,
                        *(u32 *)(self + 0x1D4), *(f32 *)(self + 0x124));
        }
        EndEffectRender(self);
    }
    if (*(f32 *)(self + 0x1A8) > lbl_11_rodata_E98) {
        f31 = lbl_11_rodata_E98;
        if (*(f32 *)(self + 0x1A8) <= lbl_11_rodata_EB0) {
            f31 = fn_8015F068((s32) (lbl_11_rodata_EEC * (lbl_11_rodata_EA4 *
                                                          *(f32 *)(self + 0x1A8))));
        } else {
            f31 = lbl_11_rodata_E90;
        }
        fn_8015D214(self + 0x40);
        fn_8015D8DC(f31, f31, f31);
        f30 = *(f32 *)(self + 0x124);
        BeginEffectRender(self);
        fn_8001FD28(self);
        SND(0x63A, f30);
        fn_8001FCF0(self);
        EndEffectRender(self);
    }
    fn_8015D214(self + 0x40);
    fn_8015D840(lbl_11_rodata_E98, lbl_11_rodata_EE4, lbl_11_rodata_EE8);
    fn_8015D2A4(*(u32 *)(self + 0x1A4));
    if (lbl_11_rodata_E98 == *(f32 *)(self + 0x140) &&
        *(u32 *)(self + 0x104) == 6) {
        f31 = lbl_11_rodata_E98;
        if (*(f32 *)(self + 0x1A8) < lbl_11_rodata_EB0) {
            f31 = fn_8015F068((s32) (lbl_11_rodata_EEC * (lbl_11_rodata_EA4 *
                                                          (*(f32 *)(self + 0x1A8) - lbl_11_rodata_EB0))));
        }
        fn_8015D214(self + 0x40);
        fn_8015D840(lbl_11_rodata_EF8 * f31, lbl_11_rodata_EE4, lbl_11_rodata_EE8);
        fn_8015D2A4(*(u32 *)(self + 0x1A4));
        f29 = lbl_11_rodata_EFC * f31 + lbl_11_rodata_E90;
        fn_8015D8DC(f29, lbl_11_rodata_E90, lbl_11_rodata_E90);
        f30 = *(f32 *)(self + 0x124);
        BeginEffectRender(self);
        fn_8001FD28(self);
        SND(0x636, f30);
        fn_8001FCF0(self);
        EndEffectRender(self);
        fn_8015D214(self + 0x40);
        fn_8015D840(lbl_11_rodata_EF8 * -f31, lbl_11_rodata_EE4, lbl_11_rodata_EE8);
        fn_8015D2A4(*(u32 *)(self + 0x1A4));
        fn_8015D8DC(f29, lbl_11_rodata_E90, lbl_11_rodata_E90);
        f30 = *(f32 *)(self + 0x124);
        BeginEffectRender(self);
        fn_8001FD28(self);
        SND(0x637, f30);
        fn_8001FCF0(self);
        EndEffectRender(self);
        if (f31 < lbl_11_rodata_E90) {
            fn_8015D214(self + 0x40);
            fn_8015D840(lbl_11_rodata_E98, lbl_11_rodata_EE4, lbl_11_rodata_EE8);
            fn_8015D2A4(*(u32 *)(self + 0x1A4));
            fn_8015D8DC(lbl_11_rodata_E90 - f31, lbl_11_rodata_E90,
                        lbl_11_rodata_E90);
            f30 = *(f32 *)(self + 0x124);
            BeginEffectRender(self);
            fn_8001FD28(self);
            SND(0x638, f30);
            fn_8001FCF0(self);
            EndEffectRender(self);
        }
    } else {
        if (*(f32 *)(self + 0x1A8) > lbl_11_rodata_E98) {
            f31 = lbl_11_rodata_E98;
            if (*(f32 *)(self + 0x1A8) < lbl_11_rodata_EB0) {
                f31 = fn_8015F068((s32) (lbl_11_rodata_EEC * (lbl_11_rodata_EA4 *
                                                              (*(f32 *)(self + 0x1A8) - lbl_11_rodata_EB0))));
            }
            fn_8015D214(self + 0x40);
            fn_8015D840(lbl_11_rodata_EF8 * f31, lbl_11_rodata_EE4, lbl_11_rodata_EE8);
            fn_8015D2A4(*(u32 *)(self + 0x1A4));
            f29 = lbl_11_rodata_EFC * f31 + lbl_11_rodata_E90;
            fn_8015D8DC(f29, lbl_11_rodata_E90, lbl_11_rodata_E90);
            f30 = *(f32 *)(self + 0x124);
            BeginEffectRender(self);
            fn_8001FD28(self);
            SND(0x636, f30);
            fn_8001FCF0(self);
            EndEffectRender(self);
            fn_8015D214(self + 0x40);
            fn_8015D840(lbl_11_rodata_EF8 * -f31, lbl_11_rodata_EE4,
                        lbl_11_rodata_EE8);
            fn_8015D2A4(*(u32 *)(self + 0x1A4));
            fn_8015D8DC(f29, lbl_11_rodata_E90, lbl_11_rodata_E90);
            f30 = *(f32 *)(self + 0x124);
            BeginEffectRender(self);
            fn_8001FD28(self);
            SND(0x637, f30);
            fn_8001FCF0(self);
            EndEffectRender(self);
            if (f31 < lbl_11_rodata_E90) {
                fn_8015D214(self + 0x40);
                fn_8015D840(lbl_11_rodata_E98, lbl_11_rodata_EE4, lbl_11_rodata_EE8);
                fn_8015D2A4(*(u32 *)(self + 0x1A4));
                fn_8015D8DC(lbl_11_rodata_E90 - f31, lbl_11_rodata_E90,
                            lbl_11_rodata_E90);
                f30 = *(f32 *)(self + 0x124);
                BeginEffectRender(self);
                fn_8001FD28(self);
                SND(0x638, f30);
                fn_8001FCF0(self);
                EndEffectRender(self);
            }
        } else {
            f30 = *(f32 *)(self + 0x124);
            BeginEffectRender(self);
            fn_8001FD28(self);
            SND(0x634, f30);
            fn_8001FCF0(self);
            EndEffectRender(self);
        }
    }
    {
        u8 *q = *(u8 **)(self + 0x1A0);
        *(f32 *)(q + 0x80) = *(f32 *)(self + 0x80);
        *(f32 *)(q + 0x84) = *(f32 *)(self + 0x84);
        *(f32 *)(q + 0x88) = *(f32 *)(self + 0x88);
    }
    {
        u8 *q = *(u8 **)(self + 0x1A0);
        *(u32 *)(q + 0x90) = *(u32 *)(self + 0x90);
        *(u32 *)(q + 0x94) = *(u32 *)(self + 0x94);
        *(u32 *)(q + 0x98) = *(u32 *)(self + 0x98);
    }
}