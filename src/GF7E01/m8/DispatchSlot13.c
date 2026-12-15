#include "dolphin/types.h"

extern void DispatchSlotObject(void* a, void* b, s32 idx);
void DispatchSlot13(void* a, void* b) {
    DispatchSlotObject(a, b, 13);
}
