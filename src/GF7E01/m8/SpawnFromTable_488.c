#include "dolphin/types.h"

extern u32 lbl_11_rodata_488[];
extern void SpawnObjectFromTableEntry(void* a, void* b, void* c);
void SpawnFromTable_488(void* a, void* b) {
    SpawnObjectFromTableEntry(a, b, lbl_11_rodata_488);
}
