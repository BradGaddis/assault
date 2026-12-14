#include "dolphin/types.h"

extern f32 lbl_11_rodata_16D0[];
extern void SpawnHomingProjectile(void* a, void* b, void* c, void* d, f32 e);
void StartEffectWithDefault(void* a, void* b, void* c, void* d) {
    SpawnHomingProjectile(a, b, c, d, lbl_11_rodata_16D0[0]);
}
