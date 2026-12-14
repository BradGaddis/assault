#include "dolphin/types.h"

extern u8 lbl_80385C90[];
s32 CheckProximityId(s32 x) {
    if (x != 0) {
        if (x < 0x10) {
            if (lbl_80385C90[0] > x - 1) return -1;
        } else {
            if (lbl_80385C90[0] < x - 0x11) return -1;
        }
    }
    return 0;
}
