#ifndef M8_SCENARIO_H
#define M8_SCENARIO_H

#include <dolphin/types.h>

/*
 * Shared mission/scenario state.
 *
 * ScenarioState is the DOL-owned 0x1AC-byte state block used by the scenario
 * manager.  Only the offsets already identified by ported m8 code are named.
 */
#define SCENARIO_STATE_SIZE 0x1AC
#define SCENARIO_STAGE_ID_OFFSET 0x13C
#define SCENARIO_STAGE_PHASE_OFFSET 0x142

/* Scenario-state fields reset/read by InitScenarioManager. */
/* Player-1 rumble option byte.  It is passed as the flag to SetMotorCueEnabled
 * (fn_801263D0), which stores (flag == 1) into the enable byte of motor cue
 * slot 0 in MotorCueSlots (lbl_802DD4C0); when it is 0 rumble is off for that
 * player.  ScenarioState[0x124..0x127] are four independent option bytes (the
 * neighbouring 0x124/0x121/0x126 bytes are copied into spawned actors by
 * fn_800797EC and 0x127 is set to 3 by the mission-actor spawner fn_8007919C).
 * No writer for this byte exists in the shipped DOL text or in m8, so the slot
 * starts out disabled. */
#define SCENARIO_SLOT0_ENABLE_OFFSET 0x125
/* Pause/exit word at 0x148.  Bit 0 pauses the scenario (UpdateScenarioManager
 * returns early, ScenarioManagerDraw passes the bit on to fn_8003CB48), bit 10
 * (0x400) is raised on the stage-complete path. */
#define SCENARIO_FLAGS_OFFSET 0x148
#define SCENARIO_FLAG_PAUSED 0x0001
#define SCENARIO_FLAG_STAGE_DONE 0x0400
/* Stage finished/exit-requested byte.  The stage-complete path sets it to 1,
 * after which UpdateScenarioManager switches the stage phase to 7 and
 * returns.  Cleared by the stage reset (fn_8001D4F8) and the full scenario
 * reset (fn_8000ECC8). */
#define SCENARIO_STAGE_END_FLAG_OFFSET 0x14C
/* Elapsed stage time / countdown pair, advanced by lbl_80385B08 each frame
 * while the stage phase is 5 and clamped by the lbl_11_rodata_348/34C
 * constants. */
#define SCENARIO_STAGE_TIME_OFFSET 0x160
#define SCENARIO_STAGE_TIME_REMAIN_OFFSET 0x164
/* Frame counter incremented by UpdateScenarioManager while the scenario is
 * not pausing and reset when a stage starts. */
#define SCENARIO_MISSION_COUNTER_OFFSET 0x15C
/* First of three 32-bit stage-flag words (0x16C/0x170/0x174).  The stage
 * reset fn_8001D4F8 clears all three (0xC bytes at 0x16C); the scenario
 * manager only needs to clear word 0 at startup. */
#define SCENARIO_STAGE_FLAG_WORD0_OFFSET 0x16C
/* Mission parent-object pointer.  Cleared at scenario-manager init and by the
 * full scenario reset fn_8001D904; fn_80057E9C uses it as the CreateObject
 * parent once the stage phase reaches 5. */
#define SCENARIO_MISSION_PARENT_OFFSET 0x178

/* Object-pointer slots in ScenarioState filled by the stage setup
 * (StartMissionStage) and cleared by the ResetMissionVar* destroy callbacks.
 *
 *   0x17C  0x38-byte object created by StartMissionStage (destroy = ResetMissionVar17C)
 *   0x180  mission object handed to fn_80057378/fn_801272AC/fn_11_30664
 *   0x184  0x400-byte mission object container, update = TryDespawnScenarioObject,
 *          destroy = ResetMissionVar184
 *   0x188  mission stage object (destroy = ResetMissionVar188), also kept at
 *          ScenarioManagerObj.stageObject
 *   0x18C  mission object slots cleared by the full scenario reset
 *   0x190
 */
#define SCENARIO_MISSION_OBJ_17C_OFFSET 0x17C
#define SCENARIO_MISSION_FLAGS_OFFSET 0x180
#define SCENARIO_MISSION_OBJ_184_OFFSET 0x184
#define SCENARIO_MISSION_OBJ_188_OFFSET 0x188
#define SCENARIO_STAGE_OBJECT_OFFSET SCENARIO_MISSION_OBJ_188_OFFSET
#define SCENARIO_MISSION_OBJ_18C_OFFSET 0x18C
#define SCENARIO_MISSION_OBJ_190_OFFSET 0x190

