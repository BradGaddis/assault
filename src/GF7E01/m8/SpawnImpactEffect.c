#include "dolphin/types.h"
#include "m2c_macros.h"

void *GetObjectDataEntry(u8, s16);                         /* extern */
extern s32 CheckProximityId();                                /* extern */
extern M2C_UNK FindM4BossGroupEntry();                 /* extern */
extern M2C_UNK AdjustObjectCounter(); /* extern */
extern M2C_UNK SpawnSubObjectFromPosition();         /* extern */
extern M2C_UNK SpawnTimedSfxObject();              /* extern */
extern M2C_UNK SpawnImpactEffectB();                              /* extern */
extern s32 GetEffectIdFromEntry();                            /* extern */
extern M2C_UNK SpawnQueuedEffect(); /* extern */
extern M2C_UNK ScenarioState;
extern void *lbl_80386450;

void SpawnImpactEffect(void *arg0, u8 *arg1) {
    u8 sp_frame[16] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(f32 *)(sp_frame + 0x0))
#define arg_sp14 (*(f32 *)(sp_frame + 0x4))
#define arg_sp18 (*(f32 *)(sp_frame + 0x8))

    s16 temp_r0;
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r0;
    s32 var_r30;
    s32 var_r31;
    u32 temp_r7;
    u8 *temp_r30;
    u8 *var_r29;
    u8 *p;

    if ((void *) !lbl_80386450) {
        goto block_52;
    }
    if ((p = arg1) == NULL) {
        goto block_52;
    }
    if (!(M2C_FIELD(p, u8 *, 1) & 1)) {
        goto block_4;
    }
    SpawnImpactEffectB();
    return;
block_4:
    temp_r30 = GetObjectDataEntry(M2C_FIELD(p, u8 *, 0xE), M2C_FIELD(p, s16 *, 0xA));
    if ((s8) M2C_FIELD(p, u8 *, 0x17) != 0) {
        goto block_14;
    }
    if (p != NULL) {
        goto block_7;
    }
    var_r0 = 0;
    goto block_10;
block_7:
    if (!(M2C_FIELD(GetObjectDataEntry(M2C_FIELD(p, u8 *, 0xE), M2C_FIELD(p, s16 *, 0xA)), u8 *, 4) & 4)) {
        goto block_9;
    }
    var_r0 = 1;
    goto block_10;
block_9:
    var_r0 = 0;
block_10:
    if (var_r0 != 0) {
        goto block_12;
    }
    if (!(M2C_FIELD(temp_r30, u8 *, 6) & 1)) {
        goto block_13;
    }
block_12:
    AdjustObjectCounter(M2C_FIELD(p, s16 *, 0xA), M2C_FIELD(p, u8 *, 0xE), 1, 1, 0);
    goto block_15;
block_13:
    SpawnTimedSfxObject(M2C_FIELD(lbl_80386450, s32 *, 0x10C), p, M2C_FIELD(p, s16 *, 0xC));
    goto block_15;
block_14:
    AdjustObjectCounter(M2C_FIELD(p, s16 *, 0xA), M2C_FIELD(p, u8 *, 0xE), 2, 1, 0);
block_15:
    if (arg0 == NULL) {
        goto block_17;
    }
    arg_sp10 = M2C_FIELD(arg0, f32 *, 0x80);
    arg_sp14 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp18 = M2C_FIELD(arg0, f32 *, 0x88);
    goto block_18;
block_17:
    arg_sp10 = M2C_FIELD(lbl_80386450, f32 *, 0x110);
    arg_sp14 = M2C_FIELD(lbl_80386450, f32 *, 0x114);
    arg_sp18 = M2C_FIELD(lbl_80386450, f32 *, 0x118);
block_18:
    if (1 != 1) {
        goto block_52;
    }
    FindM4BossGroupEntry(p, &arg_sp10);
    if ((void *) lbl_80386450 != NULL) {
        goto block_21;
    }
    var_r31 = 0;
    goto block_33;
block_21:
    if (p != NULL) {
        goto block_23;
    }
    var_r31 = 0;
    goto block_33;
block_23:
    var_r29 = p + 0x20;
    if ((s32) M2C_FIELD(p, s16 *, 2) != 0) {
        goto block_25;
    }
    var_r31 = 0;
    goto block_33;
block_25:
    var_r31 = 0;
    var_r30 = 0;
    goto loop_32;
block_26:
    if ((s16) M2C_FIELD(var_r29, s16 *, 0) != 0x44) {
        goto block_31;
    }
    var_r31 += 1;
    if (CheckProximityId((s8) M2C_FIELD(var_r29, u8 *, 8)) < 0) {
        goto block_31;
    }
    if ((s8) M2C_FIELD(var_r29, u8 *, 6) == 0) {
        goto block_30;
    }
    if ((s32) (fn_80015AB8(0) % 100) >= (s8) M2C_FIELD(var_r29, u8 *, 6)) {
        goto block_31;
    }
block_30:
    SpawnSubObjectFromPosition(p, var_r29, &arg_sp10);
block_31:
    var_r30 += 1;
    var_r29 += 0x20;
loop_32:
    if (var_r30 < (s32) M2C_FIELD(p, s16 *, 2)) {
        goto block_26;
    }
block_33:
    if (var_r31 != 0) {
        goto block_44;
    }
    if ((void *) lbl_80386450 == NULL) {
        goto block_44;
    }
    if ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x13D) != 0) {
        goto block_44;
    }
    if ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x13F) != 0) {
        goto block_44;
    }
    if ((u8) M2C_FIELD(&ScenarioState, u8 *, 0x13E) != 5) {
        goto block_44;
    }
    if ((M2C_FIELD(lbl_80386450, s32 *, 0x490) % 30) != 0) {
        goto block_40;
    }
    SpawnQueuedEffect(&arg_sp10, 0x1B, 0, -1);
    goto block_44;
block_40:
    if ((M2C_FIELD(lbl_80386450, s32 *, 0x490) % 15) != 0) {
        goto block_42;
    }
    temp_ret = fn_80015AB8(0);
    temp_r7 = temp_ret % 100;
    SpawnQueuedEffect(&arg_sp10, (temp_r7 < 0x50) ? 0x14 : 0x15, 0, -1);
    goto block_44;
block_42:
    if ((M2C_FIELD(lbl_80386450, s32 *, 0x490) % 5) != 0) {
        goto block_44;
    }
    SpawnQueuedEffect(&arg_sp10, 0x12, 0, -1);
block_44:
    temp_r0 = M2C_FIELD(p, s16 *, 8);
    if (temp_r0 >= 0x70) {
        goto block_47;
    }
    if (temp_r0 == 0x33) {
        goto block_52;
    }
    goto block_49;
block_47:
    if (temp_r0 >= 0x73) {
        goto block_49;
    }
    return;
block_49:
    temp_r3 = GetEffectIdFromEntry(arg1);
    if (temp_r3 == 1) {
        goto block_51;
    }
    if (temp_r3 != 3) {
        goto block_52;
    }
block_51:
    fn_8010A594(&arg_sp10);
block_52:
    return;
}
