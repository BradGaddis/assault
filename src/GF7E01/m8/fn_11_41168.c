#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern const f32 lbl_11_rodata_1658;
extern f32 lbl_802A2B50[];
extern u32 lbl_80385AFC;
extern const f32 lbl_80385B08;

extern s32 fn_11_416B8(s32, s32, u32);
extern f32 fn_11_38D38(s32, s32);
extern s32 fn_11_3A0F0(void *, void *);
extern void fn_11_35DFC(void *, s32);
extern f32 fn_8015ECE4(void *);
extern void fn_8015E904(void *, void *);
extern void fn_8015E8DC(void *, void *, f32);
extern void fn_8015E874(void *, void *, void *);

void fn_11_41168(u8 *arg0) {
    f32 v[3] __attribute__((aligned(16)));
    f32 nv[3] __attribute__((aligned(16)));
    u8 *p;
    s16 r3;
    s16 r4;
    f32 f0;
    f32 f1;
    f32 f2;

    *(s32 *)(arg0 + 0x94) = fn_11_416B8(*(s32 *)(arg0 + 0x94),
                                        *(s32 *)(arg0 + 0x19C), lbl_80385AFC);
    v[0] = *(f32 *)(arg0 + 0x1C0) - *(f32 *)(arg0 + 0x80);
    v[1] = *(f32 *)(arg0 + 0x1C4) - *(f32 *)(arg0 + 0x84);
    v[2] = *(f32 *)(arg0 + 0x1C8) - *(f32 *)(arg0 + 0x88);
    f1 = fn_8015ECE4(v);
    if (f1 < *(f32 *)(arg0 + 0x198) * lbl_80385B08) {
        *(f32 *)(arg0 + 0x80) = *(f32 *)(arg0 + 0x1C0);
        *(f32 *)(arg0 + 0x84) = *(f32 *)(arg0 + 0x1C4);
        *(f32 *)(arg0 + 0x88) = *(f32 *)(arg0 + 0x1C8);
        r4 = *(s16 *)(arg0 + 0x1AE);
        if (r4 != 0) {
            r3 = *(s16 *)(arg0 + 0x1B0);
            if (r3 != r4) {
                *(s16 *)(arg0 + 0x1B0) = r3 + 1;
                p = *(u8 **)(arg0 + 0x108);
                fn_11_35DFC(nv, *(s16 *)(arg0 + 0x1B0));
                *(f32 *)(arg0 + 0x1C0) = nv[0];
                *(f32 *)(arg0 + 0x1C4) = nv[1];
                *(f32 *)(arg0 + 0x1C8) = nv[2];
                *(s32 *)(arg0 + 0x19C) = fn_11_3A0F0(nv, arg0 + 0x80);
                f1 = *(f32 *)(p + 4);
                if (lbl_11_rodata_1658 == f1) {
                    f1 = fn_11_38D38(*(s32 *)(arg0 + 0x104), 5);
                }
                if (*(s16 *)(arg0 + 0x1B2) == 1) {
                    *(f32 *)(arg0 + 0x194) = lbl_11_rodata_1658;
                    *(f32 *)(arg0 + 0x198) = f1;
                } else {
                    *(f32 *)(arg0 + 0x198) = f1;
                }
                f1 = lbl_802A2B50[1];
                f2 = lbl_802A2B50[2];
                f0 = lbl_802A2B50[0];
                *(f32 *)(arg0 + 0x1B4) = f0;
                *(f32 *)(arg0 + 0x1B8) = f1;
                *(f32 *)(arg0 + 0x1BC) = f2;
                return;
            }
        }
        if (*(s16 *)(arg0 + 0x10E) != 0) {
            *(s16 *)(arg0 + 0x10C) = 0;
            *(s32 *)(arg0 + 0x108) = *(s32 *)(arg0 + 0x104)
                + (*(s16 *)(arg0 + 0x10E) << 5);
            return;
        }
        *(s32 *)(arg0 + 0x108) = 0;
    } else {
        fn_8015E904(v, v);
        fn_8015E8DC(v, v, *(f32 *)(arg0 + 0x198) * lbl_80385B08);
        fn_8015E874(arg0 + 0x80, arg0 + 0x80, v);
    }
}