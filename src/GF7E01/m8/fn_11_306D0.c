#include "dolphin/types.h"

extern u8 ScenarioState[];
extern void fn_80127190(void);
void fn_11_306D0(void) {
    if (*(u8 *)(ScenarioState + 0x140) == 9) fn_80127190();
}
