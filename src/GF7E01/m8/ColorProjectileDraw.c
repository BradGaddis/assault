#include "dolphin/types.h"

extern const f32 lbl_11_rodata_9C8;
extern const f32 lbl_11_rodata_9D0;
extern const f32 lbl_11_rodata_9D4;
extern u32 lbl_802A2B50[];

extern void fn_80160E14(s32, s32, u8 *);
extern f32 fn_80070C78(void *, f32, f32);
extern void fn_80014E84(void *, void *, s32, void *);
extern void fn_800148BC(void *, void *, void *);
extern void fn_8015D214(void *);
extern void fn_80162108(s32);
extern void fn_8008ABB4(void);
extern void BeginEffectRender(void *);
extern void EndEffectRender(void *);

typedef struct E3 {
    s32 id;      /* 0x00 */
    u8 pad0[0x0C];
    f32 xyz[3];  /* 0x10 */
    u8 pad1[4];
    s32 s[3];    /* 0x20 */
    u8 pad2[4];
    u8 m[0x40] __attribute__((aligned(16))); /* 0x30 */
} E3;

void ColorProjectileDraw(u8 *self) {
    E3 e[3];
    u8 m0[0x40] __attribute__((aligned(16)));
    f32 pos[3] __attribute__((aligned(16)));
    f32 tmp[4] __attribute__((aligned(16)));
    s16 sv[3];
    f32 f;
    s32 i;

    e[0].id = 0x65e;
    fn_80160E14(0x65e, -1, (u8 *) tmp);
    pos[0] = tmp[0];
    pos[1] = tmp[1];
    pos[2] = tmp[2];
    pos[0] += *(f32 *) (self + 0x80);
    pos[1] += *(f32 *) (self + 0x84);
    pos[2] += *(f32 *) (self + 0x88);
    f = fn_80070C78(pos, tmp[3], lbl_11_rodata_9C8);
    if (f <= lbl_11_rodata_9D0) {
        return;
    }
    BeginEffectRender(self);
    e[0].xyz[0] = lbl_11_rodata_9D0;
    e[0].xyz[1] = lbl_11_rodata_9D0;
    e[0].xyz[2] = lbl_11_rodata_9D0;
    e[1].xyz[0] = lbl_11_rodata_9D0;
    e[1].xyz[2] = lbl_11_rodata_9D0;
    e[2].xyz[0] = lbl_11_rodata_9D0;
    e[2].xyz[2] = lbl_11_rodata_9D0;
    e[1].xyz[1] = lbl_11_rodata_9D4 + *(f32 *) (self + 0x104);
    e[2].xyz[1] = lbl_11_rodata_9D4 + *(f32 *) (self + 0x108);
    e[0].s[0] = *(s32 *) (self + 0x90);
    e[0].s[1] = *(s32 *) (self + 0x94);
    e[0].s[2] = *(s32 *) (self + 0x98);
    e[1].s[0] = lbl_802A2B50[0];
    e[1].s[1] = lbl_802A2B50[1];
    e[1].s[2] = lbl_802A2B50[2];
    e[2].s[0] = lbl_802A2B50[0];
    e[2].s[1] = lbl_802A2B50[1];
    e[2].s[2] = lbl_802A2B50[2];
    e[1].s[1] = (u16) * (s32 *) (self + 0x10c);
    e[1].id = 0x65f;
    e[2].s[1] = (u16) * (s32 *) (self + 0x110);
    e[2].id = 0x660;
    sv[0] = lbl_802A2B50[0];
    sv[1] = lbl_802A2B50[1];
    sv[2] = lbl_802A2B50[2];
    fn_80014E84(m0, sv, *(u8 *) (self + 0xac), self + 0x80);
    for (i = 0; i < 3; i++) {
        sv[0] = e[i].s[0];
        sv[1] = e[i].s[1];
        sv[2] = e[i].s[2];
        fn_80014E84(e[i].m, sv, *(u8 *) (self + 0xac), e[i].xyz);
    }
    fn_800148BC(e[0].m, e[0].m, m0);
    fn_800148BC(e[1].m, e[1].m, e[0].m);
    fn_800148BC(e[2].m, e[2].m, e[0].m);
    fn_8015D214(e[2].m);
    fn_80162108(e[2].id);
    fn_8015D214(e[1].m);
    fn_80162108(e[1].id);
    fn_8008ABB4();
    fn_8015D214(e[0].m);
    fn_80162108(e[0].id);
    EndEffectRender(self);
}