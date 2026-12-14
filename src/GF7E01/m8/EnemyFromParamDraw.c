#include "dolphin/types.h"

extern f32 lbl_11_rodata_7AC;
extern f32 lbl_11_rodata_7C4;
extern u32 lbl_11_data_C0[];
typedef union { f32 f[3]; u32 u[3]; } V3U;
extern V3U lbl_802A2B50;

extern f32 fn_80070C78(void *, f32, f32);
extern f32 fn_80070B80(void);
extern void fn_80014E84(void *, void *, s32, void *);
extern void fn_800148BC(void *, void *, void *);
extern void fn_8015D214(void *);
extern void fn_80162108(s32);
extern void fn_801621B0(s32, f32);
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

typedef struct T50 {
    s32 f0;      /* 0x00 */
    s32 f4;      /* 0x04 */
    s32 f8;      /* 0x08 */
    u8 pad0[4];
    f32 a[3];    /* 0x10 */
    u8 pad1[4];
    f32 b[3];    /* 0x20 */
    u8 pad2[0x24];
} T50;

void EnemyFromParamDraw(u8 *self) {
    E3 e[3];
    u8 m0[0x40] __attribute__((aligned(16)));
    s16 sv[3];
    T50 *t;
    u8 *one;
    f32 f;
    s32 i;
    s32 d;

    t = (T50 *) ((s32) lbl_11_data_C0 + *(s32 *) (self + 0x114) * 0x50);
    fn_80070C78(self + 0x80, *(f32 *) (self + 0xec), lbl_11_rodata_7C4);
    f = fn_80070B80();
    if (f <= lbl_11_rodata_7AC) {
        return;
    }
    one = (u8 *)&lbl_802A2B50;
    e[0].xyz[0] = lbl_802A2B50.f[0];
    e[0].xyz[1] = lbl_802A2B50.f[1];
    e[0].xyz[2] = lbl_802A2B50.f[2];
    e[1].xyz[0] = t->a[0];
    e[1].xyz[1] = t->a[1];
    e[1].xyz[2] = t->a[2];
    e[2].xyz[0] = t->b[0];
    e[2].xyz[1] = t->b[1];
    e[2].xyz[2] = t->b[2];
    e[0].s[0] = *(s32 *) (self + 0x90);
    e[0].s[1] = *(s32 *) (self + 0x94);
    e[0].s[2] = *(s32 *) (self + 0x98);
    e[1].s[0] = (s32)lbl_802A2B50.u[0];
    e[1].s[1] = (s32)lbl_802A2B50.u[1];
    e[1].s[2] = (s32)lbl_802A2B50.u[2];
    e[2].s[0] = (s32)lbl_802A2B50.u[0];
    e[2].s[1] = (s32)lbl_802A2B50.u[1];
    e[2].s[2] = (s32)lbl_802A2B50.u[2];
    d = (u16) (*(s32 *) (self + 0x154) - e[0].s[1]);
    if ((s32) d >= 0x8000) {
        d -= 0x10000;
    }
    e[1].s[1] = d;
    e[0].id = t->f0;
    e[1].id = t->f4;
    e[2].id = t->f8;
    e[2].s[0] = *(s32 *) (self + 0x150);
    sv[0] = (s32)lbl_802A2B50.u[0];
    sv[1] = (s32)lbl_802A2B50.u[1];
    sv[2] = (s32)lbl_802A2B50.u[2];
    fn_80014E84(m0, sv, 2, self + 0x80);
    for (i = 0; i < 3; i++) {
        sv[0] = e[i].s[0];
        sv[1] = e[i].s[1];
        sv[2] = e[i].s[2];
        fn_80014E84(e[i].m, sv, 2, e[i].xyz);
    }
    fn_800148BC(e[0].m, e[0].m, m0);
    fn_800148BC(e[1].m, e[1].m, e[0].m);
    fn_800148BC(e[2].m, e[2].m, e[1].m);
    fn_8008ABB4();
    BeginEffectRender(self);
    if (lbl_11_rodata_7C4 == f) {
        if (t->f8 != 0) {
            fn_8015D214(e[2].m);
            fn_80162108(e[2].id);
        }
        fn_8015D214(e[1].m);
        fn_80162108(e[1].id);
        fn_8008ABB4();
        fn_8015D214(e[0].m);
        fn_80162108(e[0].id);
    } else {
        for (i = 0; i < 3; i++) {
            fn_8015D214(e[i].m);
            fn_801621B0(e[i].id, f);
        }
    }
    EndEffectRender(self);
}