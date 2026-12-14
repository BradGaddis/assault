#include "dolphin/types.h"

extern void fn_80127CC8(void* p);
void FreeBossSlot(void* p) {
    fn_80127CC8((u8 *)p + 0x100);
}
