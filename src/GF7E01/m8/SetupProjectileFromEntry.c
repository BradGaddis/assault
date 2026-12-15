#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern M2C_UNK lbl_11_rodata_15A4;
__declspec(section ".data") extern f32 lbl_11_rodata_15C8;
__declspec(section ".data") extern f32 lbl_11_rodata_15D4;
__declspec(section ".data") extern const f32 lbl_11_rodata_15D8;
__declspec(section ".data") extern f32 lbl_11_rodata_15F0;
__declspec(section ".data") extern f32 lbl_11_rodata_15F4;
__declspec(section ".data") extern f32 lbl_11_rodata_15F8;
__declspec(section ".data") extern f32 lbl_11_rodata_15FC;
__declspec(section ".data") extern f32 lbl_11_rodata_1600;
__declspec(section ".data") extern f32 lbl_11_rodata_1604;

void SetupProjectileFromEntry(u8 *arg0, void *arg1, s32 arg2, f32 farg0) {
    f32 __m2c_bw1;
    u8 sp_frame[96] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp18 (*(u32* *)(sp_frame - 0x8))
#define arg_sp1C (*(s32 *)(sp_frame - 0x4))
#define arg_sp20 (*(u32* *)(sp_frame + 0x0))
#define arg_sp24 (*(s32 *)(sp_frame + 0x4))
#define arg_sp28 (*(u32* *)(sp_frame + 0x8))
#define arg_sp2C (*(s32 *)(sp_frame + 0xC))
#define arg_sp30 (*(u32* *)(sp_frame + 0x10))
#define arg_sp34 (*(u32 *)(sp_frame + 0x14))
#define arg_sp38 (*(u32* *)(sp_frame + 0x18))
#define arg_sp3C (*(s32 *)(sp_frame + 0x1C))
#define arg_sp40 (*(u32* *)(sp_frame + 0x20))
#define arg_sp44 (*(s32 *)(sp_frame + 0x24))
#define arg_sp48 (*(u32* *)(sp_frame + 0x28))
#define arg_sp4C (*(u32 *)(sp_frame + 0x2C))
#define arg_sp50 (*(u32* *)(sp_frame + 0x30))
#define arg_sp54 (*(u32 *)(sp_frame + 0x34))
#define arg_sp58 (*(s16 *)(sp_frame + 0x38))
#define arg_sp5C (*(u16 *)(sp_frame + 0x3C))
#define arg_sp60 (*(u32* *)(sp_frame + 0x40))
#define arg_sp64 (*(u32 *)(sp_frame + 0x44))
#define arg_sp68 (*(f32 *)(sp_frame + 0x48))
#define arg_sp6C (*(f32 *)(sp_frame + 0x4C))
#define arg_sp70 (*(f32 *)(sp_frame + 0x50))
#define arg_sp74 (*(f32 *)(sp_frame + 0x54))
#define arg_sp78 (*(f32 *)(sp_frame + 0x58))
#define arg_sp7C (*(f32 *)(sp_frame + 0x5C))
#define arg_sp80 (*(f32 *)(sp_frame + 0x60))
#define arg_sp84 (*(f32 *)(sp_frame + 0x64))
#define arg_sp88 (*(f32 *)(sp_frame + 0x68))
#define arg_sp90 (*(M2C_UNK *)(sp_frame + 0x70))

    u32 *var_r5;
    u32 *var_r6;
    u32 var_r29;
    u8 var_r3;
    u8 var_r4;
    u8 var_r4_2;
    u8 var_r8;
    u8 *temp_r3;
    u8 *temp_r3_2;

    arg_sp60 = NULL;
    arg_sp64 = -1U;
    var_r29 = 0x22D;
    temp_r3 = (unsigned char *)(fn_8003E944(0));
    if (temp_r3 == NULL) {
        goto block_6;
    }
    fn_8015E8A8(&arg_sp90, arg1, temp_r3 + 0x40);
    __m2c_bw1 = (fn_8015ECE4());
    if (!((*( f32 *)(void *)&__m2c_bw1) <= lbl_11_rodata_15F0)) {
        goto block_6;
    }
    var_r29 = 0x22E;
block_6:
    if (arg2 != 0) {
        goto block_8;
    }
    fn_800D335C((u32) &arg_sp50, 0U, 0U, var_r29, (u32) arg1, 0U, 0U, 1U, farg0);
    arg_sp60 = arg_sp50;
    arg_sp64 = arg_sp54;
    arg_sp80 = M2C_FIELD(arg1, f32 *, 0);
    arg_sp84 = M2C_FIELD(arg1, f32 *, 4);
    arg_sp88 = M2C_FIELD(arg1, f32 *, 8);
    goto block_24;
block_8:
    if ((s16) M2C_FIELD(arg0, s16 *, 0xF4) != 0x32) {
        goto block_12;
    }
    arg_sp74 = lbl_11_rodata_15D8;
    arg_sp78 = lbl_11_rodata_15F4;
    arg_sp7C = lbl_11_rodata_15D8;
    arg_sp58 = 0;
    arg_sp58 = 0;
    arg_sp5C = -0x8000;
    fn_800D335C((u32) &arg_sp48, 0U, (u32) arg0, var_r29, (u32) &arg_sp74, (u32) &arg_sp58, 0U, 1U, lbl_11_rodata_15F8);
    arg_sp60 = arg_sp48;
    arg_sp64 = arg_sp4C;
    arg_sp40 = arg_sp48;
    arg_sp44 = arg_sp4C;
    fn_800D2EF8(&arg_sp40, (s32) (arg0 + 0x40));
    if ((s32) var_r29 != 0x22E) {
        goto block_11;
    }
    arg_sp38 = arg_sp60;
    arg_sp3C = arg_sp64;
    fn_800D245C(&arg_sp38);
block_11:
    arg_sp80 = M2C_FIELD(arg1, f32 *, 0);
    arg_sp84 = M2C_FIELD(arg1, f32 *, 4);
    arg_sp88 = M2C_FIELD(arg1, f32 *, 8);
    goto block_24;
block_12:
    arg_sp68 = M2C_FIELD(&lbl_11_rodata_15A4, f32 *, 0);
    arg_sp6C = M2C_FIELD(&lbl_11_rodata_15A4, f32 *, 4);
    arg_sp70 = M2C_FIELD(&lbl_11_rodata_15A4, f32 *, 8);
    arg_sp68 = M2C_FIELD(arg1, f32 *, 0);
    arg_sp6C = lbl_11_rodata_15FC + M2C_FIELD(arg1, f32 *, 4);
    arg_sp70 = M2C_FIELD(arg1, f32 *, 8);
    fn_800D335C((u32) &arg_sp30, (u32) &arg_sp60, 0U, 0x29DU, (u32) &arg_sp68, 0U, 0U, 1U, lbl_11_rodata_15D4);
    var_r3 = 0;
    arg_sp60 = arg_sp30;
    arg_sp64 = arg_sp34;
    if (arg_sp30 == NULL) {
        goto block_15;
    }
    if ((u32) *arg_sp30 != arg_sp34) {
        goto block_15;
    }
    var_r3 = 1;
block_15:
    if (var_r3 == 0) {
        goto block_23;
    }
    arg_sp28 = arg_sp60;
    arg_sp2C = arg_sp64;
    fn_800D2718(&arg_sp28, (s32) &lbl_11_rodata_1600);
    arg_sp20 = arg_sp60;
    arg_sp24 = arg_sp64;
    fn_800D23DC(&arg_sp20);
    arg_sp18 = arg_sp60;
    arg_sp1C = arg_sp64;
    fn_800D1780((u32) &arg_sp18, 0x1EU, 0x32U, 0xFFU, 0x64U, -1U);
    var_r5 = arg_sp60;
    var_r4 = 0;
    if (var_r5 == NULL) {
        goto block_19;
    }
    if ((u32) *var_r5 != arg_sp64) {
        goto block_19;
    }
    var_r4 = 1;
block_19:
    if (var_r4 == 0) {
        goto block_21;
    }
    goto block_22;
block_21:
    var_r5 = NULL;
block_22:
    temp_r3_2 = M2C_FIELD(var_r5, void **, 0x1D8);
    M2C_FIELD(temp_r3_2, s32 *, 0x1C) = 1;
    M2C_FIELD(temp_r3_2, s32 *, 0x10) = 1;
block_23:
    arg_sp6C = lbl_11_rodata_1604 + M2C_FIELD(arg1, f32 *, 4);
    fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x161U, (u32) &arg_sp68, 0U, 0U, 1U, lbl_11_rodata_15C8);
    arg_sp80 = arg_sp68;
    arg_sp84 = arg_sp6C;
    arg_sp88 = arg_sp70;
block_24:
    var_r6 = arg_sp60;
    var_r4_2 = 0;
    if (var_r6 == NULL) {
        goto block_27;
    }
    if ((u32) *var_r6 != arg_sp64) {
        goto block_27;
    }
    var_r4_2 = 1;
block_27:
    if (var_r4_2 == 0) {
        goto block_35;
    }
    var_r8 = 0;
    if (var_r6 == NULL) {
        goto block_31;
    }
    if ((u32) *var_r6 != arg_sp64) {
        goto block_31;
    }
    var_r8 = 1;
block_31:
    if (var_r8 == 0) {
        goto block_33;
    }
    goto block_34;
block_33:
    var_r6 = NULL;
block_34:
    fn_8009145C(0x28U, (u32) &arg_sp80, 0U, (u32) var_r6, lbl_11_rodata_15C8, lbl_11_rodata_15D8);
block_35:
    return;
}