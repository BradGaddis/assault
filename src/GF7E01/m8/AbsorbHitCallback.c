#include "dolphin/types.h"

extern const f32 lbl_11_rodata_E90[];
extern const f32 lbl_11_rodata_E98[];

extern void CountMessageRepeat(s32, void *, void *);
extern s32 fn_8001EEC0(u8 *);
extern void fn_800EB088(void *, u8, s32, s32);
extern void fn_80020FD4(u8 *, s32, u8 *, u8 *);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);

s32 AbsorbHitCallback(u8 *__restrict self0, u8 *__restrict b, u8 *__restrict a) {
    u8 *self = self0;
    s32 n;
    u8 *p;

    if ((*(u16 *) (self + 0x122) & 0x1000) != 0) {
        CountMessageRepeat(0x23, b, a);
        return 0;
    }
    n = fn_8001EEC0(b);
    if ((s32) *(s16 *) (self + 0xDE) > 0) {
        *(s16 *) (self + 0xDE) = (s16) (*(s16 *) (self + 0xDE) - n);
        *(f32 *) (self + 0xE8) = lbl_11_rodata_E90[0];
        fn_800EB088(a + 8, *(u8 *) (b + 0x2A), 5, 0);
        if (*(s16 *) (self + 0xDE) <= 0) {
            *(s16 *) (self + 0xDE) = 0;
            *(u16 *) (self + 6) = (u16) (*(u16 *) (self + 6) & 0xFFFFFFFD);
            p = *(u8 **) (self + 0x1A0);
            *(u16 *) (p + 6) = (u16) (*(u16 *) (p + 6) & 0xFFFFFFFD);
            fn_80020FD4(self, 6, b, a);
            return 1;
        }
        fn_8009145C(0x36, self + 0x80, 0, 0, lbl_11_rodata_E90[0], lbl_11_rodata_E98[0]);
    }
    return 0;
}
