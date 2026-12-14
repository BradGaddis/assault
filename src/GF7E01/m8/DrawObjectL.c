#include "dolphin/types.h"

extern f32 lbl_11_rodata_1228[];
extern void SetFadeValue(f32 f);
extern void SetGlobalLightColor(void* p);
extern void DrawModelInstance(void* a, s32 b, void* c, s32 d, s32 e, s32 f);
void DrawObjectL(u8* p) {
    u8* q = *(u8 **)(p + 0x184);
    u8* t;
    if (q != 0) t = q + 0x38;
    else t = p + 0x200;
    if (lbl_11_rodata_1228[0] != *(f32 *)(p + 0x128)) SetFadeValue(*(f32 *)(p + 0x128));
    if (*(u32 *)(p + 0x188) != 0) SetGlobalLightColor(*(u8 **)(p + 0x188));
    DrawModelInstance(p, *(s16 *)(p + 0xF4), t, 0, 0, 0);
}
