#include "dolphin/types.h"

extern const f32 lbl_11_rodata_98C;
extern const f32 lbl_11_rodata_990;

extern void fn_80070C78(void *, f32, f32);
extern f32 fn_80070B80(void);
extern u32 GetObjectNameId(s32, s32);
extern void fn_80014E84(void *, void *, s32, void *);
extern void fn_8015D214(void *);
extern void BeginEffectRender(u8 *);
extern void fn_80162108(s32);
extern void fn_801621B0(s32, f32);
extern void EndEffectRender(u8 *);

void ProjectileDraw(u8 *self) {
    f32 f;
    s16 sv[4];
    u8 buf[0x40] __attribute__((aligned(16)));
    s32 r;
    s32 x;
    s32 id;
    f32 g;

    g = *(f32 *) (self + 0xec);
    fn_80070C78(self + 0x80, g, lbl_11_rodata_98C);
    f = fn_80070B80();
    if (f <= lbl_11_rodata_990) {
        return;
    }
    x = *(s16 *) (self + 0xf4);
    switch (x) {
    case 50:
        r = GetObjectNameId(x, 0);
        id = 1619;
        break;
    case 60:
        r = GetObjectNameId(x, 0);
        id = 1643;
        break;
    }
    sv[0] = *(u32 *) (self + 0x90);
    sv[1] = *(u32 *) (self + 0x94);
    sv[2] = *(u32 *) (self + 0x98);
    fn_80014E84(buf, sv, 2, self + 0x80);
    fn_8015D214(buf);
    BeginEffectRender(self);
    if (f >= lbl_11_rodata_98C) {
        fn_80162108(r);
        fn_80162108(id);
    } else {
        fn_801621B0(r, f);
        fn_801621B0(id, f);
    }
    EndEffectRender(self);
}
