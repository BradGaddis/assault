#include "types.h"

typedef struct {
    u8 pad0[0x20];
    void *unk20;
    void *unk24;
    void *unk28;
    u8 pad2c[0x40 - 0x2c];
    u32 unk40;
} Obj;

extern u32 lbl_80385AF4[];
extern u32 lbl_11_bss_0[];
extern u8 lbl_802A2B60[];
extern u8 lbl_802B2900[];
extern void fn_80177900(s32, s32);
extern void *memset(void *, s32, u32);
extern Obj *fn_8003D1D4(void *, u32, s32, u32);
extern void fn_801263D0(s32, u32);
extern void fn_11_500(Obj *);
extern void fn_11_4A0(Obj *);
extern void fn_11_458(Obj *);
extern void fn_11_160(Obj *);

void fn_11_370(u32 arg) {
    Obj *p;

    lbl_80385AF4[0] = 0x1e;
    lbl_11_bss_0[0] = 0;
    fn_80177900(3, 1);
    memset(lbl_802A2B60 + 0x16c, 0, 4);
    *(u32 *)(lbl_802A2B60 + 0x178) = 0;
    lbl_802A2B60[0x14c] = 0;
    p = fn_8003D1D4(lbl_802B2900, arg, -1, 0x44);
    if (p != 0) {
        fn_801263D0(0, lbl_802A2B60[0x125]);
        p->unk40 = 0;
        p->unk20 = fn_11_500;
        p->unk24 = fn_11_4A0;
        p->unk28 = fn_11_458;
        fn_11_160(p);
    }
}
