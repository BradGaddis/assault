#include "dolphin/types.h"

void AdvanceToNextEntry(u8* p) {
    if (*(s16 *)(p + 0x10E) != 0) {
        *(s16 *)(p + 0x10C) = 0;
        *(u8 **)(p + 0x108) = *(u8 **)(p + 0x104) + *(s16 *)(p + 0x10E) * 0x20;
    } else {
        *(u32 *)(p + 0x108) = 0;
    }
}
