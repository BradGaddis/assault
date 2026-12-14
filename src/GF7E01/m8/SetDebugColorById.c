#include "dolphin/types.h"

void SetDebugColorById(s32 n, u8 *p) {
    p[3] = 0xFF;
    switch (n) {
    case 1:
    default:
        p[0] = 0xFF; p[1] = 0; p[2] = 0;
        break;
    case 2:
        p[0] = 0; p[1] = 0xFF; p[2] = 0;
        break;
    case 3:
        p[0] = 0; p[1] = 0; p[2] = 0xFF;
        break;
    }
}
