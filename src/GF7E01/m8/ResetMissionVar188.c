#include "m8/m8_scene.h"

void ResetMissionVar188(void) {
    *(u32 *)(SceneState + SCENE_MISSION_OBJ_188_OFFSET) = 0;
}
