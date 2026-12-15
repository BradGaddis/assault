#pragma ppc_unroll_factor_limit 1
#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

__declspec(section ".data") extern f32 lbl_11_rodata_E90[];
__declspec(section ".data") extern f32 lbl_11_rodata_E98[];
__declspec(section ".data") extern f32 lbl_11_rodata_EA4[];
__declspec(section ".data") extern f32 lbl_11_rodata_EA8[];
__declspec(section ".data") extern f32 lbl_11_rodata_EB4[];
__declspec(section ".data") extern f32 lbl_11_rodata_ED8[];
__declspec(section ".data") extern f32 lbl_11_rodata_EEC[];
__declspec(section ".data") extern f32 lbl_11_rodata_F1C[];
__declspec(section ".data") extern f32 lbl_11_rodata_F20[];
__declspec(section ".data") extern f32 lbl_11_rodata_F28[];
__declspec(section ".data") extern f32 lbl_11_rodata_F2C[];
__declspec(section ".data") extern f32 lbl_11_rodata_F34[];
__declspec(section ".data") extern f32 lbl_11_rodata_F44[];
__declspec(section ".data") extern f32 lbl_11_rodata_F48[];
__declspec(section ".data") extern f32 lbl_11_rodata_F4C[];
extern s32 lbl_80385AFC[];
extern f32 FrameDeltaTime[];

extern void fn_80093B80(u8 *, u8 *, u8 *, f32, f32, f32);
extern void fn_80094654(u8 *, f32);
extern void fn_8015D214(u8 *);
extern void fn_8015EAE8(void *, void *);
extern void fn_800D335C(u8 *, u32, u32, u32, u8 *, u32, u32, u32, f32);
extern void fn_800D23DC(u8 *);
extern void fn_8009145C(s32, u8 *, u32, u32, f32, f32);
extern s32 fn_80015AB8(s32);
extern void fn_8001295C(u8 *, u8 *, s32);
extern void fn_800131C4(u8 *, u8 *, u8 *);
extern f32 fn_8015F068(s32);

