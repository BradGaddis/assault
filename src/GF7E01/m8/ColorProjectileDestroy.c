#include "dolphin/types.h"

extern u8* lbl_80386450;
extern s32 ReleaseColorSlot(void* p, s32 i);
extern u8* GetObjectDataEntry(u8 key, s32 idx);
extern void AdjustObjectCounter(s32 a, u32 b, u32 c, u32 d, u32 e);
void ColorProjectileDestroy(u8* a) {
    u8* q;
    u8* r;
    if (lbl_80386450 == 0) return;
    q = *(u8 **)(a + 0x100);
    ReleaseColorSlot(*(void **)(a + 0x10), *(s32 *)(a + 0x12C));
    r = GetObjectDataEntry(*(u8 *)(q + 0xE), *(s16 *)(q + 0xA));
    if ((*(u8 *)(r + 0x6) & 1) == 0) return;
    AdjustObjectCounter(*(s16 *)(q + 0xA), *(u8 *)(q + 0xE), 1, 1, 0);
}
