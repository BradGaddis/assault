#include "dolphin/types.h"
#include "main/game_object.h"
#include "main/game_state.h"
#include "m8/m8_tables.h"
#include "m8/m8_scene.h"

/*
 * module: the m8 REL module object created by the DOL module loader
 * (fn_8001ACA4) and published through lbl_8029E440[0]; _prolog passes it in.
 * It becomes the parent of the scene-manager object.
 *
 * The routine only primes four globals and installs the manager object:
 *   FrameRate = 30                 the game runs at 30 frames per second
 *   SceneStageActive = 0        no mission stage is live yet
 *   SetGameOption(3, 1)            start the play clock
 *   scene pointers cleared      stage flags, mission parent, stage end
 */
void InitSceneManager(u32 module) {
    SceneManagerObj *scene;

    FrameRate[0] = 30;
    SceneStageActive[0] = 0;
    SetGameOption(3, 1);
    memset(SceneState + SCENE_STAGE_FLAG_WORD0_OFFSET, 0, 4);
    *(u32 *)(SceneState + SCENE_MISSION_PARENT_OFFSET) = 0;
    SceneState[SCENE_STAGE_END_FLAG_OFFSET] = 0;
    scene = (SceneManagerObj *)CreateObject(ObjectArena, module, OBJECT_CHILD_APPEND, sizeof(SceneManagerObj));
    if (scene != 0) {
        /* Enable the rumble cue slot for player 1 from the option byte. */
        SetMotorCueEnabled(0, SceneState[SCENE_SLOT0_ENABLE_OFFSET]);
        scene->stageObject = NULL;
        scene->update = UpdateSceneManager;
        scene->draw = SceneManagerDraw;
        scene->destroy = SceneManagerDestroy;
        RegisterMissionObjectTables(scene);
    }
}
