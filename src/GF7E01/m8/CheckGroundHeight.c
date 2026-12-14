#include "dolphin/types.h"

extern void fn_8015D214(void *);
extern void fn_8015EAE8(void *, void *);
extern void fn_8015E874(void *, void *, void *);
extern f32 fn_80066520(void *, void *, s32, s32);
extern const f32 lbl_11_rodata_1698[];

s32 CheckGroundHeight(u8 *a, void *b, void *c) {
    u8 buf[0x50] __attribute__((aligned(16)));

    fn_8015D214(c);
    fn_8015EAE8(buf, b);
    fn_8015E874(buf + 0x10, a, buf);
    return !((*(f32 *)(a + 0x4) - fn_80066520(buf + 0x10, buf + 0x1C, 0, 0x20)) > lbl_11_rodata_1698[0]);
}
