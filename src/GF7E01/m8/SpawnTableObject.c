#include "dolphin/types.h"
#include "main/game_object.h"

extern u32 GetTableSlotFieldB(u32);
extern void fn_80020288(void *, s32);
extern u32 GetTableSlotFieldA(u32);
extern u32 GetTableValueByKeyB(u32);
extern void fn_800950A4(void *, u32, u32, u32);
extern u16 GetTableValueByKey(u32);
extern void fn_80094D18(void *, s32);

u8 *SpawnTableObject(u32 arg0, u32 arg1) {
    u32 p;

    if (GetTableSlotFieldB(arg1) != 0) {
        p = (u32) CreateObject(ObjectArena, arg0, -1, 0x3F4);
        if (p != 0) {
            fn_80020288((void *) p, 0);
            fn_800950A4((void *) (p + 0x40), GetTableValueByKeyB(arg1),
                        GetTableSlotFieldB(arg1), GetTableSlotFieldA(arg1));
            *(u16 *) (p + 0x3C) = GetTableValueByKey(arg1);
            fn_80094D18((void *) (p + 0x40), 0);
            return (u8 *) p;
        }
        return 0;
    }
    return 0;
}
