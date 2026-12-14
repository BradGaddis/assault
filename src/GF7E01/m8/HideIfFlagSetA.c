#include "dolphin/types.h"

extern u8 ScenarioState[];
extern void fn_80025C58(void* p);
void HideIfFlagSetA(u8* p) {
    if ((*(u16 *)(ScenarioState + 0x14A) & 0x100) == 0 && (*(u16 *)(p + 0x6) & 2) != 0) fn_80025C58(p);
}
