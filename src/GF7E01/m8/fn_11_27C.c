#include "types.h"

typedef struct {
    u32 w[8];
} T;

typedef struct {
    u8 pad0[8];
    u16 unk8;
} Obj;

extern u32 lbl_11_rodata_328[];
extern u8 lbl_802A2B60[];
extern u8 lbl_802B2900[];
extern void fn_8003CE84(void *, Obj *);

void fn_11_27C(Obj *a) {
    T tbl;

    tbl = *(T *)lbl_11_rodata_328;
    if (a->unk8 != 0) {
        if (lbl_802A2B60[0x142] != 5) {
            if (((s8 *)&tbl)[lbl_802A2B60[0x13c]] != 0) {
                if (lbl_802A2B60[0x142] == 2 || lbl_802A2B60[0x142] == 8) {
                    fn_8003CE84(lbl_802B2900, a);
                }
            }
        }
    }
}
