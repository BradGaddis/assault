#include "dolphin/types.h"

extern const f32 lbl_11_rodata_1310[];
extern const f32 lbl_11_rodata_1314[];
extern u8 lbl_11_data_10E8[];
extern f32 lbl_11_bss_60[];
extern void fn_80040C8C(void *, void *, f32, s32);
extern void CutsceneTimerTick(void);
extern void SetPlayerObjectVisible(s32);
extern void fn_8001CF98(void);

void InitCutsceneObject(u8 *self) {
    f32 f;

    fn_80040C8C(self + 0x110, lbl_11_data_10E8, lbl_11_rodata_1310[0], 1);
    *(void **)(self + 0x20) = (void *)CutsceneTimerTick;
    *(u32 *)(self + 0x24) = 0;
    f = lbl_11_bss_60[0];
    *(f32 *)(self + 0x1C0) = f;
    *(f32 *)(self + 0x40) = f;
    f = lbl_11_bss_60[1];
    *(f32 *)(self + 0x1C4) = f;
    *(f32 *)(self + 0x44) = f;
    f = lbl_11_bss_60[2];
    *(f32 *)(self + 0x1C8) = f;
    *(f32 *)(self + 0x48) = f;
    *(u32 *)(self + 0x1D0) = *(u32 *)(lbl_11_bss_60 + 4);
    *(u32 *)(self + 0x1D4) = *(u32 *)(lbl_11_bss_60 + 5);
    *(u32 *)(self + 0x1D8) = *(u32 *)(lbl_11_bss_60 + 6);
    *(u32 *)(self + 0x50) = *(u32 *)(self + 0x1D0);
    *(u32 *)(self + 0x54) = *(u32 *)(self + 0x1D4);
    *(u32 *)(self + 0x58) = *(u32 *)(self + 0x1D8);
    f = lbl_11_bss_60[7];
    *(f32 *)(self + 0x128) = f;
    *(f32 *)(self + 0x5C) = f;
    *(f32 *)(self + 0x12C) = lbl_11_rodata_1314[0];
    *(f32 *)(self + 0x60) = lbl_11_rodata_1314[0];
    *(f32 *)(self + 0x200) = lbl_11_bss_60[8];
    SetPlayerObjectVisible(0x10);
    fn_8001CF98();
}
