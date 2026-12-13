#include "types.h"

typedef struct {
    u8 pad0[8];
    u16 unk8;
    u8 padA[0x80 - 0xa];
    u8 unk80[0xde - 0x80];
    s16 unkde;
    u8 padE0[2];
    u16 unke2;
    u8 padE4[0x100 - 0xe4];
    u32 unk100;
    u8 pad104[0x180 - 0x104];
    u8 unk180[0x10];
    u8 unk190[0x10];
} Obj;

extern u8 lbl_802B2900[];
extern void fn_8015E874(void *, void *, void *);
extern void fn_8001FDE0(Obj *);
extern void fn_11_E0EC(Obj *);
extern void fn_11_3B74C(Obj *, u32);
extern s32 fn_11_3BD3C(Obj *, u32);
extern void fn_8003CE84(void *, Obj *);
extern void fn_8003CFD0(void *, Obj *);

void fn_11_DFE8(Obj *a) {
    {
        void *p = a->unk80;
        fn_8015E874(p, p, a->unk180);
    }
    fn_8015E874(a->unk180, a->unk180, a->unk190);
    fn_8001FDE0(a);
    fn_11_E0EC(a);
    if (a->unke2 != 0) {
        a->unkde -= a->unke2;
        a->unke2 = 0;
        if (a->unkde <= 0) {
            a->unkde = 0;
        }
    }
    if (a->unk8 == 0) {
        fn_11_3B74C(a, a->unk100);
        fn_8003CE84(lbl_802B2900, a);
        fn_8003CFD0(lbl_802B2900, a);
    } else if (fn_11_3BD3C(a, a->unk100) < 0) {
        fn_11_3B74C(a, a->unk100);
        fn_8003CE84(lbl_802B2900, a);
        fn_8003CFD0(lbl_802B2900, a);
    }
}
