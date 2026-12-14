#include "dolphin/types.h"

extern void SetGlobalLightColor(u8*);
extern void SetFadeValue(f32);
extern void DrawModelInstance(u8*, s32, u8*, s32, s32, s32);

void SetEffectParams(u8* self) {
    u8* p;

    SetGlobalLightColor(self + 0x170);
    SetFadeValue(*(f32*)(self + 0x1D8));
    p = *(u8**)(self + 0x114);
    if (p != NULL) {
        DrawModelInstance(self, *(s16*)(self + 0xF4), p + 0x64, 0, 0, 0);
    } else {
        DrawModelInstance(self, *(s16*)(self + 0xF4), NULL, 0, 0, 0);
    }
}
