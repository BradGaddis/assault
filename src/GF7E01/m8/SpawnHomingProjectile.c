#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"
extern void AbsorbProjectileHit();
extern void NoOpStub_42CAC();
extern void HomingProjectileTick();
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_16B8;
__declspec(section ".data") extern const f32 lbl_11_rodata_16D0;
__declspec(section ".data") extern f32 lbl_11_rodata_16D4;

void SpawnHomingProjectile(void *arg0, void const *arg1, void *arg2, u16 arg3, f32 farg0) {
    f32 __attribute__((aligned(16))) sp10;
    f32 spC;
    u32 temp_r3_2;
    u32 temp_r3;
    f32 sp8;
    u32 temp_r4;
    u32 temp_ret;

    temp_r3 = temp_ret;
    temp_ret = CreateObject(ObjectArena, M2C_FIELD(arg0, s32 *, 0x10), 8, 0x140);
    if (temp_r3 == 0) {
        goto block_3;
    }
    fn_8002010C(temp_r3, 2U, (*( f32 *)(void *)&(temp_ret)), ((s32)0));
    M2C_FIELD(temp_r3, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *) (&HomingProjectileTick);
    if (M2C_FIELD(temp_r3, unsigned int **, 0x20)) M2C_FIELD(temp_r3, unsigned int **, 0x28) = (unsigned int *) (&NoOpStub_42CAC);
    M2C_FIELD(temp_r3, s16 *, 0xE) = 0x140;
    M2C_FIELD(temp_r3, s16 *, 0xC8) = 0xC100;
    M2C_FIELD(temp_r3, unsigned int **, 0xC4) = (unsigned int *) (&AbsorbProjectileHit);
    M2C_FIELD(temp_r3, f32 *, 0x80) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x84) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x88) = (f32) M2C_FIELD(arg1, f32 *, 8);
    sp8 = M2C_FIELD(&lbl_11_rodata_16B8, f32 *, 0);
    spC = M2C_FIELD(&lbl_11_rodata_16B8, f32 *, 4);
    sp10 = M2C_FIELD(&lbl_11_rodata_16B8, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x9C) = sp8;
    M2C_FIELD(temp_r3, f32 *, 0xA0) = spC;
    M2C_FIELD(temp_r3, f32 *, 0xA4) = sp10;
    M2C_FIELD(temp_r3, s8 *, 0xAC) = 2;
    fn_8003D75C((void *) temp_r3);
    temp_r4 = (u32) memset((void *) (temp_r3 + 0xE0), 0, 0x2C);
    M2C_FIELD(temp_r3, u16 *, 0x108) = arg3;
    temp_r3_2 = fn_8001F194((u32) M2C_FIELD(temp_r3, u16 *, 0x108), temp_r4);
    M2C_FIELD(temp_r3, s8 *, 0x100) = 1;
    M2C_FIELD(temp_r3, f32 *, 0xF0) = (f32) ((f32) M2C_FIELD(temp_r3_2, s16 *, 0xC) / lbl_11_rodata_16D4);
    M2C_FIELD(temp_r3, s8 *, 0x10A) = 4;
    M2C_FIELD(temp_r3, void **, 0xE0) = arg0;
    M2C_FIELD(temp_r3, s32 *, 0x104) = 0x670;
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x124) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x128) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x110) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x114) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x118) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x12C) = (f32) lbl_11_rodata_16D0;
    M2C_FIELD(temp_r3, f32 *, 0x130) = farg0;
    M2C_FIELD(temp_r3, s32 *, 0x134) = 1;
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) | 1);
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) & 0xFFFFFFFD);
    M2C_FIELD(temp_r3, s32 *, 0x34) = 0;
    ((s32)0);
    if (lbl_11_rodata_16D0 > farg0) {
        goto block_3;
    }
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) | 2);
    fn_800D12C0((s32) temp_r3, (s32) M2C_FIELD(temp_r3, u16 *, 0x108), temp_r3 + 0x40, 0, 1);
    fn_80026310(temp_r3, 5U, temp_r3 + 0x80, (u32) arg3, ((s32)0), ((s32)0));
block_3:
    return;
}
