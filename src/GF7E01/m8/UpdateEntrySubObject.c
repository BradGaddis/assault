#include "dolphin/types.h"
#include "main/game_object.h"

extern s32 GetTableEntry16(u8, s32, s32);
extern u8 *GetObjectDataEntry(u8, s32);
extern u32 GetTableSubEntryA(u8, s16);
extern void SpawnEntrySubObjects(s32, u8, s32);
extern void SpawnQueuedEffect(void *, s32, void *, s32);
extern const f32 lbl_11_rodata_1530;
extern f32 FrameDeltaTime;

void UpdateEntrySubObject(u8 *arg0) {
    u8 *temp_r28;
    s16 temp_r0;
    u8 *temp_r3_3;
    u8 temp_r3;
    u8 u;
    s32 i;
    s32 r;

    temp_r28 = *(u8 **) (arg0 + 0x4C);
    *(f32 *) (arg0 + 0x38) = *(f32 *) (arg0 + 0x38) - FrameDeltaTime;
    if (*(f32 *) (arg0 + 0x38) > lbl_11_rodata_1530) {
        return;
    }
    temp_r0 = *(s16 *) (temp_r28 + 2);
    temp_r3 = *(u8 *) (arg0 + 0x50);
    switch (temp_r0) {
    case 0:
        GetObjectDataEntry(temp_r3, *(s16 *) ((u8 *) *(void **) (arg0 + 0x54) + 0xA));
        SpawnQueuedEffect(arg0 + 0x40, *(s16 *) (temp_r28 + 4), *(void **) (arg0 + 0x54), -1);
        break;
    case 1:
        u = temp_r3;
        if (GetTableSubEntryA(u, *(s16 *) (temp_r28 + 4)) != 0) {
            SpawnEntrySubObjects(0, u, *(s16 *) (temp_r28 + 4));
        }
        break;
    case 2:
        u = temp_r3;
        for (i = 0;; i++) {
            r = GetTableEntry16(u, *(s16 *) (temp_r28 + 4), i);
            if (r < 0) {
                break;
            }
            SpawnEntrySubObjects(0, u, r);
        }
        break;
    case 3:
        temp_r3_3 = GetObjectDataEntry(temp_r3, *(s16 *) (temp_r28 + 4));
        *(u8 *) (temp_r3_3 + 4) |= 4;
        break;
    case 4:
        u = temp_r3;
        for (i = 0;; i++) {
            r = GetTableEntry16(u, *(s16 *) (temp_r28 + 4), i);
            if (r < 0) {
                break;
            }
            temp_r3_3 = GetObjectDataEntry(u, r);
            *(u8 *) (temp_r3_3 + 4) |= 4;
        }
        break;
    }
    RemoveObjectChildren(ObjectArena, arg0);
    fn_8003CFD0(ObjectArena, arg0);
}
