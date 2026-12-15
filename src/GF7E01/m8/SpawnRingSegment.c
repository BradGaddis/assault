#include "dolphin/types.h"
#include "main/game_object.h"

extern void InitRingSegment(u32, u32, u32);

u32 SpawnRingSegment(u32 arg0, u32 arg1, u32 arg2) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x180);

    if (p != 0) {
        InitRingSegment(p, arg1, arg2);
    }
    return p;
}
