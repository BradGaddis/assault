#include "dolphin/types.h"

s32 GetObjectStateValue(u8* p) {
    if (p == 0) return -1;
    switch (*(u8 *)(p + 0x4)) {
    case 5:
        return *(s8 *)(p + 0x1FB);
    case 6:
        return *(u8 *)(p + 0x2B0);
    case 7:
        return *(s8 *)(*(u8 **)(p + 0xF0) + 0x1FB);
    }
    return -1;
}
