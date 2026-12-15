#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern u64 SpawnScenarioChildObject(); /* extern */
extern M2C_UNK UpdateObjectEffect();                   /* extern */
extern M2C_UNK DrawEffectSlotActor();                         /* extern */
extern M2C_UNK UpdateEffectSlotTransform();                         /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_A7C;
__declspec(section ".data") extern f32 lbl_11_rodata_A88;
__declspec(section ".data") extern f32 lbl_11_rodata_A8C;
__declspec(section ".data") extern f32 lbl_11_rodata_A90;
__declspec(section ".data") extern f32 lbl_11_rodata_AB8;
__declspec(section ".data") extern f32 lbl_11_rodata_ABC;
extern f32 FrameDeltaTime;

void UpdateEffectSlotGroup(u8 * __restrict arg0) {
    u8 *self = arg0;
    u8 sp_frame[2] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp18 (*(s32 *)(sp_frame - 0x8))
#define arg_sp1C (*(s32 *)(sp_frame - 0x4))
#define arg_sp20 (*(s32 *)(sp_frame + 0x0))
#define arg_sp30 (*(M2C_UNK *)(sp_frame + 0x10))

    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    s16 temp_r3_2;
    s16 temp_r0_2;
    s16 temp_r3_3;
    s32 temp_r0;
    s32 temp_r3;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    u32 var_r4;
    u8 *temp_r30;
    u8 *temp_r31;
    u8 *temp_r3_4;
    u8 *temp_r3_5;

    temp_r31 = M2C_FIELD(self, void **, 0x10);
    temp_r30 = (unsigned char *) (M2C_FIELD(self, s32 *, 0x170) + (M2C_FIELD(self, s32 *, 0x100) << 6));
    fn_8001FDE0(self);
    if ((s16) M2C_FIELD(temp_r30, s16 *, 0x20) != (s32) M2C_FIELD(temp_r31, s32 *, 0x12C)) {
        goto block_3;
    }
    if ((s32) M2C_FIELD(temp_r30, s32 *, 0x2C) < 0) {
        goto block_3;
    }
    UpdateObjectEffect(self, M2C_FIELD(temp_r31, s32 *, 0x100));
block_3:
    temp_r3 = M2C_FIELD(self, s32 *, 0x34);
    if (temp_r3 == 3) {
        goto block_45;
    }
    if (temp_r3 >= 3) {
        goto block_8;
    }
    if (temp_r3 == 0) {
        goto block_12;
    }
    if (temp_r3 >= 0) {
        goto block_44;
    }
    return;
block_8:
    if (temp_r3 == 0xB) {
        goto block_50;
    }
    if (temp_r3 >= 0xB) {
        goto block_52;
    }
    if (temp_r3 >= 0xA) {
        goto block_46;
    }
    return;
block_12:
    temp_f2 = M2C_FIELD(temp_r30, f32 *, 0x24);
    arg_sp18 = 0;
    arg_sp1C = 0;
    arg_sp20 = 0;
    if (lbl_11_rodata_A88 == temp_f2) {
        goto block_20;
    }
    if (!(temp_f2 < lbl_11_rodata_A88)) {
        goto block_17;
    }
    temp_f3 = -M2C_FIELD(temp_r31, f32 *, 0x14C);
    if (!(temp_f3 > temp_f2)) {
        goto block_16;
    }
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (u32) ((lbl_11_rodata_A8C * temp_f3) / lbl_11_rodata_A90);
    goto block_20;
block_16:
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (s32) ((lbl_11_rodata_A8C * temp_f2) / lbl_11_rodata_A90);
    goto block_20;
block_17:
    temp_f3_2 = M2C_FIELD(temp_r31, f32 *, 0x14C);
    if (!(temp_f3_2 < temp_f2)) {
        goto block_19;
    }
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (s32) ((lbl_11_rodata_A8C * temp_f3_2) / lbl_11_rodata_A90);
    goto block_20;
block_19:
    (&arg_sp18)[M2C_FIELD(temp_r30, s16 *, 0x22)] = (s32) ((lbl_11_rodata_A8C * temp_f2) / lbl_11_rodata_A90);
block_20:
    M2C_FIELD(self, s32 *, 0x90) = (s32) ((f32) arg_sp18 + ((f32) M2C_FIELD(temp_r31, s32 *, 0x90) + M2C_FIELD(temp_r30, f32 *, 0x10)));
    M2C_FIELD(self, s32 *, 0x94) = (s32) ((f32) arg_sp1C + ((f32) M2C_FIELD(temp_r31, s32 *, 0x94) + M2C_FIELD(temp_r30, f32 *, 0x14)));
    M2C_FIELD(self, s32 *, 0x98) = (s32) ((f32) arg_sp20 + ((f32) M2C_FIELD(temp_r31, s32 *, 0x98) + M2C_FIELD(temp_r30, f32 *, 0x18)));
    fn_8015D1C4();
    temp_ret = fn_8015D484((u32) M2C_FIELD(temp_r31, s32 *, 0x94));
    fn_8015D2A4((u32) M2C_FIELD(temp_r31, s32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
    fn_8015EAE8(&arg_sp30, temp_r30);
    fn_8015E874(self + 0x80, temp_r31 + 0x80, &arg_sp30);
    temp_r0 = M2C_FIELD(temp_r30, s32 *, 0x28);
    if (temp_r0 == 2) {
        goto block_25;
    }
    if (temp_r0 >= 2) {
        goto block_26;
    }
    if (temp_r0 >= 1) {
        goto block_24;
    }
    goto block_26;
block_24:
    UpdateEffectSlotTransform(self);
    goto block_26;
block_25:
    DrawEffectSlotActor(self);
block_26:
    if ((u16) M2C_FIELD(self, u16 *, 0xE2) == 0) {
        goto block_33;
    }
    temp_r3_2 = M2C_FIELD(temp_r30, s16 *, 0x20);
    if (temp_r3_2 != (s32) M2C_FIELD(temp_r31, s32 *, 0x12C)) {
        goto block_29;
    }
    M2C_FIELD(temp_r31, u32 *, 0x124) = fn_801F6038((s32) temp_r3_2);
    goto block_32;
block_29:
    if (lbl_11_rodata_A88 != M2C_FIELD(temp_r30, f32 *, 0x1C)) {
        goto block_31;
    }
    M2C_FIELD(self, s16 *, 0xDE) = (s16) M2C_FIELD(self, s16 *, 0xE0);
    goto block_32;
block_31:
    M2C_FIELD(self, f32 *, 0xE8) = (f32) lbl_11_rodata_A7C;
block_32:
    M2C_FIELD(self, u16 *, 0xE2) = 0U;
block_33:
    temp_ret_2 = fn_801F6038((s32) M2C_FIELD(temp_r30, s16 *, 0x20));
    var_r4 = (u32) (u64) temp_ret_2;
    if ((s32) M2C_FIELD(temp_r31, s32 *, 0x128) != temp_ret_2) {
        goto block_35;
    }
    M2C_FIELD(self, f32 *, 0xE8) = (f32) lbl_11_rodata_A7C;
block_35:
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) <= 0) {
        goto block_37;
    }
    if (M2C_FIELD(self, s16 *, 0xDE) > 0) {
        goto block_52;
    }
block_37:
    temp_r3_3 = M2C_FIELD(temp_r30, s16 *, 0x20);
    if (temp_r3_3 != (s32) M2C_FIELD(temp_r31, s32 *, 0x12C)) {
        goto block_41;
    }
    M2C_FIELD(temp_r31, s32 *, 0x12C) = (s32) (temp_r3_3 + 1);
    temp_r0_2 = M2C_FIELD(self, s16 *, 0xF4);
    if (temp_r0_2 == 0x56) {
        goto block_40;
    }
    if (temp_r0_2 != 0x57) {
        goto block_41;
    }
block_40:
    fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x225U, (u32) (self + 0x80), 0U, 0U, 1U, lbl_11_rodata_AB8);
    var_r4 = (u32) SpawnScenarioChildObject(M2C_FIELD(temp_r31, s32 *, 0x10), M2C_FIELD(temp_r31, s16 *, 0xF4), self + 0x80, self + 0x90, 0);
