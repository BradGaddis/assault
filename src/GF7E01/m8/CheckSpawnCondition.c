#include "dolphin/types.h"

extern const f32 FrameDeltaTime[];
extern const f32 lbl_11_rodata_1488[];
extern void *lbl_80386450[];

s32 CheckSpawnCondition(u8* self, u8* a, f32* c) {
    switch (*(s16 *)(a + 2)) {
    case 0:
        *c = *c + FrameDeltaTime[0];
        if (*c > *(f32 *)(a + 8)) return 1;
        break;
    case 2:
        break;
    case 1: {
        u8* p = lbl_80386450[0];
        s32 pct;
        if (p == 0) return 0;
        if (*(s16 *)(p + 0xe6) == 0) return 0;
        pct = *(s16 *)(p + 0xe4) * 100 / *(s16 *)(p + 0xe6);
        if (*c <= lbl_11_rodata_1488[0]) {
            if (pct > *(s16 *)(a + 0x18)) break;
            *c = *c + FrameDeltaTime[0];
        } else {
            *c = *c + FrameDeltaTime[0];
            if (*c > *(f32 *)(a + 8)) return 1;
        }
        break;
    }
    }
    return 0;
}
