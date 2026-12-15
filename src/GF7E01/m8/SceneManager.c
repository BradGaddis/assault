#include "main/game_object.h"
#include "m8/m8_tables.h"
#include "m8/m8_scene.h"
#include "dolphin/types.h"
#include "main/game_state.h"
#include "m8/m8_data.h"

void RegisterMissionObjectTables(void *parent);
void UnregisterMissionObjectTables(void);
void TryDespawnSceneObject(SceneObjectHeader *obj);
void ResetMissionVar184(void);
void ResetMissionVar17C(void);
void ResetMissionVar188(void);
void InitSceneManager(u32 module);
void SceneManagerDestroy(SceneManagerObj *self);
void SceneManagerDraw(SceneManagerObj *self);
void UpdateSceneManager(SceneManagerObj *self);
void StartMissionStage(SceneManagerObj *self);

extern void fn_800951BC(void *self);
extern void fn_8003CB48(u32 obj, s32 paused);
extern void fn_80177604(void);
extern void fn_80019C7C(void);
extern void fn_80162610(s32);
extern void fn_8003E968(SceneManagerObj *, void *);
extern void fn_801075BC(SceneManagerObj *);
extern void fn_800A9984(SceneManagerObj *, void *);
extern void fn_80032DF8(void *);
extern void fn_8008D8A8(void *, s32);
extern void fn_80092358(void *);
extern void fn_80073084(void *, s32);
extern void fn_8001F840(void *);
extern void fn_80057378(u32);
extern void fn_801272AC(u32);
extern void SpawnM4BossController(u32);
extern void fn_801101BC(void *, s32);
extern void fn_80029108(void *);
extern void fn_80028FCC(void *);
extern void fn_80096CD4(void *);
extern void fn_800A2164(s32, s32);
extern void fn_800A1878(SceneManagerObj *);
extern void fn_800A9904(void *, s32);
extern void fn_80072F98(void *, s32);
extern void fn_800A16BC(void *);
extern void fn_800F4F34(void);
extern void fn_800D35D0(void *, s32, s32);
extern s32 fn_800D35B8(void);
extern void fn_800D134C(s32, s32);
extern void fn_800EB2E4(void *);
extern void fn_80101D0C(void *, s32);
extern void fn_800369CC(void *);
extern void fn_80115BB8(void *);
extern void fn_800B16D4(void *);
extern void fn_800C29C4(void);
extern void fn_8008FEF8(void *, s32);

/* ---- RegisterMissionObjectTables ---- */
#pragma dont_inline on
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

#pragma dont_inline off

/* ---- UnregisterMissionObjectTables ---- */
void UnregisterMissionObjectTables(void) {
    u32 i;

    for (i = 0; i < MISSION_OBJECT_SPAWN_TABLE_COUNT; i++) {
        UnregisterObjectSpawnFunction(MissionObjectSpawnTable[i].id);
    }
    for (i = 0; i < MISSION_EFFECT_SPAWN_TABLE_COUNT; i++) {
        UnregisterMissionEffectSpawnFunction(MissionEffectSpawnTable[i].id);
    }
}

/* ---- TryDespawnSceneObject ---- */
void TryDespawnSceneObject(SceneObjectHeader *obj) {
    SceneDespawnMask mask;

    mask = *(SceneDespawnMask *)SceneDespawnFlags;
    if (obj->childCount != 0) {
        if (SceneState[SCENE_STAGE_PHASE_OFFSET] != 5) {
            if (((s8 *)&mask)[SceneState[SCENE_STAGE_ID_OFFSET]] != 0) {
                if (SceneState[SCENE_STAGE_PHASE_OFFSET] == 2 ||
                    SceneState[SCENE_STAGE_PHASE_OFFSET] == 8) {
                    RemoveObjectChildren(ObjectArena, obj);
                }
            }
        }
    }
}

/* ---- ResetMissionVar184 ---- */
void ResetMissionVar184(void) {
    *(u32 *)(SceneState + SCENE_MISSION_OBJ_184_OFFSET) = 0;
}

/* ---- ResetMissionVar17C ---- */
void ResetMissionVar17C(void) {
    *(u32 *)(SceneState + SCENE_MISSION_OBJ_17C_OFFSET) = 0;
}

/* ---- ResetMissionVar188 ---- */
void ResetMissionVar188(void) {
    *(u32 *)(SceneState + SCENE_MISSION_OBJ_188_OFFSET) = 0;
}

/* ---- InitSceneManager ---- */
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

/* ---- SceneManagerDestroy ---- */
void SceneManagerDestroy(SceneManagerObj *self) {
    RemoveObjectChildren(ObjectArena, (u32) self->stageObject);
    fn_8003CFD0(ObjectArena, (u32) self->stageObject);
}

