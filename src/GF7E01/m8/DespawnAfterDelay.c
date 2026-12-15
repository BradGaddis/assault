#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 FrameDeltaTime;
extern const f32 lbl_11_rodata_1658;
extern void AdjustObjectCounter(s16 a, u8 b, s32 c, s32 d, s32 e);

void DespawnAfterDelay(u8* arg0) {
    u8* p = *(u8**)(arg0 + 0x104);
    f32 v;

    *(f32*)(arg0 + 0x194) = *(f32*)(arg0 + 0x194) - FrameDeltaTime;
    v = *(f32*)(arg0 + 0x194);
    if (v < lbl_11_rodata_1658) {
        AdjustObjectCounter(*(s16*)(arg0 + 0x100), *(u8*)(p + 0xE), 1, 1, 0);
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
    }
}
