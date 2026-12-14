#include "dolphin/types.h"

extern void fn_80127CC8(void* p);
void FreePickupNode(void* p) {
    fn_80127CC8((u8 *)p + 0x100);
}
