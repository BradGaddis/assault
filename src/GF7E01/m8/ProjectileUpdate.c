#include "dolphin/types.h"

extern void UpdateObjectEffect(void* a, u32 b);
extern void KillCheckAndDespawn(void* a, u32 b);
extern void UpdateEnemyProjectile(void* a);
extern void fn_8001FDE0(void* a);
void ProjectileUpdate(void* p) {
    UpdateObjectEffect(p, *(u32 *)((u8 *)p + 0x100));
    UpdateEnemyProjectile(p);
    fn_8001FDE0(p);
    KillCheckAndDespawn(p, *(u32 *)((u8 *)p + 0x100));
}
