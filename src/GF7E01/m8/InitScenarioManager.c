#include "dolphin/types.h"
#include "main/game_object.h"
#include "main/game_state.h"
#include "m8/m8_tables.h"
#include "m8/m8_scenario.h"

/*
 * module: the m8 REL module object created by the DOL module loader
 * (fn_8001ACA4) and published through lbl_8029E440[0]; _prolog passes it in.
 * It becomes the parent of the scenario-manager object.
 *
 * The routine only primes four globals and installs the manager object:
 *   FrameRate = 30                 the game runs at 30 frames per second
 *   ScenarioStageActive = 0        no mission stage is live yet
 *   SetGameOption(3, 1)            start the play clock
 *   scenario pointers cleared      stage flags, mission parent, stage end
 */
void InitScenarioManager(u32 module) {
    ScenarioManagerObj *p;

    lbl_80385AF4[0] = 30;                                        /* FrameRate */
    ScenarioStageActive[0] = 0;
    fn_80177900(3, 1);                                           /* SetGameOption */
    memset(ScenarioState + SCENARIO_STAGE_FLAG_WORD0_OFFSET, 0, 4);
    *(u32 *)(ScenarioState + SCENARIO_MISSION_PARENT_OFFSET) = 0;
    ScenarioState[SCENARIO_STAGE_END_FLAG_OFFSET] = 0;
    p = (ScenarioManagerObj *)CreateObject(ObjectArena, module, OBJECT_CHILD_APPEND, sizeof(ScenarioManagerObj));
    if (p != 0) {
        /* Enable the rumble cue slot for player 1 from the option byte. */
        fn_801263D0(0, ScenarioState[SCENARIO_SLOT0_ENABLE_OFFSET]);
        p->stageObject = NULL;
        p->update = UpdateScenarioManager;
        p->draw = ScenarioManagerDraw;
        p->destroy = ScenarioManagerDestroy;
        RegisterMissionObjectTables(p);
    }
}
