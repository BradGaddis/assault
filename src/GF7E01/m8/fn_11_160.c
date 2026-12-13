#include "types.h"

extern u8 lbl_802B2900[];
extern u8 *fn_8003D1D4(void *, u32, s32, u32);
extern void fn_8001FF58(u16, u32);
extern void fn_800207E4(u16, u32);
extern void fn_11_208(void);

typedef struct {
    u16 id;
    u32 val;
} Rec;

extern const Rec lbl_11_rodata_70[];
extern const Rec lbl_11_rodata_288[];

void fn_11_160(u32 type) {
    u8 *r;
    u32 i;

    r = fn_8003D1D4(lbl_802B2900, type, -1, 0x400);
    if (r == NULL) {
        return;
    }
    *(u32 *)(r + 0x28) = (u32)fn_11_208;
    for (i = 0; i < 0x43; i++) {
        fn_8001FF58(lbl_11_rodata_70[i].id, lbl_11_rodata_70[i].val);
    }
    for (i = 0; i < 0x14; i++) {
        fn_800207E4(lbl_11_rodata_288[i].id, lbl_11_rodata_288[i].val);
    }
}
