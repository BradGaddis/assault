#include "types.h"

extern u8 lbl_802B2900[];
extern void fn_8003CE84(void* a, u32 b);
extern void fn_8003CFD0(void* a, u32 b);
void fn_11_458(u8* p) {
    fn_8003CE84(lbl_802B2900, *(u32 *)(p + 0x40));
    fn_8003CFD0(lbl_802B2900, *(u32 *)(p + 0x40));
}
