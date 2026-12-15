#include "dolphin/types.h"

typedef f32 A16_78E0[4] __attribute__((aligned(16)));
typedef f32 M64_78E0[16] __attribute__((aligned(16)));

typedef struct H3_78E0 {
    s16 a;
    s16 b;
    s16 c;
    s16 pad;
} H3_78E0;

typedef struct ENT_78E0 {
    u8 pad_00[8];
    s32 f_08;
    u8 pad_0C[4];
    f32 f_10;
    f32 f_14;
    f32 f_18;
    u8 pad_1C[4];
    f32 f_20;
    f32 f_24;
    f32 f_28;
    u8 pad_2C[4];
    f32 f_30;
    f32 f_34;
    f32 f_38;
    f32 f_3C;
    u8 pad_40[0x10];
} ENT_78E0;

extern void fn_801269FC(void *, void *);
extern void fn_80014E84(void *, void *, s32, s32);
extern f32 fn_8015ECE4(void *);
extern void fn_80015884(void *, void *, void *);
extern void fn_8015D1C4(void);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8015D25C(void *);
extern u8 lbl_11_data_C0[];
extern const f32 lbl_11_rodata_7AC;

extern void SetupEnemyStrikeTransform(u8 *a0, u8 *a1, u8 *a2, u32 arg3) {
    M64_78E0 m3;
    M64_78E0 m2;
    M64_78E0 m1;
    A16_78E0 v40;
    A16_78E0 v30;
    A16_78E0 v20;
    H3_78E0 h2;
    H3_78E0 h1;
    f32 f31;
    f32 f30;
    f32 f29;
    f32 f28;
    f32 f27;
    f32 f26;
    s16 sd;
    u16 su;
    s32 st;
    ENT_78E0 *e;

    e = (ENT_78E0 *) (lbl_11_data_C0 + *(u32 *) (a0 + 0x114) * 0x50);
    fn_801269FC(0, v30);
    if (e->f_08 != 0) {
        h1.a = (s16) (*(u32 *) a1);
    } else {
        h1.a = 0;
    }
    h1.b = 0;
    h1.c = 0;
    fn_80014E84(m1, &h1, 2, 0);
    h2.a = 0;
    su = (u16) (*(u32 *) (a1 + 4) - *(u32 *) (a2 + 4));
    st = (s32) su;
    if (st >= 0x8000) {
        st += 0xFFFF0000;
    }
    h2.b = (s16) st;
    h2.c = 0;
    fn_80014E84(m2, &h2, 2, 0);
    h2.a = (s16) (*(u32 *) (a2 + 0));
    h2.b = (s16) (*(u32 *) (a2 + 4));
    h2.c = (s16) (*(u32 *) (a2 + 8));
    fn_80014E84(m3, &h2, 2, 0);
    v40[0] = v30[0] - *(f32 *) (a0 + 0x80);
    v40[1] = v30[1] - (*(f32 *) (a0 + 0x84) + e->f_14 + e->f_24 + e->f_34);
    v40[2] = v30[2] - *(f32 *) (a0 + 0x88);
    v20[0] = lbl_11_rodata_7AC;
    v20[1] = lbl_11_rodata_7AC;
    v20[2] = fn_8015ECE4(v40);
    fn_80015884(v20, v20, m1);
    fn_80015884(v20, v20, m2);
    fn_80015884(v20, v20, m3);
    f31 = v20[0];
    f30 = v20[1];
    f29 = v20[2];
    v20[0] = e->f_30;
    v20[1] = e->f_34;
    v20[2] = e->f_38;
    if (e->f_3C != lbl_11_rodata_7AC) {
        if (arg3 & 1) {
            v20[0] = e->f_3C;
        } else {
            v20[0] = -e->f_3C;
        }
    }
    fn_80015884(v20, v20, m1);
    v20[0] += e->f_20;
    v20[1] += e->f_24;
    v20[2] += e->f_28;
    fn_80015884(v20, v20, m2);
    v20[0] += e->f_10;
    v20[1] += e->f_14;
    v20[2] += e->f_18;
    fn_80015884(v20, v20, m3);
    f28 = v20[0] + *(f32 *) (a0 + 0x80);
    f27 = v20[1] + *(f32 *) (a0 + 0x84);
    f26 = v20[2] + *(f32 *) (a0 + 0x88);
    fn_8015D1C4();
    fn_8015D840(f28, f27, f26);
    fn_8015D25C(a0 + 0x160);
    *(f32 *) (a0 + 0x1D0) = f28;
    *(f32 *) (a0 + 0x1D4) = f27;
    *(f32 *) (a0 + 0x1D8) = f26;
    *(f32 *) (a0 + 0x1C0) = f31;
    *(f32 *) (a0 + 0x1C4) = f30;
    *(f32 *) (a0 + 0x1C8) = f29;
    *(f32 *) (a0 + 0x1B0) = v40[0];
    *(f32 *) (a0 + 0x1B4) = v40[1];
    *(f32 *) (a0 + 0x1B8) = v40[2];
}