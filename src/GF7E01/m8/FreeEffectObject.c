#include "dolphin/types.h"
#include "main/game_object.h"

void FreeEffectObject(void* p) {
    RemoveObjectChildren(ObjectArena, p);
    fn_8003CFD0(ObjectArena, p);
}
