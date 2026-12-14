#include "main/game_object.h"
#include "m8/m8_tables.h"

void RegisterMissionObjectTables(void *parent) {
    u8 *manager;
    u32 i;

    manager = (u8 *)CreateObject(ObjectArena, (u32)parent, OBJECT_CHILD_APPEND, OBJECT_BLOCK_SIZE);
    if (manager == NULL) {
        return;
    }
    *(u32 *)(manager + OBJECT_FREE_CALLBACK_OFFSET) = (u32)UnregisterMissionObjectTables;
    for (i = 0; i < MISSION_OBJECT_SPAWN_TABLE_COUNT; i++) {
        RegisterObjectSpawnFunction(MissionObjectSpawnTable[i].id, MissionObjectSpawnTable[i].spawn);
    }
    for (i = 0; i < MISSION_EFFECT_SPAWN_TABLE_COUNT; i++) {
        RegisterMissionEffectSpawnFunction(MissionEffectSpawnTable[i].id, MissionEffectSpawnTable[i].spawn);
    }
}
