#include "dolphin/types.h"

extern f32 lbl_11_rodata_12A8;
extern f32 lbl_11_rodata_12B4;
extern f32 lbl_11_rodata_12DC;

extern void SetFadeValue(f32);
extern void DrawModelInstance(u8 *, s16, u8 *, s32, s32, s32);
extern void BeginEffectRender(void *);
extern void EndEffectRender(void *);
extern void fn_8001FD28(void *);
extern void fn_8001FCF0(void *);
extern void fn_8015D214(void *);
extern void fn_8015D25C(void *);
extern void fn_8015D2A4(s32);
extern void fn_8015D484(s32);
extern void fn_8015D660(s32);
extern void fn_8015D840(f32, f32, f32);
extern void fn_80162108(s32);

void DrawObjectM(u8 *arg) {
    f32 sp10[16] __attribute__((aligned(16)));
    s32 n;

    if (lbl_11_rodata_12B4 != *(f32 *) (arg + 0x1b8)) {
        SetFadeValue(*(f32 *) (arg + 0x1b8));
    }
    DrawModelInstance(arg, *(s16 *) (arg + 0xf4), 0, 0, 0, 0);
    BeginEffectRender(arg);
    fn_8001FD28(arg);
    fn_8015D214(arg + 0x40);
    fn_8015D660(*(s32 *) (arg + 0x1c0));
    fn_8015D2A4(*(s32 *) (arg + 0x1c0) / 2);
    fn_8015D25C(sp10);
    n = *(s32 *) (arg + 0x1c0) * 2;
    fn_8015D214(sp10);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(n);
    fn_80162108(0x5a7);
    fn_8015D214(sp10);
    fn_8015D660(0x8000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(n);
    fn_80162108(0x5a7);
    fn_8015D214(sp10);
    fn_8015D484(0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(n);
    fn_80162108(0x5a7);
    fn_8015D214(sp10);
    fn_8015D484(-0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(n);
    fn_80162108(0x5a7);
    fn_8015D214(sp10);
    fn_8015D660(0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(n);
    fn_80162108(0x5a7);
    fn_8015D214(sp10);
    fn_8015D660(-0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(n);
    fn_80162108(0x5a7);
    fn_8001FCF0(arg);
    EndEffectRender(arg);
}