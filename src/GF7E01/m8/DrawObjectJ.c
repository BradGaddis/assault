#include "dolphin/types.h"

extern f32 lbl_11_rodata_1080;
extern f32 lbl_11_rodata_109C;
extern f32 lbl_11_rodata_10F0;
extern f32 lbl_11_rodata_10F4;

extern void SetFadeValue(void *);
extern void SetGlobalLightColor(u32);
extern void DrawModelInstance(u8 *, s16, u8 *, s32, s32, s32);
extern void fn_80011CCC(void *, void *);
extern void fn_8015D214(void *);
extern void fn_8015D974(void *);
extern void fn_8015D484(s32);
extern void fn_8015D2A4(s32);
extern void fn_801621B0(s32, f32);
extern void fn_8015D840(f32, f32, f32);

void DrawObjectJ(u8 *arg) {
    f32 sp10[16] __attribute__((aligned(16)));
    u8 *p;

    p = *(u8 **) (arg + 0x1ac) + 0x38;
    if (*(f32 *) (arg + 0x128) != lbl_11_rodata_1080) {
        SetFadeValue(&lbl_11_rodata_1080);
    }
    if (*(u32 *) (arg + 0x1b0) != 0) {
        SetGlobalLightColor(*(u32 *) (arg + 0x1b0));
    }
    DrawModelInstance(arg, *(s16 *) (arg + 0xf4), p, 0, 0, 0);
    fn_80011CCC(sp10, *(u8 **) (arg + 0x1ac) + 0x1e8);
    fn_8015D214(arg + 0x40);
    fn_8015D974(sp10);
    fn_8015D484(-0x4000);
    fn_801621B0(0x881, *(f32 *) (arg + 0x220));
    fn_80011CCC(sp10, *(u8 **) (arg + 0x1ac) + 0x1b8);
    fn_8015D214(arg + 0x40);
    fn_8015D974(sp10);
    fn_8015D840(lbl_11_rodata_10F0, lbl_11_rodata_10F4, lbl_11_rodata_109C);
    fn_8015D2A4(0x4000);
    fn_8015D484(-0x4000);
    fn_801621B0(0x882, *(f32 *) (arg + 0x220));
    fn_80011CCC(sp10, *(u8 **) (arg + 0x1ac) + 0x2a8);
    fn_8015D214(arg + 0x40);
    fn_8015D974(sp10);
    fn_8015D2A4(0x8000);
    fn_8015D484(-0x4000);
    fn_801621B0(0x87f, *(f32 *) (arg + 0x220));
    fn_80011CCC(sp10, *(u8 **) (arg + 0x1ac) + 0x278);
    fn_8015D214(arg + 0x40);
    fn_8015D974(sp10);
    fn_8015D840(lbl_11_rodata_10F0, lbl_11_rodata_10F4, lbl_11_rodata_109C);
    fn_8015D2A4(-0x4000);
    fn_8015D484(-0x4000);
    fn_801621B0(0x880, *(f32 *) (arg + 0x220));
}