#include "dolphin/types.h"

extern u8 SceneState[];
extern f32 lbl_11_rodata_1488[];
extern f32 lbl_11_rodata_149C[];
extern void RequestStageEnd(f32 f);
void SetMasterVolume(void) {
    if (*(u8 *)(SceneState + 0x140) == 7) {
        RequestStageEnd(lbl_11_rodata_1488[0]);
    } else {
        RequestStageEnd(lbl_11_rodata_149C[0]);
    }
}