/* ---- SceneManagerDraw ---- */
/* Advance the DOL frame clock / fixed-step accumulator (used by the whole
 * engine, not just m8); it ignores its argument. */
/* Process one level of an object tree: update callback (+0x20, skipped when
 * the scene is paused) and draw callback (+0x24) for the object and its
 * same-depth siblings.  The manager uses it to run the mission stage tree. */
/* Flush the buffered draw commands built by the stage tree. */

void SceneManagerDraw(SceneManagerObj *self) {
    fn_800951BC(self);
    if ((*(u16 *)(SceneState + SCENE_FLAGS_OFFSET) & SCENE_FLAG_PAUSED) != 0) {
        fn_8003CB48((u32) self->stageObject, 1);
    } else {
        fn_8003CB48((u32) self->stageObject, 0);
    }
    fn_80177604();
}

/* ---- UpdateSceneManager ---- */
void UpdateSceneManager(SceneManagerObj *self) {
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
    if (SceneState[SCENE_STAGE_END_FLAG_OFFSET] != 0) {
        SetScenePhase(7);
        return;
    }
    if (*(u16 *) (SceneState + SCENE_FLAGS_OFFSET) == 0) {
        (*(u32 *) (SceneState + SCENE_MISSION_COUNTER_OFFSET))++;
    }
    if (*(u16 *) (SceneState + SCENE_FLAGS_OFFSET) & SCENE_FLAG_PAUSED) {
        return;
    }
    /* One-shot: create the stage timer objects once the stage is live and no
     * mission object is left in the 0x60-slot table. */
    if (SceneStageActive[0] != 0) {
        if (CountActiveMissionObjects() <= 0 && GetPlayerPressingButton(SCENE_TIMER_PROMPT_BUTTON) != 0) {
            CreateStageTimerObjects();
        }
    }
    if (*(u16 *) (SceneState + SCENE_FLAGS_OFFSET) & SCENE_FLAG_PAUSED) {
        return;
    }
    switch (self->state) {
    case 0:
        SetScenePhase(1);
        *(u32 *) (SceneState + SCENE_MISSION_COUNTER_OFFSET) = 0;
        StartMissionStage(self);
        SetPlayerObjectVisible(0);
        SetPlayerObjectActive(0);
        ResetScreenFlash();
        ResetStageFade();
        (self->step)++;
        self->state = 1;
        self->step = 0;
    case 1:
        if (SceneState[SCENE_STAGE_PHASE_OFFSET] < 3) {
            break;
        }
        SetPlayerObjectVisible(1);
        SetScenePhase(4);
        SetScenePhase(5);
        self->state = 2;
        self->step = 0;
        break;
    case 2:
        switch (self->step) {
        case 0:
            SetPlayerObjectActive(1);
            SceneStageActive[0] = 1;
            ResetStageState();
            *(u16 *) (SceneState + SCENE_FLAGS_OFFSET) = 0;
            BattleState[BATTLE_RESULT_READY_OFFSET] = 0;
            (self->step)++;
            /* fallthrough */
        case 1:
            if (SceneState[SCENE_STAGE_PHASE_OFFSET] == 5) {
                SceneStageActive[0] = 1;
                *(f32 *) (SceneState + SCENE_STAGE_TIME_OFFSET) += (rate = FrameDeltaTime[0]);
                if (*(f32 *) (SceneState + SCENE_STAGE_TIME_OFFSET) > 360000.0f) {
                    *(f32 *) (SceneState + SCENE_STAGE_TIME_OFFSET) = 360000.0f;
                }
                *(f32 *) (SceneState + SCENE_STAGE_TIME_REMAIN_OFFSET) -= rate;
                if (*(f32 *) (SceneState + SCENE_STAGE_TIME_REMAIN_OFFSET) < 0.0f) {
                    *(f32 *) (SceneState + SCENE_STAGE_TIME_REMAIN_OFFSET) = 0.0f;
                }
                p = *(GameObjectHeader **) (SceneState + SCENE_WATCH_OBJECT_OFFSET);
                if (p != NULL && p->link == *(u32 *) (SceneState + SCENE_WATCH_LINK_OFFSET)) {
                    p = *(GameObjectHeader **) (SceneState + SCENE_WATCH_OBJECT_OFFSET);
                } else {
                    p = NULL;
                }
                if (p == 0) {
                    RequestStageEnd(0.0f);
                }
            } else {
                SceneStageActive[0] = 0;
                if (SceneState[SCENE_STAGE_PHASE_OFFSET] >= 6) {
                    if (BattleState[BATTLE_STAGE_END_PENDING_OFFSET] != 0) {
                        if (SceneState[SCENE_STAGE_ID_OFFSET] == 0x19 || SceneState[SCENE_STAGE_ID_OFFSET] == 0x1A) {
                            if (*(s16 *) (SceneState + SCENE_RECORD_AMMO_OFFSET) > 0) {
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
                if (SceneState[SCENE_STAGE_PHASE_OFFSET] < 5) {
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
            if ((SceneState[SCENE_STAGE_ENDING_OFFSET] >> 1) & 1) {
                break;
            }
            rate = FrameDeltaTime[0];
            *(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) -= rate;
            if (*(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) <= 0.0f) {
                *(f32 *) (BattleState + BATTLE_STAGE_END_DELAY_OFFSET) = 0.0f;
                SetScenePhase(7);
                (self->step)++;
            } else {
                break;
            }
            /* fallthrough */
        case 1:
            if (SceneState[SCENE_STAGE_PHASE_OFFSET] < 9) {
                if (SceneState[SCENE_STAGE_PHASE_OFFSET] > 5) {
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
            if ((SceneState[SCENE_STAGE_ENDING_OFFSET] >> 1) & 1) {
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
                if (*(s16 *) (SceneState + SCENE_RECORD_HP_OFFSET) > 0 || *(s16 *) (SceneState + SCENE_RECORD_AMMO_OFFSET) > 0) {
                    *(u16 *) (SceneState + SCENE_STAGE_FLAGS_OFFSET) |= SCENE_FLAG_STAGE_DONE;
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
            SetScenePhase(1);
            BeginStageFadeOut();
            (self->step)++;
            break;
        default:
            if (SceneState[SCENE_STAGE_PHASE_OFFSET] < 3) {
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
            RemoveObjectChildren(ObjectArena, *(s32 *) (SceneState + SCENE_MISSION_OBJ_17C_OFFSET));
            RemoveObjectChildren(ObjectArena, *(s32 *) (SceneState + SCENE_MISSION_OBJ_188_OFFSET));
            AdvanceMissionRound();
            if (*(s8 *) BattleState <= 0) {
                self->state = 7;
                self->step = 0;
                break;
            }
            BattleState[0] -= 1;
            SceneState[SCENE_PLAYER_LIVES_OFFSET] = BattleState[0];
            ResetPlayerObjects();
            res = 0;
            if (*(s8 *) BattleState >= 0) {
                ResetPlayerRecord(0);
                SceneState[SCENE_PLAYER_LIVES_OFFSET] = BattleState[0];
                GetPlayerTransform((f32 *) playerPos, (u32 *) playerRot, BattleState);
                if (StageInfoTable[SceneState[SCENE_STAGE_ID_OFFSET] * 0x14 + 6] & 4) {
                    mode = 1;
                } else if (StageInfoTable[SceneState[SCENE_STAGE_ID_OFFSET] * 0x14 + 6] & 2) {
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
                ret = SpawnPlayerActor(*(s32 *) (SceneState + SCENE_MISSION_OBJ_17C_OFFSET), 0, SceneState[SCENE_PLAYER_ACTOR_VARIANT_OFFSET],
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
            stageId = SceneState[SCENE_STAGE_ID_OFFSET];
            switch (stageId) {
            case 9:
            case 10:
                SceneState[SCENE_PLAYER_NO_DEATH_OFFSET] = 1;
                break;
            }
            SetScenePhase(4);
            SetScenePhase(5);
            self->state = 2;
            self->step = 0;
            break;
        }
        break;
    case 7:
        switch (self->step) {
        case 0:
            *(u16 *) (SceneState + SCENE_STAGE_FLAGS_OFFSET) |= SCENE_FLAG_STAGE_DONE;
            BeginStageFadeIn();
            (self->step)++;
            /* fallthrough */
        case 1:
            if (IsStageFadeInRunning() == 0) {
                SetScenePhase(7);
            }
            break;
        }
        break;
    }
}

/* ---- StartMissionStage ---- */
/* DOL stage-start helpers (see include/m8/m8_scene.h for the documented
 * entry points; these three are still raw). */

void StartMissionStage(SceneManagerObj *self) {
    /* The stage object and the optional stage weapon are the two handles that
     * stay live for the whole setup.  They are kept together in one aggregate
     * so the compiler allocates them to the original callee-saved pair
     * (stage object in r28, weapon in r29). */
    struct {
        u8 *obj;
        u8 *weapon;
    } handles;
    u8 *obj2;
    u8 *obj3;
    u8 *obj4;
    u32 rot[3];
    f32 pos[3];
    s16 angle[3];
    s32 mode;
    s32 actor;
    u8 *stage;
    s32 flags;

    fn_80019C7C();
    fn_80162610(0);
    handles.obj = (u8 *) CreateObject(ObjectArena, 0, -1, 0x38);
    if (handles.obj == NULL) {
        return;
    }
    self->stageObject = (GameObjectHeader *) handles.obj;
    fn_8003E968(self, handles.obj);
    fn_801075BC(self);
    fn_800A9984(self, handles.obj);
    fn_80032DF8(handles.obj);
    fn_8008D8A8(handles.obj, SceneState[SCENE_GAME_MODE_OFFSET]);
    fn_80092358(handles.obj);
    fn_80073084(handles.obj, SceneState[SCENE_GAME_MODE_OFFSET]);
    fn_8001F840(handles.obj);
    fn_80057378(*(u32 *) (SceneState + SCENE_MISSION_FLAGS_OFFSET));
    fn_801272AC(*(u32 *) (SceneState + SCENE_MISSION_FLAGS_OFFSET));
    SpawnM4BossController(*(u32 *) (SceneState + SCENE_MISSION_FLAGS_OFFSET));
    fn_801101BC(handles.obj, 0);
    obj2 = (u8 *) CreateObject(ObjectArena, (u32) handles.obj, -1, 0x38);
    if (obj2 != NULL) {
        *(u32 *) (obj2 + 0x28) = (u32) ResetMissionVar188;
    }
    *(u32 *) (SceneState + SCENE_MISSION_OBJ_188_OFFSET) = (u32) obj2;
    obj3 = (u8 *) CreateObject(ObjectArena, (u32) handles.obj, -1, 0x38);
    if (obj3 != NULL) {
        *(u32 *) (obj3 + 0x28) = (u32) ResetMissionVar17C;
    }
    *(u32 *) (SceneState + SCENE_MISSION_OBJ_17C_OFFSET) = (u32) obj3;
    handles.weapon = NULL;
    if ((s8) BattleState[0] >= 0) {
        ResetPlayerRecord(0);
        SceneState[SCENE_PLAYER_LIVES_OFFSET] = BattleState[0];
        GetPlayerTransform(pos, rot, SceneState);
        stage = StageInfoTable;
        stage += SceneState[SCENE_STAGE_ID_OFFSET] * 0x14;
        flags = stage[0x6];
        if (flags & 4) {
            mode = 1;
        } else if (flags & 2) {
            mode = 3;
        } else {
            mode = 0;
        }
        if (mode != 0) {
            handles.weapon = (u8 *) SpawnStageWeaponObject(pos, rot, mode);
            if (handles.weapon == NULL) {
                mode = 0;
            }
        }
        angle[0] = rot[0];
        angle[1] = rot[1];
        angle[2] = rot[2];
        actor = SpawnPlayerActor(*(u32 *) (SceneState + SCENE_MISSION_OBJ_17C_OFFSET), 0,
                                 SceneState[SCENE_PLAYER_ACTOR_VARIANT_OFFSET], pos, angle,
                                 (s32) handles.weapon);
        switch (mode) {
        case 1:
            AttachWeaponTrailA(0, (s32) handles.weapon, 0, ZeroFloat[0]);
            break;
        case 3:
            AttachWeaponTrailB(0, (s32) handles.weapon, ZeroFloat[0]);
            break;
        case 0:
        case 2:
        default:
            AttachWeaponTrailDefault(0, actor, ZeroFloat[0]);
            break;
        }
    }
    fn_80029108(handles.obj);
    fn_80028FCC(handles.obj);
    obj4 = (u8 *) CreateObject(ObjectArena, (u32) handles.obj, -1, 0x400);
    if (obj4 != NULL) {
        *(u32 *) (obj4 + 0x20) = (u32) TryDespawnSceneObject;
        *(u32 *) (obj4 + 0x28) = (u32) ResetMissionVar184;
    }
    *(u32 *) (SceneState + SCENE_MISSION_OBJ_184_OFFSET) = (u32) obj4;
    fn_80096CD4(handles.obj);
    fn_800A2164(0xA0, 0xA0);
    fn_800A1878(self);
    fn_800A9904(handles.obj, 0);
    fn_80072F98(handles.obj, SceneState[SCENE_GAME_MODE_OFFSET]);
    fn_800A16BC(handles.obj);
    fn_800F4F34();
    fn_800D35D0(handles.obj, 0x2EE, 1);
    fn_800D134C(fn_800D35B8(), SceneState[SCENE_GAME_MODE_OFFSET]);
    fn_800EB2E4(handles.obj);
    fn_800A9904(handles.obj, 1);
    fn_80101D0C(handles.obj, 0);
    fn_800369CC(handles.obj);
    fn_80115BB8(handles.obj);
    fn_800B16D4(handles.obj);
    fn_800C29C4();
    fn_8008FEF8(handles.obj, SceneState[SCENE_GAME_MODE_OFFSET]);
}
