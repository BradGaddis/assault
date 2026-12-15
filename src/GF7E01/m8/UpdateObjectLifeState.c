#include "dolphin/types.h"
#include "m2c_macros.h"

extern s32 GetTableEntry16();                      /* extern */
extern M2C_UNK GetObjectDataEntry();
extern M2C_UNK SetTableEntryFlags();                /* extern */
extern s32 ComputeSpreadPosition();             /* extern */
extern M2C_UNK ScenarioState;
extern u32 lbl_80386450;

s32 UpdateObjectLifeState(u32 arg0, u8 * __restrict arg1) {
    u8 *self = arg1;
    s16 temp_r0;
    s32 var_r27;
    s32 var_r26;
    s32 var_r28;
    s32 var_r3;
    s8 temp_r4;
    void *temp_r3;
    u8 *var_r29;

    if ((u32) lbl_80386450 != 0U) {
        goto block_2;
    }
    return 1;
block_2:
    if ((u8 *) arg1 == NULL) {
        return 1;
    }
    if ((u8 *) arg1 == NULL) {
        var_r3 = 1;
        goto block_9;
    }
block_6:
    if (!(M2C_FIELD(GetObjectDataEntry(M2C_FIELD((u8 *) arg1, u8 *, 0xE), M2C_FIELD((u8 *) arg1, s16 *, 0xA)), u8 *, 6) & 1)) {
        goto block_8;
    }
    var_r3 = -1;
    M2C_FIELD((u8 *) arg1, u8 *, 1) = (u8) (M2C_FIELD((u8 *) arg1, u8 *, 1) | 1);
    goto block_9;
block_8:
    var_r3 = 1;
block_9:
    if (var_r3 >= 0) {
        goto block_11;
    }
    return -1;
block_11:
    temp_r4 = M2C_FIELD((u8 *) arg1, u8 *, 0xF);
    if (temp_r4 == 0) {
        goto block_14;
    }
    if ((s32) M2C_FIELD(&ScenarioState, u8 *, 0x141) < temp_r4) {
        goto block_14;
    }
    return -1;
block_14:
    if (arg0 != 0U) {
        goto block_16;
    }
    return 1;
block_16:
    var_r29 = self + 0x20;
    if (M2C_FIELD(self, s16 *, 2) != 0) {
        goto block_18;
    }
    return 1;
block_18:
    var_r28 = 0;
    goto loop_38;
block_19:
    if ((s16) M2C_FIELD(var_r29, s16 *, 0) != 0x40) {
        goto block_37;
    }
    temp_r0 = M2C_FIELD(var_r29, s16 *, 2);
    switch (temp_r0) {
    case 0:
        goto block_24;
    case 1:
        goto block_26;
    }
    goto block_37;
block_24:
    if (ComputeSpreadPosition(arg0, (s8) M2C_FIELD(var_r29, u8 *, 7), M2C_FIELD(var_r29, s16 *, 0x18), M2C_FIELD(var_r29, s32 *, 8), (s8) M2C_FIELD(var_r29, u8 *, 0xC)) != 1) {
        goto block_37;
    }
    SetTableEntryFlags(var_r29, self);
    M2C_FIELD(self, u8 *, 1) = (u8) (M2C_FIELD(self, u8 *, 1) | 1);
    return -1;
block_26:
  var_r26 = 0;
   var_r27 = 0;
loop_27:
    if (GetTableEntry16(M2C_FIELD(self, u8 *, 0xE), M2C_FIELD(var_r29, s32 *, 0x14), var_r27) < 0) {
        goto block_34;
    }
    temp_r3 = (void *) (GetObjectDataEntry(M2C_FIELD(self, u8 *, 0xE)));
    if (!(M2C_FIELD(temp_r3, u8 *, 4) & 4)) {
        return 1;
    }
    if (M2C_FIELD(temp_r3, u8 *, 4) & 4) {
        if ((M2C_FIELD(temp_r3, s16 *, 0) + (s8) M2C_FIELD(temp_r3, u8 *, 0xA)) == 0) {
            var_r26 += 1;
        }
    }
    var_r27 += 1;
    goto loop_27;
block_34:
    if (var_r27 == 0) {
        goto block_37;
    }
    if (var_r27 != var_r26) {
        goto block_37;
    }
    SetTableEntryFlags(var_r29, self);
    return -1;
block_37:
    var_r28 += 1;
    var_r29 += 0x20;
loop_38:
    if (var_r28 < (s16) M2C_FIELD(self, s16 *, 2)) {
        goto block_19;
    }
    return 1;
}