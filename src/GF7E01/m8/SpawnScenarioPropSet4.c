#include "dolphin/types.h"
#include "main/game_object.h"

extern u8 lbl_11_data_28[];
extern void SpawnMissionActorTimed(void);

#define BLOCK(off)                                                       \
    p = (u8 *)CreateObject(ObjectArena, a0, -1, 0x48);                         \
    if (p != 0) {                                                        \
        *(u8 **)(p + 0x44) = lbl_11_data_28 + (off);                     \
        *(u32 *)(p + 0x38) = *(u16 *)(*(u8 **)(p + 0x44) + 2);           \
        *(u32 *)(p + 0x3c) = *(s8 *)(*(u8 **)(p + 0x44) + 4);            \
        *(u32 *)(p + 0x20) = (u32)SpawnMissionActorTimed;                            \
    }

void SpawnScenarioPropSet4(u32 a0) {
    u8* p;
    BLOCK(0)
    BLOCK(0x14)
    BLOCK(0x28)
    BLOCK(0x3c)
}
