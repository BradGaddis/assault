#include "dolphin/types.h"

extern u8 ScenarioState[];
extern void fn_80127190(void);
void FreeM4BossController(void) {
    if (*(u8 *)(ScenarioState + 0x140) == 9) fn_80127190();
}
