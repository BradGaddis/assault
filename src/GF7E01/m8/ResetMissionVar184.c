#include "m8/m8_scene.h"

void ResetMissionVar184(void) {
    *(u32 *)(SceneState + SCENE_MISSION_OBJ_184_OFFSET) = 0;
}
