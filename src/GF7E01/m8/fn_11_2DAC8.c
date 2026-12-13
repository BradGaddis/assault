#include "types.h"

extern u8 lbl_802A2B60[];
extern void fn_80025C58(void* p);
void fn_11_2DAC8(u8* p) {
    if ((*(u16 *)(lbl_802A2B60 + 0x14A) & 0x100) == 0 && (*(u16 *)(p + 0x6) & 2) != 0) fn_80025C58(p);
}
