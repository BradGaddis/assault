#include "types.h"

extern u8 lbl_802A2B60[];
extern void fn_80127190(void);
void fn_11_306D0(void) {
    if (*(u8 *)(lbl_802A2B60 + 0x140) == 9) fn_80127190();
}
