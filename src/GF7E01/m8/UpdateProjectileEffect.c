#include "dolphin/types.h"

extern f32 GetObjectParamFloat(s32, s32);
extern void fn_801EF254(void *, void *, s32, s32, s32);
extern void fn_800D335C(void *, void *, void *, u32, void *, u32, u32, u32, f32);
extern s32 fn_800D1468(void *, u32, f32, f32);
extern void fn_800C9B60(void *);
extern s32 fn_800D13CC(void *, s32, s32, void *, void *, void *, f32);
extern void fn_800D2EF8(void *, void *);
extern void fn_800D27A8(void *, f32);
extern void fn_800D235C(void *, f32);

extern u8 lbl_11_bss_90[];
extern u8 lbl_11_bss_A0;
extern s32 lbl_11_rodata_1598[];
extern s32 lbl_11_rodata_15A0;
extern f32 lbl_11_rodata_15F4;
extern f32 lbl_11_rodata_1608;
extern f32 lbl_11_rodata_160C;
extern f32 lbl_11_rodata_15C8;
extern void fn_800CA318();

void UpdateProjectileEffect(u8 *arg0, s32 arg1, s32 *out, s32 *ctr) {
    f32 f31;
    f32 f30;
    s16 t;

    f31 = (f32) *(s16 *) (arg0 + 0xDE) / (f32) *(s16 *) (arg0 + 0xE0);
    f30 = lbl_11_rodata_15F4 - f31;

    switch (*ctr) {
    default:
        break;
    case 0:
        t = *(s16 *) (arg0 + 0xF4);
        if (t == 0x32 || t == 0x3C) {
            u8 *base;
            s32 idx;
            s32 vals[2];
            s32 tmp5[2];
            u32 keep;

            if ((s8) lbl_11_bss_A0 == 0) {
                fn_801EF254(lbl_11_bss_90, (void *) fn_800CA318, 0, 8, 2);
                lbl_11_bss_A0 = 1;
            }
            idx = (*(s16 *) (arg0 + 0xF4) == 0x3C);
            base = lbl_11_bss_90 + idx * 8;
            vals[0] = lbl_11_rodata_1598[0];
            vals[1] = lbl_11_rodata_1598[1];
            keep = 1;
            goto loop_test;
loop_body:
            fn_800D335C(tmp5, base, 0, 0xD6, 0, 0, 0, 1, (f32) vals[idx]);
            {
                s32 pair2[2];

                pair2[0] = *(s32 *) base;
                pair2[1] = *(s32 *) (base + 4);
                if (fn_800D1468(pair2, 0x2800, lbl_11_rodata_15C8,
                                lbl_11_rodata_15C8) == 0) {
                    fn_800C9B60(base);
                }
            }
            keep = 0;
loop_test:
            {
                s32 pair[2];
                s32 tmp_la;

                tmp_la = lbl_11_rodata_15A0;
                pair[0] = *(s32 *) base;
                pair[1] = *(s32 *) (base + 4);
                if (fn_800D13CC(pair, 0, 0, arg0 + 0x40, &tmp_la, arg0,
                                lbl_11_rodata_15C8) != -1) {
                    goto loop_done;
                }
                if (keep) {
                    goto loop_body;
                }
            }
loop_done:
            ;
        }
        *ctr += 1;
        break;
    case 1:
        if (!(f31 < lbl_11_rodata_1608 * GetObjectParamFloat(arg1, 6))) {
            break;
        }
        {
            s32 tmp3[2];
            s32 cpy[2];

            fn_800D335C(tmp3, 0, arg0, 0x39, 0, 0, 0, 1, f30);
            out[0] = tmp3[0];
            out[1] = tmp3[1];
            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D2EF8(cpy, arg0 + 0x40);
        }
        if (*(s16 *) (arg0 + 0xF4) == 0x3C) {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, lbl_11_rodata_160C * f30);
        } else {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, f30);
        }
        *ctr += 1;
        break;
    case 2:
        if (*(s16 *) (arg0 + 0xF4) == 0x3C) {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, lbl_11_rodata_160C * f30);
        } else {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, f30);
        }
        {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D235C(cpy, f30);
        }
        break;
    }
}
