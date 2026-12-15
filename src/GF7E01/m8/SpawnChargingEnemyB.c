#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK SetObjectIdFromParam();
extern s32 GetObjectNameIdByPtr();
extern s16 GetObjectTypeId();
extern s32 SpawnSubObjectFromEntry();
extern void DamageAndKnockback();
extern void EnemyUpdateCommonB();
extern void UpdateEnemyCoreObject();
extern void UpdateOrbitingChild();
extern void UpdateChargeTimer();
extern void fn_8002010C();
extern void fn_80020288();
extern void fn_800D335C();
extern void fn_800D2EF8();
extern void fn_800D27A8();
extern void fn_800D1780();
extern void fn_8015E8DC();
extern void fn_800911D4();
__declspec(section ".data") extern M2C_UNK lbl_11_data_450;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_8A0;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_8A8;
extern const f32 lbl_11_rodata_8B4;
extern f32 lbl_11_rodata_8B8;
extern const f32 lbl_11_rodata_8BC;
extern const f32 lbl_11_rodata_8C0;
extern f32 lbl_11_rodata_8C4;
extern f32 lbl_11_rodata_8C8;
extern const f32 lbl_11_rodata_8CC;
extern void *lbl_80386450;

void SpawnChargingEnemyB(u32 arg0, void *arg1, f32 farg0, f32 farg1) {
    u8 *self = arg1;
    s32 sp40[3] __attribute__((aligned(16)));
    struct { s32 a; s16 b; } sp30;
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f1_2;
    s32 temp_r3_4;
    s32 var_r0;
    u32 var_r27;
    u32 var_r28;
    u32 var_r29;
    s32 var_r29s;
    u8 *temp_r3;
    u8 *temp_r3_2;

    fn_8002010C(arg0, 4U, -1);
    M2C_FIELD(arg0, s8 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0xA8) = GetObjectNameIdByPtr(M2C_FIELD(arg0, void **, 0x100), 0);
    M2C_FIELD(arg0, s16 *, 0xF4) = GetObjectTypeId(M2C_FIELD(arg0, void **, 0x100));
    M2C_FIELD(arg0, unsigned int **, 0x20) = (unsigned int *) (&EnemyUpdateCommonB);
    M2C_FIELD(arg0, unsigned int **, 0x2C) = (unsigned int *) (&UpdateChargeTimer);
    temp_f2 = M2C_FIELD(self, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) lbl_11_rodata_8B4;
    temp_f1 = M2C_FIELD(self, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(self, f32 *, 8);
    SetObjectIdFromParam(arg0, M2C_FIELD(arg0, void **, 0x100), temp_f1, temp_f2);
    M2C_FIELD(arg0, f32 *, 0xEC) = (f32) lbl_11_rodata_8B8;
    if ((void *) lbl_80386450 == NULL) {
        var_r28 = 0;
    } else {
        var_r28 = CreateObject(ObjectArena, M2C_FIELD(lbl_80386450, s32 *, 0x10C), -1, 0xD0);
        if (var_r28 != 0) {
            fn_80020288((s32) var_r28, 0);
            var_r27 = var_r28;
            M2C_FIELD(var_r28, unsigned int **, 0x20) = (unsigned int *) (&UpdateEnemyCoreObject);
            var_r29s = 0;
            M2C_FIELD(var_r28, u32 *, 0x38) = arg0;
            M2C_FIELD(var_r28, s32 *, 0x4C) = (s32) M2C_FIELD(arg0, u8 *, 4);
            M2C_FIELD(var_r28, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0);
            do {
                temp_r3 = (u8 *) CreateObject(ObjectArena, var_r28, -1, 0x1A0);
                if (temp_r3 != 0) {
                    fn_8002010C(temp_r3, 4U, -1);
                    M2C_FIELD(temp_r3, s8 *, 0xAC) = 2;
                    M2C_FIELD(temp_r3, s32 *, 0xA8) = 0x69C;
                    M2C_FIELD(temp_r3, s16 *, 0xF4) = 0x73;
                    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *) (&UpdateOrbitingChild);
                    fn_8015E8DC(temp_r3 + 0x9C, temp_r3 + 0x9C, lbl_11_rodata_8BC);
                    M2C_FIELD(temp_r3, f32 *, 0xEC) = (f32) lbl_11_rodata_8C0;
                    M2C_FIELD(temp_r3, s32 *, 0x100) = var_r29s;
                    M2C_FIELD(temp_r3, f32 *, 0x104) = (f32) lbl_11_rodata_8B4;
                    M2C_FIELD(temp_r3, unsigned int **, 0xC4) = (unsigned int *) (&DamageAndKnockback);
                }
                var_r29s += 1;
                M2C_FIELD(var_r27, u32 *, 0x3C) = (u32) temp_r3;
                var_r27 += 4;
            } while (var_r29s < 3);
            M2C_FIELD(var_r28, f32 *, 0xBC) = (f32) lbl_11_rodata_8C0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x13C) = var_r28;
    var_r28 = arg0;
    var_r29 = 0U;
    do {
        temp_r3_4 = SpawnSubObjectFromEntry(arg0, var_r29, &lbl_11_data_450);
        var_r29 += 1;
        M2C_FIELD(var_r28, s32 *, 0x1B0) = temp_r3_4;
        var_r28 += 4;
    } while (var_r29 < 2U);
    temp_r3_2 = M2C_FIELD(arg0, void **, 0x100);
    if (temp_r3_2 == NULL) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(temp_r3_2, s8 *, 4);
    }
    temp_f1_2 = lbl_11_rodata_8C4 * (f32) var_r0;
    if ((temp_f1_2 <= lbl_11_rodata_8C8) || (temp_f1_2 >= lbl_11_rodata_8B4)) {
        M2C_FIELD(arg0, f32 *, 0x130) = (f32) lbl_11_rodata_8B4;
    } else {
        M2C_FIELD(arg0, f32 *, 0x130) = temp_f1_2;
    }
    sp30.a = M2C_FIELD(&lbl_11_rodata_8A0, s32 *, 0);
    sp30.b = M2C_FIELD(&lbl_11_rodata_8A0, u16 *, 4);
    *sp40 = M2C_FIELD(&lbl_11_rodata_8A8, s32 *, 0);
    sp40[1] = M2C_FIELD(&lbl_11_rodata_8A8, s32 *, 4);
    sp40[2] = M2C_FIELD(&lbl_11_rodata_8A8, s32 *, 8);
    fn_800D335C(sp28, 0U, arg0, 0xDAU, sp40, &sp30, 2U, 1U, lbl_11_rodata_8B4);
    M2C_FIELD(arg0, s32 *, 0x140) = sp28[0];
    M2C_FIELD(arg0, s32 *, 0x144) = sp28[1];
    sp20[0] = M2C_FIELD(arg0, s32 *, 0x140);
    sp20[1] = M2C_FIELD(arg0, s32 *, 0x144);
    fn_800D2EF8(sp20, arg0 + 0x40);
    sp18[0] = M2C_FIELD(arg0, s32 *, 0x140);
    sp18[1] = M2C_FIELD(arg0, s32 *, 0x144);
    fn_800D27A8(sp18, lbl_11_rodata_8CC);
    sp10[0] = M2C_FIELD(arg0, s32 *, 0x140);
    sp10[1] = M2C_FIELD(arg0, s32 *, 0x144);
    fn_800D1780(sp10, 0xFFU, 0xFFU, 0xFFU, 0x80U, -1U);
    fn_800911D4(0x6FU, arg0 + 0x80, 0U, arg0, lbl_11_rodata_8B4, lbl_11_rodata_8C8);
}
