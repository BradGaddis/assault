#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK ReportHitToObject();              /* extern */
extern s32 CheckSpawnCondition();               /* extern */
void *FindTableEntry(u8, s16, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK fn_80047C0C();                  /* extern */
extern M2C_UNK ScenarioState;

s32 UpdateSpawnConditionObject(u8 *arg0) {
    u8 sp_frame[20] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(u8 *)(sp_frame + 0x0))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x10))

    u32 temp_r0;
    u8 *temp_r29;
    u8 *temp_r30;
    u8 *temp_r3;
    u8 *temp_r6;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
    temp_r3 = M2C_FIELD(arg0, void **, 0x50);
    temp_r6 = M2C_FIELD(arg0, void **, 0x3C);
    temp_r29 = temp_r3;
    switch (temp_r0) {
    case 0:
        if (FindTableEntry(M2C_FIELD(temp_r6, u8 *, 0xE), M2C_FIELD(temp_r6, s16 *, 0xA), 0x45, 0) == NULL) {
            M2C_FIELD(arg0, u32 *, 0x34) = 0xAU;
        } else {
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
    default:
        break;
    case 1:
        temp_r30 = FindTableEntry(M2C_FIELD(temp_r6, u8 *, 0xE), M2C_FIELD(temp_r6, s16 *, 0xA), 0x45, 0);
        if (CheckSpawnCondition(M2C_FIELD(arg0, s32 *, 0x10), temp_r30, arg0 + 0x38) == 1) {
            fn_8010E384((s32) M2C_FIELD(temp_r30, s16 *, 4), &arg_sp20);
            fn_80055034(M2C_FIELD(arg0, void **, 0x50), &arg_sp20);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 2:
        temp_r30 = FindTableEntry(M2C_FIELD(temp_r6, u8 *, 0xE), M2C_FIELD(temp_r6, s16 *, 0xA), 0x45, 0);
        fn_80047C0C(temp_r29, &arg_sp10);
        if (arg_sp10 & 1) {
            if ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x142) == 5) {
                ReportHitToObject(M2C_FIELD(arg0, s32 *, 0x10), temp_r30, M2C_FIELD(arg0, s32 *, 0x40));
                M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            } else {
                M2C_FIELD(arg0, u32 *, 0x34) = 0xBU;
            }
        }
        break;
    case 3:
        if (fn_80110780((s32) (u8) M2C_FIELD(arg0, s32 *, 0x40)) == 0) {
            if (fn_80110754((s32) (u8) M2C_FIELD(arg0, s32 *, 0x40)) == 0) {
                M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            } else {
                M2C_FIELD(arg0, u32 *, 0x34) = 0xBU;
            }
        }
        break;
    case 4:
        fn_80055010(temp_r3);
        M2C_FIELD(arg0, u32 *, 0x34) = 0xAU;
        break;
    case 11:
        RemoveObjectChildren((u32) ObjectArena, (u32) temp_r3);
        fn_8003CFD0((u32) ObjectArena, (u32) temp_r29);
        fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        return -1;
    }
    return 0;
}