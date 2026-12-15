#include "dolphin/types.h"

extern const f32 lbl_11_rodata_14B0[];
extern const f32 lbl_11_rodata_14B4[];
extern const f32 lbl_11_rodata_14C0[];
extern const f32 lbl_11_rodata_14C8[];
extern const f32 lbl_11_rodata_14E8[];
extern const f32 lbl_11_rodata_14EC[];

extern void fn_800D335C(void *, void *, s32, s32, void *, void *, s32, f32, s32);
extern void fn_800D23DC(void *, f32);
extern void fn_800D2718(void *, f32);
extern void fn_800D27A8(void *, f32);
extern void fn_8009145C(s32, void *, f32, f32, s32, s32);

#define W(p, v) (*(u32 *) (p) = (u32) (v))

void SpawnScenarioPropChildren(u8 *obj, u32 mode) {
    f32 pos[3];
    u8 h[8];
    u8 b13a[8];
    u8 d13b[8];
    u8 c13c[8];
    u8 d13d[8];
    u8 e13e[8];
    u8 f13f[8];
    u8 b1[8];
    u8 d1[8];
    u8 b2[8];
    u8 d2[8];
    u8 b3[8];
    u8 d3[8];
    u8 b4[8];
    u8 d4[8];
    u8 b5[8];
    u8 d5[8];
    u8 b6[8];
    u8 d6[8];
    u8 b7[8];
    u8 d7[8];
    u8 b8[8];
    u8 d8[8];
    u8 b9[8];
    u8 b11a[8];
    u8 b11b[8];
    u8 b11c[8];
    u8 b11d[8];

    u32 v;

    v = 0;
    W(h + 0, v);
    switch (v) {
    case 0:
        v = -1;
        break;
    }
    W(h + 4, v);
    pos[0] = *(f32 *) (obj + 0x80);
    pos[1] = *(f32 *) (obj + 0x84);
    pos[2] = *(f32 *) (obj + 0x88);
    pos[1] = *(f32 *) (obj + 0x84) + lbl_11_rodata_14B0[0];
    switch (mode) {
    case 13:
        fn_800D335C(b13a, 0, 0, 0xD7, pos, obj + 0x138, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b13a + 0));
        W(h + 4, *(u32 *) (b13a + 4));
        W(d13b + 0, *(u32 *) (b13a + 0));
        W(d13b + 4, *(u32 *) (b13a + 4));
        fn_800D23DC(d13b, lbl_11_rodata_14B4[0]);
        if (*(s16 *) (obj + 0x104) == 0x3C) {
            W(c13c + 0, *(u32 *) (h + 0));
            W(c13c + 4, *(u32 *) (h + 4));
            fn_800D27A8(c13c, lbl_11_rodata_14E8[0]);
        }
        fn_800D335C(d13d, h, 0, 0x230, pos, obj + 0x138, 0,
                    *(s16 *) (obj + 0x104) == 0x3C ? lbl_11_rodata_14E8[0] : lbl_11_rodata_14B0[0], 1);
        W(e13e + 0, *(u32 *) (h + 0));
        W(e13e + 4, *(u32 *) (h + 4));
        fn_800D23DC(e13e, lbl_11_rodata_14B4[0]);
        W(f13f + 0, *(u32 *) (h + 0));
        W(f13f + 4, *(u32 *) (h + 4));
        fn_800D2718(f13f, lbl_11_rodata_14EC[0]);
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 1:
        fn_800D335C(b1, 0, 0, 0x230, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b1 + 0));
        W(h + 4, *(u32 *) (b1 + 4));
        W(d1 + 0, *(u32 *) (b1 + 0));
        W(d1 + 4, *(u32 *) (b1 + 4));
        fn_800D23DC(d1, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x38, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 2:
        fn_800D335C(b2, 0, 0, 0x230, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b2 + 0));
        W(h + 4, *(u32 *) (b2 + 4));
        W(d2 + 0, *(u32 *) (b2 + 0));
        W(d2 + 4, *(u32 *) (b2 + 4));
        fn_800D23DC(d2, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x39, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 3:
        fn_800D335C(b3, 0, 0, 0x231, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b3 + 0));
        W(h + 4, *(u32 *) (b3 + 4));
        W(d3 + 0, *(u32 *) (b3 + 0));
        W(d3 + 4, *(u32 *) (b3 + 4));
        fn_800D23DC(d3, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 4:
        fn_800D335C(b4, 0, 0, 0x233, pos, 0, 0, lbl_11_rodata_14C8[0], 1);
        W(h + 0, *(u32 *) (b4 + 0));
        W(h + 4, *(u32 *) (b4 + 4));
        W(d4 + 0, *(u32 *) (b4 + 0));
        W(d4 + 4, *(u32 *) (b4 + 4));
        fn_800D23DC(d4, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 5:
        fn_800D335C(b5, 0, 0, 0x222, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b5 + 0));
        W(h + 4, *(u32 *) (b5 + 4));
        W(d5 + 0, *(u32 *) (b5 + 0));
        W(d5 + 4, *(u32 *) (b5 + 4));
        fn_800D23DC(d5, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x45, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 6:
        fn_800D335C(b6, 0, 0, 0x222, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b6 + 0));
        W(h + 4, *(u32 *) (b6 + 4));
        W(d6 + 0, *(u32 *) (b6 + 0));
        W(d6 + 4, *(u32 *) (b6 + 4));
        fn_800D23DC(d6, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x46, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 7:
        fn_800D335C(b7, 0, 0, 0x223, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b7 + 0));
        W(h + 4, *(u32 *) (b7 + 4));
        W(d7 + 0, *(u32 *) (b7 + 0));
        W(d7 + 4, *(u32 *) (b7 + 4));
        fn_800D23DC(d7, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x47, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 8:
        fn_800D335C(b8, 0, 0, 0x224, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b8 + 0));
        W(h + 4, *(u32 *) (b8 + 4));
        W(d8 + 0, *(u32 *) (b8 + 0));
        W(d8 + 4, *(u32 *) (b8 + 4));
        fn_800D23DC(d8, lbl_11_rodata_14B4[0]);
        fn_8009145C(0x47, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 9:
    case 10:
        {
            f32 one = lbl_11_rodata_14B0[0];
            fn_800D335C(b9, 0, 0, 0x18, pos, 0, 0, one, 1);
        }
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    case 11:
    case 12:
        fn_800D335C(b11a, 0, 0, 0x18, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        fn_800D335C(b11b, 0, 0, 0x24E, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b11b + 0));
        W(h + 4, *(u32 *) (b11b + 4));
        fn_800D335C(b11c, 0, 0, 0x24F, pos, 0, 0, lbl_11_rodata_14B0[0], 1);
        W(h + 0, *(u32 *) (b11c + 0));
        W(h + 4, *(u32 *) (b11c + 4));
        W(b11d + 0, *(u32 *) (b11c + 0));
        W(b11d + 4, *(u32 *) (b11c + 4));
        fn_800D2718(b11d, lbl_11_rodata_14B0[0]);
        fn_8009145C(0x47, obj + 0x80, lbl_11_rodata_14B0[0], lbl_11_rodata_14C0[0], 0, 0);
        break;
    default:
        break;
    }
out:
    return;
}
