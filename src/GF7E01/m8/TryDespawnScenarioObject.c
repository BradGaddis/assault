#include "main/game_object.h"
#include "m8/m8_scenario.h"

void TryDespawnScenarioObject(ScenarioObjectHeader *obj) {
    ScenarioDespawnMask mask;

    mask = *(ScenarioDespawnMask *)ScenarioDespawnFlags;
    if (obj->childCount != 0) {
        if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] != 5) {
            if (((s8 *)&mask)[ScenarioState[SCENARIO_STAGE_ID_OFFSET]] != 0) {
                if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] == 2 ||
                    ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] == 8) {
                    RemoveObjectChildren(ObjectArena, obj);
                }
            }
        }
    }
}
