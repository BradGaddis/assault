#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_11_2920C(u32, u32);

u32 SpawnObjectL(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);

    if (p != 0) {
        fn_11_2920C(p, arg1);
    }
    return p;
}
