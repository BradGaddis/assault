#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
    u8 pad18[0x80 - 0x18];
    u8 unk80[0x10];
    u8 unk90[0x10];
    u8 padA0[0xde - 0xa0];
    s16 unkde;
    u8 padE0[0xe2 - 0xe0];
    u16 unke2;
    u8 padE4[0xf4 - 0xe4];
    s16 unkf4;
} Obj;

extern u8 lbl_802B2900[];
extern s32 fn_11_3BD3C(Obj *, u32);
extern void fn_11_3B74C(Obj *, u32);
extern void fn_8003CE84(void *, Obj *);
extern void fn_8003CFD0(void *, Obj *);
extern void fn_11_3607C(u32, s32, void *, void *, s32);

s32 fn_11_3B674(Obj *a, u32 b) {
    a->unke2 = 0;
    if (fn_11_3BD3C(a, b) < 0) {
        fn_11_3B74C(a, b);
        fn_8003CE84(lbl_802B2900, a);
        fn_8003CFD0(lbl_802B2900, a);
        return -1;
    }
    if (a->unkde <= 0) {
        fn_11_3607C(a->unk10, a->unkf4, a->unk80, a->unk90, 0);
        fn_11_3B74C(a, b);
        fn_8003CE84(lbl_802B2900, a);
        fn_8003CFD0(lbl_802B2900, a);
        return -1;
    }
    return 0;
}
