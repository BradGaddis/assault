#ifndef GAMESTATE_H
#define GAMESTATE_H

#include "dolphin/types.h"

// The 0x1AC-byte game-state block in DOL .bss:
//   - USA:   0x802A2B60
//   - JAPAN: 0x802A71A0
//   - PAL:   0x802BCF20
//
// config/GF7E01/symbols.txt extracts it under the name ScenarioState (see
// include/m8/m8_scenario.h for the documented fields).  The game code refers
// to the same block as g_GameState, so expose that name as a typed view.
typedef struct g_GameStateStruct {
  u8 unk_000[0x13D];             // +0x000
  u8 isVersusMode;               // +0x13E
  u8 unk_13F[0x6E];              // +0x13F
} g_GameStateStruct;

extern u8 ScenarioState[0x1AC];

#define g_GameState (*(g_GameStateStruct *)(void *)ScenarioState)

#endif
