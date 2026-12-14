#include "dolphin/types.h"

extern f32 lbl_11_rodata_B74;
extern f32 lbl_11_rodata_B90;
extern f32 lbl_11_rodata_B94;

extern void fn_80070C78(void *, f32, f32);
extern f32 fn_80070B80(void);
extern void fn_8015D1C4(void);
extern void fn_80020318(void *);
extern void fn_8015D484(s32);
extern void fn_8015D2A4(s32);
extern void fn_8015D660(s32, u32, u32);
extern void fn_8015D25C(void *);
extern void fn_8015D214(void *);
extern void BeginEffectRender(u8 *);
extern void fn_80162108(s32);
extern void fn_801621B0(s32, f32);
extern void EndEffectRender(u8 *);

void FallingObjectDrawAlt(u8 *self) {
    u8 buf[0x40] __attribute__((aligned(16)));
    u32 a;
    u32 b;
    f32 f;

    fn_80070C78(self + 0x80, lbl_11_rodata_B94, lbl_11_rodata_B90);
    f = fn_80070B80();
    if (f <= lbl_11_rodata_B74) {
        return;
    }
    fn_8015D1C4();
    fn_80020318(self + 0x80);
    fn_8015D484(*(s32 *) (self + 0x94));
    fn_8015D2A4(*(s32 *) (self + 0x90));
    b = *(u32 *) (self + 0x134);
    a = *(u32 *) (self + 0x98);
    {
        u32 d = (u16) (a - b);
        if ((s32) d >= 0x8000) {
            d -= 0x10000;
        }
        fn_8015D660((s32) d, a, b);
    }
    fn_8015D25C(buf);
    fn_8015D214(self + 0x40);
    BeginEffectRender(self);
    if (f >= lbl_11_rodata_B90) {
        fn_80162108(1541);
        fn_8015D214(buf);
        fn_80162108(1542);
    } else {
        fn_801621B0(1541, f);
        fn_8015D214(buf);
        fn_801621B0(1542, f);
    }
    EndEffectRender(self);
}
