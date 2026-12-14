#include "dolphin/types.h"
#include "main/game_object.h"
#include "m8/m8_scenario.h"

/* Advance the DOL frame clock / fixed-step accumulator (used by the whole
 * engine, not just m8); it ignores its argument. */
extern void fn_800951BC(void *self);
/* Process one level of an object tree: update callback (+0x20, skipped when
 * the scenario is paused) and draw callback (+0x24) for the object and its
 * same-depth siblings.  The manager uses it to run the mission stage tree. */
extern void fn_8003CB48(u32 obj, s32 paused);
/* Flush the buffered draw commands built by the stage tree. */
extern void fn_80177604(void);

void ScenarioManagerDraw(ScenarioManagerObj *self) {
    fn_800951BC(self);
    if ((*(u16 *)(ScenarioState + SCENARIO_FLAGS_OFFSET) & SCENARIO_FLAG_PAUSED) != 0) {
        fn_8003CB48((u32) self->stageObject, 1);
    } else {
        fn_8003CB48((u32) self->stageObject, 0);
    }
    fn_80177604();
}
