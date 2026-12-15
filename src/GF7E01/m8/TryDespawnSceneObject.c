#include "main/game_object.h"
#include "m8/m8_scene.h"

void TryDespawnSceneObject(SceneObjectHeader *obj) {
    SceneDespawnMask mask;

    mask = *(SceneDespawnMask *)SceneDespawnFlags;
    if (obj->childCount != 0) {
        if (SceneState[SCENE_STAGE_PHASE_OFFSET] != 5) {
            if (((s8 *)&mask)[SceneState[SCENE_STAGE_ID_OFFSET]] != 0) {
                if (SceneState[SCENE_STAGE_PHASE_OFFSET] == 2 ||
                    SceneState[SCENE_STAGE_PHASE_OFFSET] == 8) {
                    RemoveObjectChildren(ObjectArena, obj);
                }
            }
        }
    }
}
