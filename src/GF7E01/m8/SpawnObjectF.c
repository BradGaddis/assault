#include "dolphin/types.h"
#include "main/game_object.h"

extern void InitObjectF(u32, u32);

u32 SpawnObjectF(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);

    if (p != 0) {
        InitObjectF(p, arg1);
    }
    return p;
}
