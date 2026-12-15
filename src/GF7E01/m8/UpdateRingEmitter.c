#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 GetObjectParamFloat();     /* extern */
extern M2C_UNK ComputePitchYawFromEntry();             /* extern */
extern M2C_UNK ComputeRandomScatterPosition();      /* extern */
extern M2C_UNK GetAngleFromEntry();        /* extern */
s16 *CheckProjectileHit(void *, void *, void *, void *, void *, void *, M2C_UNK *); /* extern */
extern u32 SetupProjectileTransform(); /* extern */
extern f32 fn_8015ECE4();
extern M2C_UNK SelectRingSegmentTransform();                         /* extern */
__declspec(section ".data") extern f32 lbl_11_rodata_A7C;
__declspec(section ".data") extern f32 lbl_11_rodata_A88;
__declspec(section ".data") extern const f32 lbl_11_rodata_A8C;
__declspec(section ".data") extern f32 lbl_11_rodata_A90;
__declspec(section ".data") extern f32 lbl_11_rodata_A94;
__declspec(section ".data") extern f32 lbl_11_rodata_A98;
__declspec(section ".data") extern f32 lbl_11_rodata_A9C;
extern M2C_UNK lbl_802A2B50;
extern f32 FrameDeltaTime;

void UpdateRingEmitter(u8 *arg0) {
    u8 sp_frame[32] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp24 (*(f32 *)(sp_frame + 0x4))
#define arg_sp30 (*(M2C_UNK *)(sp_frame + 0x10))

    f32 temp_f1;
    s16 *temp_r3;
    s32 temp_r0;
    s32 temp_r0_2;

    s32 f100 = M2C_FIELD(arg0, s32 *, 0x100);

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 == 2) {
        goto block_19;
    }
    if (temp_r0 >= 2) {
        goto block_5;
    }
    if (temp_r0 == 0) {
        goto block_7;
    }
    if (temp_r0 >= 0) {
        goto block_16;
    }
    goto block_30;
block_5:
    if (temp_r0 >= 4) {
        goto block_30;
    }
    goto block_22;
block_7:
    GetAngleFromEntry(f100, arg0 + 0x160, arg0 + 0x16C, arg0 + 0x170);
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x160)) {
        goto block_11;
    }
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x164)) {
        goto block_11;
    }
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x168)) {
        goto block_11;
    }
    M2C_FIELD(arg0, f32 *, 0x160) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
    M2C_FIELD(arg0, f32 *, 0x164) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
block_11:
    M2C_FIELD(arg0, f32 *, 0x178) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 4);
    M2C_FIELD(arg0, f32 *, 0x174) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 3);
    temp_f1 = lbl_11_rodata_A8C * (FrameDeltaTime * GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 9));
    M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) (temp_f1 / lbl_11_rodata_A90);
    M2C_FIELD(arg0, f32 *, 0x1B0) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 6);
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x1B0)) {
        goto block_13;
    }
    M2C_FIELD(arg0, f32 *, 0x1B0) = (f32) lbl_11_rodata_A94;
block_13:
    M2C_FIELD(arg0, f32 *, 0x1AC) = GetObjectParamFloat(M2C_FIELD(arg0, s32 *, 0x100), 7);
    if (lbl_11_rodata_A88 != M2C_FIELD(arg0, f32 *, 0x1AC)) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0x1AC) = (f32) lbl_11_rodata_A7C;
block_15:
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_30;
block_16:
    if (SetupProjectileTransform(arg0 + 0x11C, arg0 + 0x120, arg0 + 0x80, arg0 + 0x90, arg0 + 0x110, arg0 + 0x180) == 0U) {
        goto block_18;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_30;
block_18:
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
    fn_8015E8A8(&arg_sp30, arg0 + 0x110, arg0 + 0x80);
    fn_8015E904(&arg_sp30, &arg_sp30);
    ComputePitchYawFromEntry(arg0 + 0x90, &arg_sp30);
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, lbl_11_rodata_A98 * M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    goto block_30;
block_19:
    temp_r3 = CheckProjectileHit(arg0 + 0x11C, arg0 + 0x120, arg0 + 0x80, arg0 + 0x90, arg0 + 0x110, arg0 + 0x180, &arg_sp10);
    if (temp_r3 == NULL) {
        goto block_22;
    }
    if ((s16) *temp_r3 != 0x14) {
        goto block_22;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - 1);
block_22:
    if (fn_80126A4C(arg0 + 0x80, arg0 + 0x160, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170)) >= 0) {
        goto block_24;
    }
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    goto block_26;
block_24:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x144) != 0) {
        goto block_26;
    }
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
    M2C_FIELD(arg0, s32 *, 0x144) = 1;
block_26:
    fn_8015E8A8(&arg_sp20, arg0 + 0x110, arg0 + 0x80);
  arg_sp24 = lbl_11_rodata_A88;
    if (!(fn_8015ECE4(&arg_sp20) < lbl_11_rodata_A9C)) {
        goto block_28;
    }
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
block_28:
    if ((u16) M2C_FIELD(arg0, u16 *, 0xE2) == 0) {
        goto block_30;
    }
    ComputeRandomScatterPosition(arg0 + 0x160, arg0 + 0x110, M2C_FIELD(arg0, f32 *, 0x16C), M2C_FIELD(arg0, f32 *, 0x170));
block_30:
    SelectRingSegmentTransform(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
block_32:
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x124);
    if (temp_r0_2 == 0) {
        goto block_34;
    }
    M2C_FIELD(arg0, s32 *, 0x128) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
block_34:
    return;
}
