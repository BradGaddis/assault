#include "dolphin/types.h"

extern f32 lbl_11_rodata_1368;
extern f32 lbl_11_rodata_1404;

extern s32 fn_8001EEC0(void *);
extern void fn_8001D1FC(void);
extern void fn_80020FD4(void *, s32, void *, void *);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);
extern void fn_800EB088(void *, u8, s32, s32);

s32 DamageM4Boss(u8 *arg0, const u8 *arg1, s32 arg2) {
    s32 temp_r3;
    s16 temp_r4;
    s16 temp_r3_2;

    if (arg1[0x2A] != 0) {
        return 0;
    }
    if (*(u16 *) (arg1 + 0x28) != 0x17) {
        *(s16 *) (arg0 + 0x3A0) = 0;
        if (*(s16 *) (arg0 + 0x192) != 0) {
            temp_r3 = fn_8001EEC0((void *) arg1);
            *(s16 *) (arg0 + 0x18C) = 4;
            *(u16 *) (arg0 + 0xE2) = (u16) (*(u16 *) (arg0 + 0xE2) + temp_r3);
            *(s16 *) (arg0 + 0xDE) = (s16) (*(s16 *) (arg0 + 0xDE) - temp_r3);
            *(s16 *) (arg0 + 0x3A0) = 0;
            temp_r4 = *(s16 *) (arg0 + 0xDE);
            if (temp_r4 <= 0) {
                *(u16 *) (arg0 + 6) = (u16) (*(u16 *) (arg0 + 6) & 0xFFFFFFFD);
                *(s16 *) (arg0 + 0x172) = 7;
                *(s32 *) (arg0 + 0x178) = 0x12C00;
                fn_8001D1FC();
                fn_80020FD4(arg0, 6, (void *) arg1, (void *) arg2);
            } else {
                temp_r3_2 = *(s16 *) (arg0 + 0x232);
                if (temp_r4 <= temp_r3_2) {
                    *(s16 *) (arg0 + 0x232) = (s16) (temp_r3_2 - 0x4B0);
                    *(s16 *) (arg0 + 0x172) = 6;
                    *(s32 *) (arg0 + 0x178) = 0xB400;
                }
            }
            fn_8009145C(0x36, (void *) (arg0 + 0x104), 0, 0, lbl_11_rodata_1404,
                        lbl_11_rodata_1368);
            fn_800EB088((void *) (arg2 + 8), arg1[0x2A], 5, 0);
        }
    }
    return 0;
}