/*
 * DOL game-object header, 0x20 bytes, zeroed by CreateObject.
 *
 * Every arena block starts with this header followed by the type's own data.
 * Destroy code walks the parent/prevSibling/nextSibling links and calls the
 * callbacks that the type installs at +0x20../+0x2C:
 *
 *   +0x20 update   called by the object-tree pass (fn_8003CC58/fn_8003CB48)
 *                  unless flag 0x10000 is set or the pass is paused
 *   +0x24 draw     called unconditionally after the update callback; the m8
 *                  scenario manager is the type that installs a function here
 *                  (InitCutsceneObject explicitly clears the slot)
 *   +0x28 destroy  called by fn_8003CFD0 before the block is released
 *   +0x2C redraw   called by fn_8003CC58 for live objects only; every
 *                  ObjectH-family type installs its Draw* function here
 */
typedef struct GameObjectHeader {
    u32 link;                              /* +0x00 arena list link/id       */
    u8 unk04;                              /* +0x04                          */
    u8 unk05;                              /* +0x05                          */
    u16 flags;                             /* +0x06 bit0 alive, 0x10000 skip
                                            * update, 0x20000 recurse       */
    u16 childCount;                        /* +0x08 live children            */
    u8 unk0A[2];                           /* +0x0A                          */
    u8 arenaIndex;                         /* +0x0C bucket record index      */
    u8 depth;                              /* +0x0D nesting depth            */
    u8 unk0E[2];                           /* +0x0E                          */
    struct GameObjectHeader *parent;       /* +0x10                          */
    struct GameObjectHeader *prevSibling;  /* +0x14                          */
    struct GameObjectHeader *nextSibling;  /* +0x18                          */
    void *descriptor;                      /* +0x1C class descriptor table   */
} GameObjectHeader;

/* Kept for the scenario despawn code, which only needs the header count. */
typedef GameObjectHeader ScenarioObjectHeader;

/**
 * Scenario manager object, 0x44 bytes.  InitScenarioManager allocates it as a
 * child of the m8 module object and installs the three callbacks at
 * +0x20/+0x24/+0x28.
 *
 * state walks 0 -> 1 -> 2 and is driven by UpdateScenarioManager:
 *   0 the stage has not been started yet (calls StartMissionStage)
 *   1 waiting for ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] to reach 3
 *   2 the stage is running, `step` selects the sub-step
 * `step` is reset whenever `state` changes.
 */
typedef struct ScenarioManagerObj {
    GameObjectHeader header;               /* +0x00 object header            */
    void (*update)(struct ScenarioManagerObj *self);  /* +0x20 UpdateScenarioManager  */
    void (*draw)(struct ScenarioManagerObj *self);    /* +0x24 ScenarioManagerDraw    */
    void (*destroy)(struct ScenarioManagerObj *self); /* +0x28 ScenarioManagerDestroy */
    u32 unk2C;                             /* +0x2C unused                   */
    u32 unk30;                             /* +0x30 unused                   */
    u32 state;                             /* +0x34 stage state              */
    u32 step;                              /* +0x38 stage sub-step           */
    u32 unk3C;                             /* +0x3C unused                   */
    struct GameObjectHeader *stageObject;  /* +0x40 same as
                                            * ScenarioState[0x188]; the tree
                                            * this manager updates, draws and
                                            * destroys                      */
} ScenarioManagerObj;

/*
 * 0x20-byte per-stage despawn mask.  It is copied as words and then indexed
 * as signed bytes by the current stage id.
 */
typedef struct {
    u32 words[8];
} ScenarioDespawnMask;

/*
 * Externs.
 *
 * ScenarioState:        DOL .bss 0x802A2B60, 0x1AC bytes.
 * ScenarioDespawnFlags: m8 .rodata +0x328, 8 words of per-stage despawn flags
 *                       (see TryDespawnScenarioObject).
 * ScenarioStageActive:  m8 auto_05 .bss +0x0, 8 bytes (word 0 used).  "The
 *                       mission stage is live".  InitScenarioManager clears
 *                       it; UpdateScenarioManager sets it when a stage is
 *                       (re)started and on every frame where the stage phase
 *                       is 5, and clears it as soon as the phase leaves 5.
 *                       The only reader is UpdateScenarioManager, where it
 *                       gates the one-shot creation of the stage timer
 *                       objects (fn_80057E9C) once no mission object is left
 *                       in the 0x60-slot table lbl_8029E2C0.
 */
extern u8 ScenarioState[SCENARIO_STATE_SIZE];
extern u32 ScenarioDespawnFlags[8];
extern u32 ScenarioStageActive[];

void TryDespawnScenarioObject(ScenarioObjectHeader *obj);

void InitScenarioManager(u32 module);
void UpdateScenarioManager(ScenarioManagerObj *self);
void ScenarioManagerDraw(ScenarioManagerObj *self);
void ScenarioManagerDestroy(ScenarioManagerObj *self);

#endif // M8_SCENARIO_H
