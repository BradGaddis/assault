#include "dolphin/types.h"

extern u8 SceneState[];
extern void fn_80127190(void);
void FreeM4BossController(void) {
    if (*(u8 *)(SceneState + 0x140) == 9) fn_80127190();
}
