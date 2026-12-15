#include "dolphin/types.h"

extern void UpdateObjectEffect(void* a, u32 b);
extern void KillCheckAndDespawn(void* a, u32 b);
extern void fn_8001F770(void* a);
extern void fn_8001FDE0(void* a);
extern void UpdateEnemyStrikeSequence(void* a);
void EnemyUpdateFromParam(void* p) {
    UpdateObjectEffect(p, *(u32 *)((u8 *)p + 0x1AC));
    fn_8001F770(p);
    fn_8001FDE0(p);
    UpdateEnemyStrikeSequence(p);
    KillCheckAndDespawn(p, *(u32 *)((u8 *)p + 0x1AC));
}
