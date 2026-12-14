#include "m8/m8_scenario.h"

void ResetMissionVar184(void) {
    *(u32 *)(ScenarioState + SCENARIO_MISSION_OBJ_184_OFFSET) = 0;
}
