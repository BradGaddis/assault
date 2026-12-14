#include "m8/m8_scenario.h"

void ResetMissionVar17C(void) {
    *(u32 *)(ScenarioState + SCENARIO_MISSION_OBJ_17C_OFFSET) = 0;
}
