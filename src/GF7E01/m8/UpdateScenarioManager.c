#include "dolphin/types.h"
#include "main/game_object.h"
#include "main/game_state.h"
#include "m8/m8_data.h"
#include "m8/m8_scenario.h"

void UpdateScenarioManager(ScenarioManagerObj *self) {
    u8 actorAngles[8];
    u8 playerRot[12];
    u8 playerPos[12];
    GameObjectHeader *p;
    s32 mode;
    s32 res;
    s32 ret;
    s32 stageId;
    f32 rate;

    UpdateMissionTimers();
    if (ScenarioState[SCENARIO_STAGE_END_FLAG_OFFSET] != 0) {
        SetScenarioPhase(7);
        return;
    }
    if (*(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) == 0) {
        (*(u32 *) (ScenarioState + SCENARIO_MISSION_COUNTER_OFFSET))++;
    }
    if (*(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) & SCENARIO_FLAG_PAUSED) {
        return;
    }
    /* One-shot: create the stage timer objects once the stage is live and no
     * mission object is left in the 0x60-slot table. */
    if (ScenarioStageActive[0] != 0) {
        if (CountActiveMissionObjects() <= 0 && GetPlayerPressingButton(SCENARIO_TIMER_PROMPT_BUTTON) != 0) {
            CreateStageTimerObjects();
        }
    }
    if (*(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) & SCENARIO_FLAG_PAUSED) {
        return;
    }
    switch (self->state) {
    case 0:
        SetScenarioPhase(1);
        *(u32 *) (ScenarioState + SCENARIO_MISSION_COUNTER_OFFSET) = 0;
        StartMissionStage(self);
        SetPlayerObjectVisible(0);
        SetPlayerObjectActive(0);
        ResetScreenFlash();
        ResetStageFade();
        (self->step)++;
        self->state = 1;
        self->step = 0;
    case 1:
        if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 3) {
            break;
        }
        SetPlayerObjectVisible(1);
        SetScenarioPhase(4);
        SetScenarioPhase(5);
        self->state = 2;
        self->step = 0;
        break;
    case 2:
        switch (self->step) {
        case 0:
            SetPlayerObjectActive(1);
            ScenarioStageActive[0] = 1;
            ResetStageState();
            *(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) = 0;
            BattleState[BATTLE_RESULT_READY_OFFSET] = 0;
            (self->step)++;
            /* fallthrough */
        case 1:
            if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] == 5) {
                ScenarioStageActive[0] = 1;
                *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_OFFSET) += (rate = FrameDeltaTime[0]);
                if (*(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_OFFSET) > 360000.0f) {
                    *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_OFFSET) = 360000.0f;
                }
                *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_REMAIN_OFFSET) -= rate;
                if (*(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_REMAIN_OFFSET) < 0.0f) {
                    *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_REMAIN_OFFSET) = 0.0f;
                }
                p = *(GameObjectHeader **) (ScenarioState + SCENARIO_WATCH_OBJECT_OFFSET);
                if (p != NULL && p->link == *(u32 *) (ScenarioState + SCENARIO_WATCH_LINK_OFFSET)) {
                    p = *(GameObjectHeader **) (ScenarioState + SCENARIO_WATCH_OBJECT_OFFSET);
                } else {
                    p = NULL;
                }
                if (p == 0) {
                    RequestStageEnd(0.0f);
                }
            } else {
                ScenarioStageActive[0] = 0;
                if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] >= 6) {
                    if (BattleState[BATTLE_STAGE_END_PENDING_OFFSET] != 0) {
                        if (ScenarioState[SCENARIO_STAGE_ID_OFFSET] == 0x19 || ScenarioState[SCENARIO_STAGE_ID_OFFSET] == 0x1A) {
                            if (*(s16 *) (ScenarioState + SCENARIO_RECORD_AMMO_OFFSET) > 0) {
                                self->state = 9;
                                self->step = 0;
                                break;
                            }
                        }
                        self->state = 4;
                        self->step = 0;
                        break;
                    }
                    self->state = 3;
                    self->step = 0;
                    break;
                }
                if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 5) {
                    self->state = 1;
                    self->step = 0;
                }
            }
            break;
        }
        break;
    case 3:
        switch (self->step) {
        case 0:
            if ((ScenarioState[SCENARIO_STAGE_ENDING_OFFSET] >> 1) & 1) {
                break;
            }
            rate = FrameDeltaTime[0];
            *(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) -= rate;
            if (*(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) <= 0.0f) {
                *(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) = 0.0f;
                SetScenarioPhase(7);
                (self->step)++;
            } else {
                break;
            }
            /* fallthrough */
        case 1:
            if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 9) {
                if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] > 5) {
                    break;
                }
            }
            self->state = 1;
            self->step = 0;
            break;
        }
        break;
    case 4:
        switch (self->step) {
        case 0:
            if (*(s8 *) BattleState <= 0) {
                BattleState[1] = 1;
            }
            if ((ScenarioState[SCENARIO_STAGE_ENDING_OFFSET] >> 1) & 1) {
                break;
            }
            if (*(s8 *) BattleState <= 0) {
                SetMissionResultScreen(6, 2);
            }
            (self->step)++;
            /* fallthrough */
        case 1:
            rate = FrameDeltaTime[0];
            *(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) -= rate;
            if (*(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) <= 0.0f) {
                *(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) = 0.0f;
                if (*(s16 *) (ScenarioState + SCENARIO_RECORD_HP_OFFSET) > 0 || *(s16 *) (ScenarioState + SCENARIO_RECORD_AMMO_OFFSET) > 0) {
                    *(u16 *) (ScenarioState + SCENARIO_STAGE_FLAGS_OFFSET) |= SCENARIO_FLAG_STAGE_DONE;
                    BeginStageFadeOut();
                    self->step = 2;
                    break;
                }
                self->state = 6;
                self->step = 0;
            }
            break;
        case 2:
            if (IsStageFadeOutRunning() == 0) {
                self->state = 6;
                self->step = 0;
            }
            break;
        }
        break;
    case 9:
        switch (self->step) {
        case 0:
            if (*(s8 *) BattleState <= 0) {
                BattleState[1] = 1;
            }
            SetSessionResultId(0x21);
            SetScenarioPhase(1);
            BeginStageFadeOut();
            (self->step)++;
            break;
        default:
            if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 3) {
                break;
            }
            self->state = 6;
            self->step = 0;
            ResetStageFade();
            break;
        }
        break;
    case 6:
        switch (self->step) {
        case 0:
            RemoveObjectChildren(ObjectArena, *(s32 *) (ScenarioState + SCENARIO_MISSION_OBJ_17C_OFFSET));
            RemoveObjectChildren(ObjectArena, *(s32 *) (ScenarioState + SCENARIO_MISSION_OBJ_188_OFFSET));
            AdvanceMissionRound();
            if (*(s8 *) BattleState <= 0) {
                self->state = 7;
                self->step = 0;
                break;
            }
            BattleState[0] -= 1;
            ScenarioState[SCENARIO_PLAYER_LIVES_OFFSET] = BattleState[0];
            ResetPlayerObjects();
            res = 0;
            if (*(s8 *) BattleState >= 0) {
                ResetPlayerRecord(0);
                ScenarioState[SCENARIO_PLAYER_LIVES_OFFSET] = BattleState[0];
                GetPlayerTransform((f32 *) playerPos, (u32 *) playerRot, BattleState);
                if (StageInfoTable[ScenarioState[SCENARIO_STAGE_ID_OFFSET] * 0x14 + 6] & 4) {
                    mode = 1;
                } else if (StageInfoTable[ScenarioState[SCENARIO_STAGE_ID_OFFSET] * 0x14 + 6] & 2) {
                    mode = 3;
                } else {
                    mode = 0;
                }
                if (mode != 0) {
                    res = SpawnStageWeaponObject(playerPos, playerRot, mode);
                    if (res == 0) {
                        mode = 0;
                    }
                }
                *(s16 *) (actorAngles + 0) = (s16) *(s32 *) (playerRot + 0);
                *(s16 *) (actorAngles + 2) = (s16) *(s32 *) (playerRot + 4);
                *(s16 *) (actorAngles + 4) = (s16) *(s32 *) (playerRot + 8);
                ret = SpawnPlayerActor(*(s32 *) (ScenarioState + SCENARIO_MISSION_OBJ_17C_OFFSET), 0, ScenarioState[SCENARIO_PLAYER_ACTOR_VARIANT_OFFSET],
                                  playerPos, actorAngles, res);
                switch (mode) {
                case 1:
                    AttachWeaponTrailA(0, res, 0, 0.0f);
                    break;
                case 3:
                    AttachWeaponTrailB(0, res, ZeroFloat[0]);
                    break;
                case 0:
                default:
                    AttachWeaponTrailDefault(0, ret, 0.0f);
                    break;
                }
            }
            SetPlayerObjectActive(1);
            SetPlayerObjectVisible(1);
            (self->step)++;
            break;
        case 1:
            ResetSpawnNodeTable(0);
            ResetBattleDisplay();
            ResetScreenFlash();
            ResetStageFade();
            SetupPlayerForStage(0);
            SetupPlayerForStage(1);
            AdvanceBossPhase();
            SetMissionResultScreen(7, 0);
            SetGameOption(3, 1);
            stageId = ScenarioState[SCENARIO_STAGE_ID_OFFSET];
            switch (stageId) {
            case 9:
            case 10:
                ScenarioState[SCENARIO_PLAYER_NO_DEATH_OFFSET] = 1;
                break;
            }
            SetScenarioPhase(4);
            SetScenarioPhase(5);
            self->state = 2;
            self->step = 0;
            break;
        }
        break;
    case 7:
        switch (self->step) {
        case 0:
            *(u16 *) (ScenarioState + SCENARIO_STAGE_FLAGS_OFFSET) |= SCENARIO_FLAG_STAGE_DONE;
            BeginStageFadeIn();
            (self->step)++;
            /* fallthrough */
        case 1:
            if (IsStageFadeInRunning() == 0) {
                SetScenarioPhase(7);
            }
            break;
        }
        break;
    }
}
