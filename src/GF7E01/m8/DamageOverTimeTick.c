#include "dolphin/types.h"

extern s32 fn_8001EEC0(void *);
extern void fn_80020FD4(void *, s32, void *, void *);

s32 DamageOverTimeTick(u8 *p, void *a, void *b) {
    u8 *s = p;
    s32 n;

    if (*(s16 *)(s + 0xDE) <= 0) {
        return 0;
    }
    n = fn_8001EEC0(a);
    *(u16 *)(s + 0xE2) = *(u16 *)(s + 0xE2) + n;
    *(s16 *)(s + 0xDE) = *(s16 *)(s + 0xDE) - n;
    if (*(s16 *)(s + 0xDE) < 0) {
        *(s16 *)(s + 0xDE) = 0;
        fn_80020FD4(s, 6, a, b);
        return 1;
    }
    return 0;
}
