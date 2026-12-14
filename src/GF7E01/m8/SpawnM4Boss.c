#include "dolphin/types.h"

extern u8 lbl_11_data_1238[];
extern u8 lbl_11_data_1244[];
extern void M4Boss(void* a, s32 b, void* c, void* d);
void SpawnM4Boss(void* a) {
    M4Boss(a, 0, lbl_11_data_1238, lbl_11_data_1244);
}
