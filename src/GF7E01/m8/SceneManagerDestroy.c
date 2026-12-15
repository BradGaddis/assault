#include "dolphin/types.h"
#include "main/game_object.h"
#include "m8/m8_scene.h"

void SceneManagerDestroy(SceneManagerObj *self) {
    RemoveObjectChildren(ObjectArena, (u32) self->stageObject);
    fn_8003CFD0(ObjectArena, (u32) self->stageObject);
}
