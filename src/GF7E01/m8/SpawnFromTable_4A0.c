#include "dolphin/types.h"

extern u32 lbl_11_rodata_4A0[];
extern void fn_11_3B04(void* a, void* b, void* c);
void SpawnFromTable_4A0(void* a, void* b) {
    fn_11_3B04(a, b, lbl_11_rodata_4A0);
}
