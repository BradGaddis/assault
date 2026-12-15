#include "dolphin/types.h"

extern u32 lbl_11_rodata_494[];
extern void SpawnObjectFromTableEntry(void* a, void* b, void* c);
void SpawnFromTable_494(void* a, void* b) {
    SpawnObjectFromTableEntry(a, b, lbl_11_rodata_494);
}
