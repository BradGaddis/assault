#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_80020288(void *, s32);
extern void UpdateM4BossController(void);
extern void FreeM4BossController(void);
extern void InitM4BossController(u32);

void SpawnM4BossController(u32 arg0) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x3C);

    if (p != 0) {
        fn_80020288((void *) p, 0);
        *(u32 *) (p + 0x20) = (u32) UpdateM4BossController;
        *(u32 *) (p + 0x28) = (u32) FreeM4BossController;
        InitM4BossController(p);
    }
}