block_41:
    if ((s16) M2C_FIELD(self, s16 *, 0xF4) != 0x4B) {
        goto block_43;
    }
    fn_80067A14((u32) M2C_FIELD(self, s16 *, 0xDC), var_r4);
    M2C_FIELD(temp_r31, s32 *, 0x1DC) = (s32) (M2C_FIELD(temp_r31, s32 *, 0x1DC) + 1);
    M2C_FIELD(self, s32 *, 0x34) = 1;
    return;
block_43:
    fn_8015E8A8(&arg_sp30, self + 0x80, temp_r31 + 0x80);
    fn_8015E904(&arg_sp30, &arg_sp30);
    fn_8015E8DC(self + 0x130, &arg_sp30, (s32) &lbl_11_rodata_ABC);
    M2C_FIELD(self, s32 *, 0x120) = (s32) (fn_80015AB8(0) - 0x80);
    M2C_FIELD(self, s32 *, 0x34) = 0xA;
    return;
block_44:
    M2C_FIELD(self, s32 *, 0x34) = (s32) (temp_r3 + 1);
    return;
block_45:
    fn_8003CFD0((u32) ObjectArena, (u32) self);
    return;
block_46:
    temp_r3_4 = self + 0x80;
    M2C_FIELD(self, s32 *, 0x90) = (s32) (M2C_FIELD(self, s32 *, 0x90) - M2C_FIELD(self, s32 *, 0x120));
    fn_8015E874(temp_r3_4, temp_r3_4, self + 0x130);
    temp_r3_5 = self + 0x130;
    fn_8015E874(temp_r3_5, temp_r3_5, self + 0x140);
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) > 0) {
        goto block_48;
    }
    fn_80067A14((u32) M2C_FIELD(self, s16 *, 0xDC));
    M2C_FIELD(self, s16 *, 0xDC) = -1;
