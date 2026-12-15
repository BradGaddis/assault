#include "dolphin/types.h"

extern const f32 FrameDeltaTime[];
extern const f32 lbl_11_rodata_868[];
extern s32 UpdateObjectLifeState(void*, u32);
extern void fn_800976C4(u32);
extern void SpawnImpactEffect(void*, u32);
extern void fn_800976B8(u32);

void EnemyDeathSequenceA(u8* self) {
    s32 f = 0;

    if (UpdateObjectLifeState(self, *(u32 *)(self + 0x100)) < 0) f = 1;
    switch (*(s32 *)(self + 0x34)) {
    case 0:
        fn_800976C4(*(u32 *)(self + 0x124));
        *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        break;
    case 1:
        if (f != 1) break;
        *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        break;
    case 2:
        *(f32 *)(self + 0x120) = *(f32 *)(self + 0x120) - FrameDeltaTime[0];
        if (*(f32 *)(self + 0x120) <= lbl_11_rodata_868[0]) {
            SpawnImpactEffect(self, *(u32 *)(self + 0x100));
            fn_800976B8(*(u32 *)(self + 0x124));
            *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        }
        break;
    case 3:
        break;
    }
}
