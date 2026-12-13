#include "types.h"

extern u8* lbl_80386450;
extern u8 lbl_802B2900[];
extern void fn_8003CFD0(void* a, void* b);
void fn_11_39508(void* p) {
    if (lbl_80386450 != 0) fn_8003CFD0(lbl_802B2900, p);
}
