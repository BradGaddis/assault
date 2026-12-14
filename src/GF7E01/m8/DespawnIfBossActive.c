#include "dolphin/types.h"
#include "main/game_object.h"

extern u8* lbl_80386450;
void DespawnIfBossActive(void* p) {
    if (lbl_80386450 != 0) fn_8003CFD0(ObjectArena, p);
}
