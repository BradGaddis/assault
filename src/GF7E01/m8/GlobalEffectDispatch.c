#include "dolphin/types.h"

extern void (*lbl_11_data_19C8[])(void*);
void GlobalEffectDispatch(u8* p) {
    lbl_11_data_19C8[*(u32 *)(p + 0x38)](p);
}
