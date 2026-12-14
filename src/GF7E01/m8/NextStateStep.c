#include "dolphin/types.h"

void NextStateStep(u8* p) {
    *(s16 *)(p + 0x10C) = *(s16 *)(p + 0x10C) + 1;
}
