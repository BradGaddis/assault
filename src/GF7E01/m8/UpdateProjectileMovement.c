#include "dolphin/types.h"

extern s32 fn_11_35C78(void* a, s32 b, s32 c, u32 d, s32 e);
extern s32 fn_11_35BA4(void* a, u32 b);
void UpdateProjectileMovement(u8* p) {
    u8* q = *(u8 **)(p + 0x108);
    if (fn_11_35C78(p, *(s8 *)(q + 0x7), *(s16 *)(q + 0x18), *(u32 *)(q + 0x8), *(s8 *)(q + 0xC)) == 1) {
        if (fn_11_35BA4(q, *(u32 *)(p + 0x104)) > 0) *(u32 *)(p + 0x34) = 3;
    }
}
