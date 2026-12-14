#include "dolphin/types.h"

extern const f32 lbl_11_rodata_1138;
extern void SetFadeValue(f32);
extern void DrawModelInstance(u8*, s32, u8*, s32, s32, s32);

void DrawObjectK(u8* self) {
    u8* p;

    if (*(u8**)(self + 0x20C) != NULL) {
        p = *(u8**)(self + 0x20C) + 0x38;
    } else {
        p = self + 0x214;
    }
    if (!(lbl_11_rodata_1138 == *(f32*)(self + 0x1C8))) {
        SetFadeValue(*(f32*)(self + 0x1C8));
    }
    DrawModelInstance(self, *(s16*)(self + 0xF4), p, 0, 0, 0);
}
