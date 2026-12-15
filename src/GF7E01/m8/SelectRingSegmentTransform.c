#include "dolphin/types.h"

extern s32 SelectProjectileEntry(s32, s32, void *, s16);
extern s32 SelectEntryByIndex(s32, s32, void *, s16);
extern f32 lbl_11_rodata_A74;
extern f32 lbl_11_rodata_A7C;
extern f64 lbl_11_rodata_A80;
extern f32 lbl_11_rodata_A88;
extern f32 lbl_11_rodata_AA8;
extern f32 lbl_11_rodata_AAC;
extern f32 lbl_11_rodata_AB0;
extern f32 FrameDeltaTime;

void SelectRingSegmentTransform(u8 *a) {
    f32 f0;
    f32 f1;

    if (*(s16 *)(a + 0x140) == 0) {
        return;
    }
    switch (*(s32 *)(a + 0x148)) {
    case 0:
        *(f32 *)(a + 0x13C) = *(f32 *)(a + 0x13C) - FrameDeltaTime;
        if (*(f32 *)(a + 0x13C) <= lbl_11_rodata_A88) {
            f0 = (f32)SelectProjectileEntry(0, *(s32 *)(a + 0x100), a + 0x80, *(s16 *)(a + 0x142));
            *(f32 *)(a + 0x13C) = f0;
            f1 = lbl_11_rodata_A88;
            if (f0 > f1) {
                *(f32 *)(a + 0x150) = lbl_11_rodata_A7C;
                *(s32 *)(a + 0x148) = 1;
                *(f32 *)(a + 0x14C) = f1;
            }
        }
        break;
    case 1:
        if (*(f32 *)(a + 0x150) != lbl_11_rodata_A88 && *(f32 *)(a + 0x14C) >= lbl_11_rodata_AAC) {
            f0 = (f32)SelectProjectileEntry(0, *(s32 *)(a + 0x100), a + 0x80, *(s16 *)(a + 0x142));
            *(f32 *)(a + 0x13C) = f0;
            if (f0 > lbl_11_rodata_A88) {
                *(f32 *)(a + 0x13C) = (f32)SelectEntryByIndex(0, *(s32 *)(a + 0x100), a + 0x80, *(s16 *)(a + 0x142));
                *(s16 *)(a + 0x142) = *(s16 *)(a + 0x142) + 1;
                if (*(s16 *)(a + 0x142) >= *(s16 *)(a + 0x140)) {
                    *(s16 *)(a + 0x142) = 0;
                }
                *(f32 *)(a + 0x150) = lbl_11_rodata_A88;
            }
        }
        *(f32 *)(a + 0x14C) = *(f32 *)(a + 0x14C) + lbl_11_rodata_A74 * FrameDeltaTime;
        if (*(f32 *)(a + 0x14C) >= lbl_11_rodata_AB0) {
            *(f32 *)(a + 0x14C) = lbl_11_rodata_AB0;
            *(f32 *)(a + 0x150) = lbl_11_rodata_AA8;
            *(s32 *)(a + 0x148) = *(s32 *)(a + 0x148) + 1;
        }
        break;
    case 2:
        *(f32 *)(a + 0x150) = *(f32 *)(a + 0x150) - FrameDeltaTime;
        if (*(f32 *)(a + 0x150) < lbl_11_rodata_A88) {
            *(s32 *)(a + 0x148) = *(s32 *)(a + 0x148) + 1;
        }
        break;
    case 3:
        *(f32 *)(a + 0x14C) = *(f32 *)(a + 0x14C) - lbl_11_rodata_A74 * FrameDeltaTime;
        if (*(f32 *)(a + 0x14C) <= lbl_11_rodata_A88) {
            *(f32 *)(a + 0x14C) = lbl_11_rodata_A88;
            *(s32 *)(a + 0x148) = 0;
        }
        break;
    }
}