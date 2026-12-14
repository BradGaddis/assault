#include "dolphin/types.h"

extern void fn_801268AC(u32 a, u32 b, u32 c, s32 d);
s32 GetAngleFromEntry(u8* p, u32 a, u32 b, u32 c) {
    s16 v;
    if (p == 0) return -1;
    v = *(s16 *)(p + 0x10);
    if (v < 0) {
        fn_801268AC(a, b, c, -v);
        return -1;
    }
    fn_801268AC(a, b, c, v);
    return 1;
}
