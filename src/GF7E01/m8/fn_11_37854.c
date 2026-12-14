#include "dolphin/types.h"

extern const f32 lbl_11_rodata_14B0[];
extern const f32 lbl_11_rodata_14B4[];
extern const f32 lbl_11_rodata_14B8[];
extern const f32 lbl_11_rodata_14C0[];
extern const f32 lbl_11_rodata_14CC[];
extern const f32 lbl_11_rodata_14E0[];
extern const f32 lbl_11_rodata_14E4[];
extern const f32 lbl_11_rodata_14F0[];
extern const f32 lbl_80385B08[];

extern void fn_11_381A0(void *, s32, f32, f32, f32, f32);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);

void fn_11_37854(u8 *p) {
    if (*(f32 *) (p + 0x110) > lbl_11_rodata_14E0[0]) {
        fn_11_381A0(p, 0, lbl_11_rodata_14CC[0], lbl_11_rodata_14B0[0],
                    lbl_11_rodata_14F0[0], lbl_11_rodata_14E4[0]);
    }
    *(f32 *) (p + 0x118) = *(f32 *) (p + 0x118) + lbl_80385B08[0];
    if (*(f32 *) (p + 0x118) >= lbl_11_rodata_14E0[0]) {
        *(f32 *) (p + 0x118) = lbl_11_rodata_14C0[0];
        fn_8009145C(0x39, p + 0x80, 0, 0, lbl_11_rodata_14B8[0],
                    lbl_11_rodata_14C0[0]);
    }
    *(f32 *) (p + 0x110) = *(f32 *) (p + 0x110) - lbl_80385B08[0];
    if (*(f32 *) (p + 0x110) <= lbl_11_rodata_14C0[0]) {
        *(f32 *) (p + 0x110) = lbl_11_rodata_14B4[0];
        *(s16 *) (p + 0x100) = *(s16 *) (p + 0x100) + 1;
    }
}
