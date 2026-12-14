#include "m8/m8_scenario.h"

void ResetMissionVar188(void) {
    *(u32 *)(ScenarioState + SCENARIO_MISSION_OBJ_188_OFFSET) = 0;
}
