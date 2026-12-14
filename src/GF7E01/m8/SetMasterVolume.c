#include "dolphin/types.h"

extern u8 ScenarioState[];
extern f32 lbl_11_rodata_1488[];
extern f32 lbl_11_rodata_149C[];
extern void fn_8001D100(f32 f);
void SetMasterVolume(void) {
    if (*(u8 *)(ScenarioState + 0x140) == 7) {
        fn_8001D100(lbl_11_rodata_1488[0]);
    } else {
        fn_8001D100(lbl_11_rodata_149C[0]);
    }
}
