#include "dolphin/types.h"

extern u8* lbl_80386450[];
void FlagBattleEnd(void) {
    lbl_80386450[0][0x1D8] = 1;
}
