#include "dolphin/types.h"

extern u32 lbl_11_rodata_470[];
extern void SpawnObjectFromTableEntry(void* a, void* b, void* c);
void SpawnFromTable_470(void* a, void* b) {
    SpawnObjectFromTableEntry(a, b, lbl_11_rodata_470);
}