block_48:
    M2C_FIELD(self, f32 *, 0x104) = (f32) (M2C_FIELD(self, f32 *, 0x104) - FrameDeltaTime);
    if (!(M2C_FIELD(self, f32 *, 0x104) < lbl_11_rodata_A88)) {
        goto block_52;
    }
    M2C_FIELD(self, f32 *, 0x104) = (f32) lbl_11_rodata_A88;
    M2C_FIELD(self, u16 *, 6) = (u16) (M2C_FIELD(self, u16 *, 6) & 0xFFFE);
    M2C_FIELD(self, s32 *, 0x90) = (s32) ((f32) M2C_FIELD(temp_r31, s32 *, 0x90) + M2C_FIELD(temp_r30, f32 *, 0x10));
    M2C_FIELD(self, s32 *, 0x94) = (s32) ((f32) M2C_FIELD(temp_r31, s32 *, 0x94) + M2C_FIELD(temp_r30, f32 *, 0x14));
    M2C_FIELD(self, s32 *, 0x98) = (s32) ((f32) M2C_FIELD(temp_r31, s32 *, 0x98) + M2C_FIELD(temp_r30, f32 *, 0x18));
    fn_8015D1C4();
    temp_ret_3 = fn_8015D484((u32) M2C_FIELD(temp_r31, s32 *, 0x94));
    fn_8015D2A4((u32) M2C_FIELD(temp_r31, s32 *, 0x90), (u32) (u64) temp_ret_3, (*( f32 *)(void *)&(temp_ret_3)));
    fn_8015EAE8(&arg_sp30, temp_r30);
    fn_8015E874(self + 0x80, temp_r31 + 0x80, &arg_sp30);
    M2C_FIELD(self, s32 *, 0x34) = (s32) (M2C_FIELD(self, s32 *, 0x34) + 1);
    return;
block_50:
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) > 0) {
        goto block_52;
    }
    fn_8003CFD0((u32) ObjectArena, (u32) self);
block_52:
    return;
}