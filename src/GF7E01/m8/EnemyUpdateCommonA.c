#include "main/game_object.h"
#pragma optimization_level 3
typedef signed char s8;
typedef double f64;
typedef unsigned long long u64;
typedef signed long long s64;

extern s32 SpawnScenarioChildObject();
extern s32 SpawnImpactEffect();
extern s32 UpdateObjectLifeState();
extern s32 UpdateObjectEffect();
extern s32 EnemyStateMachineA();
extern s32 fn_8001FDE0();
extern s32 fn_800D335C();
extern s32 fn_8015E874();
extern u8 lbl_11_rodata_890[];

void EnemyUpdateCommonA(s32 p0) { u8 stk8[0x10]; s32 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15; v0 = p0; v1 = UpdateObjectEffect(p0, *(u32 *)((char *)p0 + 256)); v2 = fn_8015E874(v0 + 128, v0 + 128, v0 + 352); v3 = fn_8015E874(v0 + 352, v0 + 352, v0 + 368); v4 = EnemyStateMachineA(v0); v5 = fn_8001FDE0(v0); v8 = *(u16 *)((char *)v0 + 226); if ((u32)*(u16 *)((char *)v0 + 226) == (u32)0) { goto L_00009068; } *(u16 *)((char *)v0 + 222) = (*(s16 *)((char *)v0 + 222) - *(u16 *)((char *)v0 + 226)); *(u16 *)((char *)v0 + 226) = 0; v8 = *(u16 *)((char *)v0 + 226); if (*(s16 *)((char *)v0 + 222) > 0) { goto L_00009068; } *(u16 *)((char *)v0 + 222) = 0; v6 = fn_800D335C((&stk8), 0, 0, 563, v0 + 128, 0, 0, 1, *(f32 *)((char *)lbl_11_rodata_890 + 0)); v7 = SpawnImpactEffect(v0, *(u32 *)((char *)v0 + 256)); v8 = v7; L_00009068: v9 = UpdateObjectLifeState(v0, *(u32 *)((char *)v0 + 256)); if (v9 >= 0) { goto L_000090AC; } v10 = SpawnImpactEffect(v0, *(u32 *)((char *)v0 + 256)); v11 = RemoveObjectChildren(ObjectArena, v0); v12 = fn_8003CFD0(ObjectArena, v0); return; L_000090AC: if (*(s16 *)((char *)v0 + 222) > 0) { goto L_000090FC; } if ((u32)*(u16 *)((char *)v0 + 8) != (u32)0) { goto L_000090FC; } v13 = SpawnScenarioChildObject(*(u32 *)((char *)v0 + 16), *(s16 *)((char *)v0 + 244), v0 + 128, v0 + 144, 0); v14 = RemoveObjectChildren(ObjectArena, v0); v15 = fn_8003CFD0(ObjectArena, v0); L_000090FC: return; }
