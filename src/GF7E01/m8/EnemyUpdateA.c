#include "dolphin/types.h"

extern const f32 lbl_11_rodata_7F8[];
extern void UpdateObjectEffect(u8*, u32);
extern void fn_8015E874(void*, void*, void*);
extern void fn_8001F770(u8*);
extern void fn_8001FDE0(u8*);
extern void CheckDistanceAndNotify(u8*, s32, f32);
extern void UpdateEnemyBehaviorA(u8*);
extern void KillCheckAndDespawn(u8*, u32);

void EnemyUpdateA(u8* self) {
    UpdateObjectEffect(self, *(u32*)(self + 0x100));
    fn_8015E874(self + 0x80, self + 0x80, self + 0x150);
    fn_8015E874(self + 0x150, self + 0x150, self + 0x160);
    fn_8001F770(self);
    fn_8001FDE0(self);
    CheckDistanceAndNotify(self, 1, lbl_11_rodata_7F8[0]);
    UpdateEnemyBehaviorA(self);
    KillCheckAndDespawn(self, *(u32*)(self + 0x100));
}
