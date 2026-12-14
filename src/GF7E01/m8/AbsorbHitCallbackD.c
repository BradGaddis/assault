#include "dolphin/types.h"

extern const f32 lbl_11_rodata_12B4[];
extern const f32 lbl_11_rodata_12A8[];

extern s32 fn_8001EEC0(u8 *);
extern void fn_800EB088(void *, u8, s32, s32);
extern void fn_80020FD4(u8 *, s32, u8 *, u8 *);
extern void fn_8009145C(s32, void *, f32, f32, s32, s32);

s32 AbsorbHitCallbackD(u8 *__restrict self0, u8 *__restrict b, u8 *__restrict a) {
    u8 *self = self0;
    s32 n = fn_8001EEC0(b);

    if ((s32) *(s16 *) (self + 0xDE) > 0 && n > 0) {
        *(s16 *) (self + 0xDE) = (s16) (*(s16 *) (self + 0xDE) - n);
        *(f32 *) (self + 0xE8) = lbl_11_rodata_12B4[0];
        fn_800EB088(a + 8, *(u8 *) (b + 0x2A), 5, 0);
        if (*(s16 *) (self + 0xDE) <= 0) {
            *(s16 *) (self + 0xDE) = 0;
            *(u16 *) (self + 0x06) = (u16) (*(u16 *) (self + 0x06) & 0xFFFFFFFD);
            fn_80020FD4(self, 6, b, a);
            return 1;
        }
        fn_8009145C(0x36, self + 0x80, lbl_11_rodata_12B4[0], lbl_11_rodata_12A8[0], 0, 0);
    }
    return 0;
}
