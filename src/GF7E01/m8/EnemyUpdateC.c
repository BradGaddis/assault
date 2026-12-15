#include "dolphin/types.h"
#include "main/game_object.h"

extern f32 lbl_11_rodata_924[];
extern u8 BattleState[];
extern void fn_8015E874(void *, void *, void *);

extern void UpdateEnemyCAttack(void *);
extern void fn_8001FDE0(void *);
extern void fn_800D335C(void *, s32, s32, s32, void *, s32, s32, s32, f32);
extern void SpawnImpactEffect(void *, s32);
extern s32 UpdateObjectLifeState(void *, s32);
extern void SpawnScenarioChildObject(s32, s16, void *, void *, s32);

void EnemyUpdateC(u8 *arg0) {
    u8 stk8[0x10];

    fn_8015E874(arg0 + 0x80, arg0 + 0x80, arg0 + 0x170);
    fn_8015E874(arg0 + 0x170, arg0 + 0x170, arg0 + 0x180);
    UpdateEnemyCAttack(arg0);
    fn_8001FDE0(arg0);
    if (*(u16 *)(arg0 + 0xE2) != 0) {
        *(s16 *)(arg0 + 0xDE) = *(s16 *)(arg0 + 0xDE) - *(u16 *)(arg0 + 0xE2);
        *(u16 *)(arg0 + 0xE2) = 0;
        if (*(s16 *)(arg0 + 0xDE) <= 0) {
            *(s16 *)(arg0 + 0xDE) = 0;
            fn_800D335C(stk8, 0, 0, 0x233, arg0 + 0x80, 0, 0, 1, lbl_11_rodata_924[0]);
            SpawnImpactEffect(arg0, *(s32 *)(arg0 + 0x100));
        }
    }
    *(s16 *)(BattleState + 0xCC) = *(s16 *)(arg0 + 0xDE);
    if (UpdateObjectLifeState(arg0, *(s32 *)(arg0 + 0x100)) < 0) {
        SpawnImpactEffect(arg0, *(s32 *)(arg0 + 0x100));
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    if (*(s16 *)(arg0 + 0xDE) <= 0 && *(u16 *)(arg0 + 8) == 0) {
        SpawnScenarioChildObject(*(s32 *)(arg0 + 0x10), *(s16 *)(arg0 + 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
    }
}
