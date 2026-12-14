#include "dolphin/types.h"

u32 IsSpecialObjectId(s32 x) {
    if (x <= 0x1f) {
        if (x == 7) {
            return 0;
        }
        return x != 0;
    }
    switch (x) {
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x59:
    case 0x5A:
    case 0x5B:
    case 0x5C:
    case 0x6C:
    case 0x6D:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x7C:
    case 0xE1:
    case 0x101:
    case 0x104:
        return 1;
    }
    return 0;
}
