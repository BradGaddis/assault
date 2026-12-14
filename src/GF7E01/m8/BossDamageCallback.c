#include "dolphin/types.h"

extern f32 lbl_11_rodata_1368;
extern f32 lbl_11_rodata_1378;

extern s32 fn_8001EEC0(void *);
extern void fn_800EB088(void *, u8, s32, s32);
extern void fn_80020FD4(void *, s32, void *, void *);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);

s32 BossDamageCallback(u8 *arg0, const u8 *arg1, s32 arg2) {
    u32 temp_r3;

    if (arg1[0x2A] != 0) {
        return 0;
    }
    *(s16 *) (arg0 + 0x178) = 4;
    temp_r3 = fn_8001EEC0((void *) arg1);
    *(u16 *) (arg0 + 0xE2) = (u16) (*(u16 *) (arg0 + 0xE2) + temp_r3);
    *(s16 *) (arg0 + 0xDE) = (s16) (*(s16 *) (arg0 + 0xDE) - temp_r3);
    fn_800EB088((void *) (arg2 + 8), arg1[0x2A], 5, 0);
    if (arg1[0x2A] != 0) {
        return 0;
    }
    if (*(s16 *) (arg0 + 0xDE) <= 0) {
        fn_80020FD4(arg0, 6, (void *) arg1, (void *) arg2);
        *(u16 *) (arg0 + 6) = (u16) (*(u16 *) (arg0 + 6) & 0xFFFFFFFD);
        *(s16 *) (arg0 + 0x176) = 7;
        *(s32 *) (arg0 + 0x16C) = 0x12C00;
        return 1;
    }
    fn_8009145C(0x36, arg0 + 0x100, 0, 0, lbl_11_rodata_1378, lbl_11_rodata_1368);
    return 0;
}
