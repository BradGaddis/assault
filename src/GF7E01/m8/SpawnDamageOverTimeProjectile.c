#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern u16 GetObjectParamInt(); /* extern */
extern f32 SamplePositionCurve();                        /* extern */
extern s32 GetObjectNameIdByPtr(u32, s32);                           /* extern */
extern void ProjectileTrailDraw();
extern void DamageOverTimeTick();
extern void DebugPrintDistance();
__declspec(section ".data") extern const f32 lbl_11_rodata_9D8;
__declspec(section ".data") extern f32 lbl_11_rodata_9DC;
__declspec(section ".data") extern f32 lbl_11_rodata_9E0;
extern M2C_UNK lbl_80223480;

u32 SpawnDamageOverTimeProjectile(s32 arg0, u32 arg1) {
    u8 sp_frame[16] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame + 0x0))
#define arg_sp10 (*(f32 *)(sp_frame + 0x0))
#define arg_sp14 (*(f32 *)(sp_frame + 0x4))
#define arg_sp18 (*(f32 *)(sp_frame + 0x8))

    u32 temp_r3;

    /* add `extern f32 CreateObject(s32);` at file scope if retail shows a bare `bl` with no conversion */
    temp_r3 = CreateObject(ObjectArena, arg0, -1, 0x400);
    if (temp_r3 == 0) {
        goto block_7;
    }
    SamplePositionCurve(arg1, &arg_sp10);
    M2C_FIELD(temp_r3, u32 *, 0x180) = arg1;
    fn_8002010C(temp_r3, 4U, 0x1B);
    M2C_FIELD(temp_r3, s8 *, 0xAC) = 2;
    M2C_FIELD(temp_r3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_r3, u16 *, 0xC8) | 0x8000);
    M2C_FIELD(temp_r3, u16 *, 0xC8) = (u16) (M2C_FIELD(temp_r3, u16 *, 0xC8) | 0x4000);
    if (M2C_FIELD(temp_r3, u32 *, 0x180) != 0U) {
        goto block_3;
    }
    M2C_FIELD(temp_r3, s32 *, 0xA8) = 0x5F3;
    goto block_4;
block_3:
    M2C_FIELD(temp_r3, s32 *, 0xA8) = GetObjectNameIdByPtr(M2C_FIELD(temp_r3, u32 *, 0x180), 1);
block_4:
    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *) (&DebugPrintDistance);
    M2C_FIELD(temp_r3, unsigned int **, 0x2C) = (unsigned int *) (&ProjectileTrailDraw);
    M2C_FIELD(temp_r3, unsigned int **, 0xC4) = (unsigned int *) (&DamageOverTimeTick);
    M2C_FIELD(temp_r3, f32 *, 0x80) = arg_sp10;
    M2C_FIELD(temp_r3, f32 *, 0x84) = arg_sp14;
    M2C_FIELD(temp_r3, f32 *, 0x88) = arg_sp18;
    M2C_FIELD(temp_r3, f32 *, 0x110) = arg_sp10;
    M2C_FIELD(temp_r3, f32 *, 0x114) = arg_sp14;
    M2C_FIELD(temp_r3, f32 *, 0x118) = arg_sp18;
    M2C_FIELD(temp_r3, s32 *, 0x100) = 0;
    if (temp_r3 == 0) {
        M2C_FIELD(temp_r3, s32 *, 0x104) = 0;
    }
    M2C_FIELD(temp_r3, f32 *, 0x130) = (f32) lbl_11_rodata_9D8;
    M2C_FIELD(temp_r3, f32 *, 0x140) = (f32) M2C_FIELD(&lbl_80223480, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x144) = (f32) M2C_FIELD(&lbl_80223480, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x148) = (f32) M2C_FIELD(&lbl_80223480, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x138) = (f32) lbl_11_rodata_9DC;
    M2C_FIELD(temp_r3, f32 *, 0x134) = (f32) lbl_11_rodata_9E0;
    M2C_FIELD(temp_r3, s32 *, 0x150) = 0x400;
    M2C_FIELD(temp_r3, s32 *, 0x154) = 0x10;
    fn_8001F4C0((void *) temp_r3, (s32) GetObjectParamInt(M2C_FIELD(temp_r3, u32 *, 0x180)));
    fn_8001F4C0((void *) temp_r3, 0x7D0);
    M2C_FIELD(temp_r3, s16 *, 0xF4) = 2;
block_7:
    return temp_r3;
}
