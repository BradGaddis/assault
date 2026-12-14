#include "dolphin/types.h"
#include "main/game_object.h"

extern u8* lbl_80386450;
extern u8 ScenarioState[];
extern f32 lbl_11_rodata_1538[];
extern void fn_800FCC60(f32 f);
void DespawnOnStageFlag(void* p) {
    u8 t;
    if (lbl_80386450 == 0) return;
    t = *(u8 *)(ScenarioState + 0x142);
    if (t < 2) return;
    if (t >= 4) return;
    fn_800FCC60(lbl_11_rodata_1538[0]);
    fn_8003CFD0(ObjectArena, p);
}
