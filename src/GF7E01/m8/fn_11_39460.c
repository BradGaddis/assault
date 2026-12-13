#include "types.h"

extern void (*lbl_11_data_19C8[])(void*);
void fn_11_39460(u8* p) {
    lbl_11_data_19C8[*(u32 *)(p + 0x38)](p);
}
