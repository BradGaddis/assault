#include "dolphin/types.h"

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    f32 x;
    f32 y;
    f32 z;
} Vec6;

extern f32 lbl_11_rodata_A88;
extern f32 lbl_11_rodata_AC4;
extern f32 lbl_11_rodata_AC8;
extern f32 lbl_11_rodata_ACC;
extern f32 lbl_11_rodata_AD0;
extern f32 lbl_11_rodata_AD4;
extern u8 *lbl_11_rodata_A70[1];

extern void fn_800C9BF0(void *, u32, void *, void *, void *, void *, f32);

void SetRingSegmentPosition(u8 *self, s32 mode, f32 *v) {
    Vec6 s;
    s32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 f;

    if (v != NULL) {
        x = v[0];
        y = v[1];
        z = v[2];
    } else {
        x = lbl_11_rodata_A88;
        y = x;
        z = x;
    }

    switch (mode) {
    case 0:
    default:
        s.unk0 = 0;
        s.unk2 = -0x8000;
        s.unk4 = 0;
        s.x = -x;
        s.y = -y;
        s.z = lbl_11_rodata_AC4 - z;
        f = lbl_11_rodata_AC8;
        break;
    case 1:
        s.unk0 = 0;
        s.unk2 = -0x8000;
        s.unk4 = 0;
        s.x = lbl_11_rodata_ACC - x;
        s.y = -y;
        s.z = lbl_11_rodata_AD0 - z;
        f = lbl_11_rodata_AC8;
        break;
    case 2:
        s.unk0 = 0;
        s.unk2 = -0x8000;
        s.unk4 = 0;
        s.x = lbl_11_rodata_AD4 - x;
        s.y = -y;
        s.z = lbl_11_rodata_AD0 - z;
        f = lbl_11_rodata_AC8;
        break;
    }

    t = (s32)lbl_11_rodata_A70[0];
    fn_800C9BF0(self, 0x10C, &s.x, &s, self + 0x40, &t, f);
}