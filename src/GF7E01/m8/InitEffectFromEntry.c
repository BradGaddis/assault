#include "m8/m8_types.h"

extern u32 lbl_802A2B50[];
extern void SpawnTimedEffectFromEntry(void *, void *);
extern void DispatchObjectSpawnRequest(void *, void *, s32, s32, Vec3 *, Vec3 *, s32);

void InitEffectFromEntry(void *a, u8 *b, u8 *c, s32 d) {
    Vec3 out __attribute__((aligned(16)));
    Vec3 tmp __attribute__((aligned(16)));
    u8 *p;

    SpawnTimedEffectFromEntry(b, c);
    *(s16 *)(b + 8) = *(s16 *)(c + 4);
    *(s16 *)(b + 0xa) = d;
    p = b + (*(u32 *)(c + 0x1c) << 5);
    *(u32 *)(b + 0x18) = (u32)c;
    *(u32 *)(b + 0x1c) = (u32)p;
    if (*(s16 *)p == 9) {
        *(s16 *)(b + 0x14) = *(u32 *)(p + 4);
    }
    *(u32 *)&tmp.x = lbl_802A2B50[0];
    *(u32 *)&tmp.y = lbl_802A2B50[1];
    *(u32 *)&tmp.z = lbl_802A2B50[2];
    DispatchObjectSpawnRequest(a, b, *(s16 *)(c + 6), *(s16 *)(c + 4), &out, &tmp, *(s8 *)(c + 0xf));
}
