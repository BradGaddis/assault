#include "types.h"

extern u8 lbl_802B2900[];
extern u8 lbl_11_data_28[];
extern void fn_11_18A4(void);
extern u8* fn_8003D1D4(u8*, u32, s32, s32);

#define BLOCK(off)                                                       \
    p = fn_8003D1D4(lbl_802B2900, a0, -1, 0x48);                         \
    if (p != 0) {                                                        \
        *(u8 **)(p + 0x44) = lbl_11_data_28 + (off);                     \
        *(u32 *)(p + 0x38) = *(u16 *)(*(u8 **)(p + 0x44) + 2);           \
        *(u32 *)(p + 0x3c) = *(s8 *)(*(u8 **)(p + 0x44) + 4);            \
        *(u32 *)(p + 0x20) = (u32)fn_11_18A4;                            \
    }

void fn_11_1720(u32 a0) {
    u8* p;
    BLOCK(0)
    BLOCK(0x14)
    BLOCK(0x28)
    BLOCK(0x3c)
}
