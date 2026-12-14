#include "dolphin/types.h"

extern u32 lbl_11_rodata_47C[];
extern void fn_11_3B04(void* a, void* b, void* c);
void SpawnFromTable_47C(void* a, void* b) {
    fn_11_3B04(a, b, lbl_11_rodata_47C);
}
