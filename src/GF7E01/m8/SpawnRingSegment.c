#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_11_E778(u32, u32, u32);

u32 SpawnRingSegment(u32 arg0, u32 arg1, u32 arg2) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x180);

    if (p != 0) {
        fn_11_E778(p, arg1, arg2);
    }
    return p;
}
