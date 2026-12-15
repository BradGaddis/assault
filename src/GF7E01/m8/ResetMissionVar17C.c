#include "m8/m8_scene.h"

void ResetMissionVar17C(void) {
    *(u32 *)(SceneState + SCENE_MISSION_OBJ_17C_OFFSET) = 0;
}
