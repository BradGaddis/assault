#include "dolphin/types.h"

extern u8 lbl_11_data_1108[];
extern void fn_800159AC(void *, void *);
extern void fn_80014E84(void *, void *, s32, void *);
extern void fn_800148BC(void *, void *, void *);

void SetupM4BossChildMatrix(u8 *self) {
    f32 buf[16] __attribute__((aligned(16)));
    u8 *p = *(u8 **)(self + 0x10);
    u8 *base = lbl_11_data_1108;
    u8 *s1;
    u8 *s2;
    u8 *d;
    s32 i;

    if (p != NULL) {
        fn_800159AC(self + 0x40, p + 0x40);
        *(f32 *)(self + 0x80) = *(f32 *)(p + 0x80);
        *(f32 *)(self + 0x84) = *(f32 *)(p + 0x84);
        *(f32 *)(self + 0x88) = *(f32 *)(p + 0x88);
        *(s32 *)(self + 0x90) = *(s32 *)(p + 0x90);
        *(s32 *)(self + 0x94) = *(s32 *)(p + 0x94);
        *(s32 *)(self + 0x98) = *(s32 *)(p + 0x98);

        s1 = base + 0xCC;
        s2 = base + 0x9C;
        d = self;
        for (i = 0; i < 4; i++) {
            fn_80014E84(buf, s1, 4, s2);
            fn_800148BC(d + 0xE0, buf, self + 0x40);
            s1 += 6;
            s2 += 0xC;
            d += 0x40;
        }
        s1 = base + 0x114;
        s2 = base + 0xE4;
        d = self;
        for (i = 0; i < 4; i++) {
            fn_80014E84(buf, s1, 4, s2);
            fn_800148BC(d + 0x1E0, buf, self + 0x40);
            s1 += 6;
            s2 += 0xC;
            d += 0x40;
        }
    }
}