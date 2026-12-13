#include "types.h"
#define FULL 0x10000
u16 fn_11_416B8(s32 a, s32 b, s32 c) {
    s32 d = (u16)(b - a);
    s32 r = b;
    if (d < FULL / 2) {
        if (d > c) {
            r = a + c;
        } else {
            r = b;
        }
    } else {
        if (d < FULL - c) {
            r = a - c;
        } else {
            r = b;
        }
    }
    return (u16)r;
}
