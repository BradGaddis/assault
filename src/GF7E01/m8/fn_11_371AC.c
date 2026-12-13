#include "types.h"

extern u8 lbl_802B2900[];
extern void fn_8003CE84(void* a, void* b);
extern void fn_8003CFD0(void* a, void* b);
void fn_11_371AC(void* p) {
    fn_8003CE84(lbl_802B2900, p);
    fn_8003CFD0(lbl_802B2900, p);
}
