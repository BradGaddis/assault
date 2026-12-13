#include "types.h"

extern u8 lbl_802B2900[];
extern void fn_11_DA14(u8 *);
extern void fn_8001FDE0(u8 *);
extern s32 fn_11_3BD3C(u8 *, u32);
extern void fn_11_3B74C(u8 *, u32);
extern void fn_8003CE84(void *, u8 *);
extern void fn_8003CFD0(void *, u8 *);
extern void fn_11_3607C(u32, s32, void *, void *, s32);

void fn_11_D90C(u8 *self) {
    u16 d;

    fn_11_DA14(self);
    fn_8001FDE0(self);
    d = *(u16 *)(self + 0xE2);
    if (d != 0) {
        *(s16 *)(self + 0xDE) = *(s16 *)(self + 0xDE) - d;
        *(u16 *)(self + 0xE2) = 0;
        if (*(s16 *)(self + 0xDE) < 0)
            *(s16 *)(self + 0xDE) = 0;
    }
    if (fn_11_3BD3C(self, *(u32 *)(self + 0x100)) < 0) {
        fn_11_3B74C(self, *(u32 *)(self + 0x100));
        fn_8003CE84(lbl_802B2900, self);
        fn_8003CFD0(lbl_802B2900, self);
    } else if (*(s16 *)(self + 0xDE) <= 0) {
        if (*(u16 *)(self + 0x8) == *(s32 *)(self + 0x1DC)) {
            fn_11_3607C(*(u32 *)(self + 0x10), *(s16 *)(self + 0xF4),
                        self + 0x80, self + 0x90, 0);
            fn_11_3B74C(self, *(u32 *)(self + 0x100));
            fn_8003CE84(lbl_802B2900, self);
            fn_8003CFD0(lbl_802B2900, self);
        }
    }
}