void UpdateBarrierEffect(u8 *arg0) {
    u8 sp_frame[144] __attribute__((aligned(16)));
    u8 *p;
    u8 *q;
    f32 t;
    s32 i;
    s32 r;

#define SP(off, type) (*(type *)(sp_frame + (off)))

    p = arg0;
    {
        f32 f1 = lbl_11_rodata_F44[0];
        f32 f3;
        f32 f2;
        for (i = 0; i < 5; i++) {
            f32 f0;
            *(f32 *)(p + 0x140) = *(f32 *)(p + 0x140) + *(f32 *)(p + 0x190);
            *(f32 *)(p + 0x144) = *(f32 *)(p + 0x144) + *(f32 *)(p + 0x194);
            *(f32 *)(p + 0x148) = *(f32 *)(p + 0x148) + *(f32 *)(p + 0x198);
            *(s32 *)(p + 0x1E0) = *(s32 *)(p + 0x1E0) + *(s32 *)(p + 0x230);
            *(s32 *)(p + 0x1E8) = *(s32 *)(p + 0x1E8) + *(s32 *)(p + 0x238);
            f3 = FrameDeltaTime[0];
            f2 = *(f32 *)(p + 0x194);
            f0 = f1 * f3;
            f0 = f0 * f3;
            *(f32 *)(p + 0x194) = f2 - f0;
            p = p + 4;
            p = p + 8;
        }
        fn_80093B80(arg0 + 0x37C, arg0 + 0x2A4, arg0 + 0x27C,
                    f1, f2, f3);
    }
    fn_80094654(arg0 + 0x27C, lbl_11_rodata_EA4[0]);

    SP(0x60, f32) = lbl_11_rodata_E98[0];
    SP(0x64, f32) = lbl_11_rodata_E98[0];
    SP(0x68, f32) = *(f32 *)(arg0 + 0x128);
    fn_8015D214(arg0 + 0x40);
    fn_8015EAE8(sp_frame + 0x60, sp_frame + 0x60);
    *(f32 *)(arg0 + 0x110) = SP(0x60, f32);
    *(f32 *)(arg0 + 0x118) = SP(0x68, f32);
    *(f32 *)(arg0 + 0x80) = *(f32 *)(arg0 + 0x80) + *(f32 *)(arg0 + 0x110);
    *(f32 *)(arg0 + 0x88) = *(f32 *)(arg0 + 0x88) + *(f32 *)(arg0 + 0x118);
    *(s32 *)(arg0 + 0x130) = (s32) ((lbl_11_rodata_F28[0] * *(f32 *)(arg0 + 0x128)
                                     * (f32) lbl_80385AFC[0] * lbl_11_rodata_F2C[0])
                                    + (f32) * (s32 *)(arg0 + 0x130));

    if (*(f32 *)(arg0 + 0x11C) == lbl_11_rodata_E98[0]) {
        SP(0x50, f32) = *(f32 *)(arg0 + 0x80);
        t = *(f32 *)(arg0 + 0x84);
        SP(0x54, f32) = t;
        SP(0x58, f32) = *(f32 *)(arg0 + 0x88);
        SP(0x54, f32) = t + lbl_11_rodata_F20[0];
        fn_800D335C(sp_frame + 0x18, 0, 0, 0x231, sp_frame + 0x50, 0, 0, 1,
                    lbl_11_rodata_EA8[0]);
        SP(0x20, s32) = SP(0x18, s32);
        SP(0x24, s32) = SP(0x1C, s32);
        fn_800D23DC(sp_frame + 0x20);
        fn_8009145C(0x3A, arg0 + 0x80, 0, 0, lbl_11_rodata_EA4[0],
                    lbl_11_rodata_E98[0]);
    }

    fn_80015AB8(0);
    fn_80015AB8((s32) &lbl_11_rodata_E98[0]);
    if (*(f32 *)(arg0 + 0x11C) < lbl_11_rodata_EB4[0]) {
        *(f32 *)(arg0 + 0x120) =
            *(f32 *)(arg0 + 0x120) + FrameDeltaTime[0];
        if (*(f32 *)(arg0 + 0x120) >= lbl_11_rodata_F34[0]) {
            r = (fn_80015AB8(0) % 100) + 1;
            SP(0x28, f32) = lbl_11_rodata_E98[0];
            SP(0x2C, f32) = lbl_11_rodata_E98[0];
            SP(0x30, f32) = (lbl_11_rodata_E90[0] * ((f32) r / lbl_11_rodata_F48[0]))
                            + lbl_11_rodata_F1C[0];
            SP(0x2, s16) = (s16) fn_80015AB8(0);
            SP(0x0, s16) = (s16) fn_80015AB8(0);
            SP(0x4, s16) = 0;
            fn_8001295C(sp_frame + 0x70, sp_frame + 0x0, 4);
            fn_800131C4(sp_frame + 0x34, sp_frame + 0x28, sp_frame + 0x70);
            SP(0x40, f32) = *(f32 *)(arg0 + 0x80) + SP(0x34, f32);
            SP(0x44, f32) = *(f32 *)(arg0 + 0x84) + SP(0x38, f32);
            SP(0x48, f32) = *(f32 *)(arg0 + 0x88) + SP(0x3C, f32);
            fn_800D335C(sp_frame + 0x10, 0, 0, 0x230, sp_frame + 0x40, 0, 0, 1,
                        (lbl_11_rodata_EA4[0]
                         * ((f32) fn_80015AB8(0) / lbl_11_rodata_F4C[0]))
                            + lbl_11_rodata_E90[0]);
            fn_800D335C(sp_frame + 0x8, 0, 0, 0x50, arg0 + 0x80, 0, 0, 1,
                        lbl_11_rodata_EA8[0]);
            *(f32 *)(arg0 + 0x120) = lbl_11_rodata_E98[0];
        }
    }

    if (*(f32 *)(arg0 + 0x11C) < lbl_11_rodata_E90[0]) {
        *(f32 *)(arg0 + 0x124) =
            *(f32 *)(arg0 + 0x124) + FrameDeltaTime[0];
        if (*(f32 *)(arg0 + 0x124) >= lbl_11_rodata_ED8[0]) {
            fn_8009145C(0x39, arg0 + 0x80, 0, 0, lbl_11_rodata_EA4[0],
                        lbl_11_rodata_E98[0]);
            *(f32 *)(arg0 + 0x124) = lbl_11_rodata_E98[0];
        }
    }

    *(f32 *)(arg0 + 0x11C) = *(f32 *)(arg0 + 0x11C) + FrameDeltaTime[0];
    *(f32 *)(arg0 + 0x12C) = lbl_11_rodata_E90[0];
    t = *(f32 *)(arg0 + 0x11C);
    if (t > lbl_11_rodata_E90[0]) {
        *(f32 *)(arg0 + 0x12C) =
            lbl_11_rodata_E90[0]
            - fn_8015F068((s32) (lbl_11_rodata_EEC[0] * (t - lbl_11_rodata_E90[0])));
    }

    if (*(f32 *)(arg0 + 0x11C) >= lbl_11_rodata_EA4[0]) {
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
    }
}