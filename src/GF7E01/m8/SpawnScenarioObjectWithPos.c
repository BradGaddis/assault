#include "dolphin/types.h"
#include "main/game_object.h"

extern void SamplePositionCurve(u8*, u8*);
extern void InitScenarioObjectWithPos(u8*, u8*);
extern void fn_800572A4(u8*);

u8* SpawnScenarioObjectWithPos(s32 a, u8* b) {
    u8* p;
    u8 buf[0x10] __attribute__((aligned(16)));

    p = (u8 *)CreateObject(ObjectArena, a, -1, 0x190);
    if (p != NULL) {
        SamplePositionCurve(b, buf);
        *(u32*)(p + 0x184) = (u32)b;
        InitScenarioObjectWithPos(p, buf);
        fn_800572A4(p);
    }
    return p;
}
