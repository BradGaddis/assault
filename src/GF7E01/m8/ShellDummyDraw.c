#include "dolphin/types.h"

extern void fn_8015D214(void *);
extern void fn_801621B0(u32, f32);
extern const f32 lbl_11_rodata_1378;

void ShellDummyDraw(u8 *arg0) {
    u8 *q;
    u8 *p;
    s32 j, i;

    p = arg0;
    q = p;
    for (i = 0; i < 4; q += 0x40, i++) {
        fn_8015D214(q + 0x1E0);
        fn_801621B0(0x6EA, lbl_11_rodata_1378);
    }
    q = p;
    for (j = 0; j < 4; q += 0x40, j++) {
        fn_8015D214(q + 0xE0);
        fn_801621B0(0x6EA, lbl_11_rodata_1378);
    }
}
