#include "dolphin/types.h"

s16 GetObjectTypeId(u8* p) {
    if (p == 0) return 0x2A;
    return *(s16 *)(p + 8);
}
