#include "dolphin/types.h"

extern const f32 lbl_11_rodata_14B0[];
extern const f32 lbl_11_rodata_14B8[];
extern const f32 lbl_11_rodata_14C8[];
extern const f32 lbl_11_rodata_14CC[];
extern const f32 lbl_11_rodata_14D0[];
extern const f32 lbl_11_rodata_14D4[];
extern f32 FrameDeltaTime[];

extern void SetupEffectFade(void *, s32, f32, f32, f32, f32);
extern s32 GameRand16__Fi(u32);

void UpdateEffectFadeC(u8 *p) {
    f32 s;
    s = *(f32 *) (p + 0x10C);
    SetupEffectFade(p, 2, lbl_11_rodata_14CC[0], lbl_11_rodata_14B8[0] * s,
                lbl_11_rodata_14C8[0] * s, lbl_11_rodata_14D0[0] * s);
    *(f32 *) (p + 0x114) = FrameDeltaTime[0] * (lbl_11_rodata_14D4[0] * (f32) (GameRand16__Fi(0) % 100)) + *(f32 *) (p + 0x114);
    *(f32 *) (p + 0x110) = *(f32 *) (p + 0x110) + FrameDeltaTime[0];
    if (*(f32 *) (p + 0x110) > lbl_11_rodata_14B0[0]) {
        *(f32 *) (p + 0x110) = lbl_11_rodata_14B0[0];
        *(s16 *) (p + 0x100) = *(s16 *) (p + 0x100) + 1;
    }
}
