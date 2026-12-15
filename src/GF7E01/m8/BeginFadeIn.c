#include "dolphin/types.h"

extern f32 lbl_11_rodata_165C[];
extern void SpawnScenarioChildObject(u32 a, s32 b, void* c, void* d, s32 e);
void BeginFadeIn(u8* p) {
    *(u32 *)(p + 0x110) |= 2;
    if ((*(u32 *)(p + 0x110) & 1) != 0) {
        SpawnScenarioChildObject(*(u32 *)(p + 0x10), *(s16 *)(p + 0x102), p + 0x80, p + 0x90, 0);
    }
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_165C[0];
    *(u32 *)(p + 0x110) |= 4;
    *(u32 *)(p + 0x34) = *(u32 *)(p + 0x34) + 1;
}
