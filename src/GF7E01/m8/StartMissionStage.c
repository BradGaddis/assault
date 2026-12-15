#include "dolphin/types.h"
#include "main/game_object.h"
#include "main/game_state.h"
#include "m8/m8_data.h"
#include "m8/m8_scene.h"

/* DOL stage-start helpers (see include/m8/m8_scene.h for the documented
 * entry points; these three are still raw). */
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
extern void ResetMissionVar188(void);
extern void ResetMissionVar17C(void);
extern void ResetMissionVar184(void);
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
