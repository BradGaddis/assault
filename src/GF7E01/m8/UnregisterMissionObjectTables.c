#include "main/game_object.h"
#include "m8/m8_tables.h"

void UnregisterMissionObjectTables(void) {
    u32 i;

    for (i = 0; i < MISSION_OBJECT_SPAWN_TABLE_COUNT; i++) {
        UnregisterObjectSpawnFunction(MissionObjectSpawnTable[i].id);
    }
    for (i = 0; i < MISSION_EFFECT_SPAWN_TABLE_COUNT; i++) {
        UnregisterMissionEffectSpawnFunction(MissionEffectSpawnTable[i].id);
    }
}
