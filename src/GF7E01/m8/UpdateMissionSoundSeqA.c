#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK fn_8001DA20();
extern M2C_UNK fn_8015E8A8();
extern M2C_UNK fn_8002010C();
extern M2C_UNK UpdateProximityAuraEffect();
extern M2C_UNK PlayMissionSoundSeqB();
extern M2C_UNK fn_8001F4C0();
extern M2C_UNK fn_8015F068();
extern M2C_UNK fn_8015EFD0();
extern M2C_UNK fn_8001FDE0();
extern M2C_UNK KillCheckAndDespawn();
__declspec(section ".data") extern f32 lbl_11_data_B8;
__declspec(section ".data") extern f32 lbl_11_rodata_718;
__declspec(section ".data") extern f32 lbl_11_rodata_730;
__declspec(section ".data") extern f32 lbl_11_rodata_734;
__declspec(section ".data") extern f32 lbl_11_rodata_738;
__declspec(section ".data") extern f32 lbl_80385AA8;
__declspec(section ".data") extern f32 FrameDeltaTime;
__declspec(section ".data") extern const f32 lbl_11_rodata_6F8[];
__declspec(section ".data") extern const f64 lbl_11_rodata_720[];
__declspec(section ".data") extern const f64 lbl_11_rodata_728[];
__declspec(section ".data") extern const f64 lbl_11_rodata_740[];
extern s32 FrameRate;
extern u8 lbl_80385C90;

asm void UpdateMissionSoundSeqA(u8 *arg0)
{
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lis r4, FrameDeltaTime@ha
    lfs f2, 0x110(r29)
    lis r3, lbl_11_rodata_718@ha
    lfs f1, FrameDeltaTime@l(r4)
    lfs f0, lbl_11_rodata_718@l(r3)
    fsubs f1, f2, f1
    stfs f1, 0x110(r29)
    lfs f1, 0x110(r29)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne @1
    stfs f0, 0x110(r29)
    addi r4, r1, 0xc
    li r3, 0x0
    lfs f30, 0x140(r29)
    lfs f31, 0x13c(r29)
    bl fn_8001DA20
    cmplwi r3, 0x0
    beq @2
    addi r3, r1, 0x18
    addi r4, r1, 0xc
    addi r5, r29, 0x130
    bl fn_8015E8A8
    fneg f0, f30
    lfs f1, 0x1c(r1)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne @2
    fcmpo cr0, f1, f30
    cror eq, lt, eq
    bne @2
    lfs f2, 0x18(r1)
    fmuls f0, f31, f31
    lfs f1, 0x20(r1)
    fmuls f2, f2, f2
    fmuls f1, f1, f1
    fadds f4, f2, f1
    fcmpo cr0, f4, f0
    cror eq, lt, eq
    bne @2
    lis r3, lbl_11_rodata_718@ha
    lfs f0, lbl_11_rodata_718@l(r3)
    fcmpo cr0, f4, f0
    ble @3
    frsqrte f1, f4
    lis r4, lbl_11_rodata_720@ha
    lis r3, lbl_11_rodata_728@ha
    lfd f3, lbl_11_rodata_720@l(r4)
    lfd f2, lbl_11_rodata_728@l(r3)
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f0, f1, f0
    fmul f4, f4, f0
    frsp f4, f4
    b @4
@3:
    bge @5
    lis r3, lbl_80385AA8@ha
    lfs f4, lbl_80385AA8@l(r3)
    b @4
@5:
    stfs f4, 0x8(r1)
    lis r0, 0x7f80
    lwz r4, 0x8(r1)
    rlwinm r3, r4, 0, 1, 8
    cmpw r3, r0
    beq @6
    bge @7
    cmpwi r3, 0x0
    beq @8
    b @7
@6:
    clrlwi. r0, r4, 9
    beq @9
    li r0, 0x1
    b @10
@9:
    li r0, 0x2
    b @10
@8:
    clrlwi. r0, r4, 9
    beq @11
    li r0, 0x5
    b @10
@11:
    li r0, 0x3
    b @10
@7:
    li r0, 0x4
@10:
    cmpwi r0, 0x1
    bne @4
    lis r3, lbl_80385AA8@ha
    lfs f4, lbl_80385AA8@l(r3)
    b @4
@2:
    lis r3, lbl_11_rodata_730@ha
    lfs f4, lbl_11_rodata_730@l(r3)
@4:
    lis r3, lbl_11_rodata_718@ha
    lfs f0, lbl_11_rodata_718@l(r3)
    fcmpo cr0, f4, f0
    cror eq, gt, eq
    bne @1
    lis r3, ObjectArena@ha
    lfs f30, 0x144(r29)
    lwz r30, 0x94(r29)
    addi r3, r3, ObjectArena@l
    lwz r4, 0x10(r29)
    li r5, -0x1
    li r6, 0x120
    bl CreateObject
    mr. r31, r3
    beq @12
    li r4, 0x4
    li r5, 0x3f
    bl fn_8002010C
    lis r4, UpdateProximityAuraEffect@ha
    lis r3, PlayMissionSoundSeqB@ha
    addi r0, r4, UpdateProximityAuraEffect@l
    li r5, 0x569
    stw r0, 0x20(r31)
    addi r4, r3, PlayMissionSoundSeqB@l
    li r0, 0x3
    mr r3, r31
    stw r4, 0x2c(r31)
    li r4, 0x64
    stw r5, 0xa8(r31)
    stb r0, 0xac(r31)
    lhz r0, 0xc8(r31)
    ori r0, r0, 0x8000
    sth r0, 0xc8(r31)
    lhz r0, 0xc8(r31)
    ori r0, r0, 0x4000
    sth r0, 0xc8(r31)
    bl fn_8001F4C0
    li r0, 0x0
    mr r3, r30
    sth r0, 0xe4(r31)
    lfs f0, 0x120(r29)
    stfs f0, 0x80(r31)
    lfs f0, 0x124(r29)
    stfs f0, 0x84(r31)
    lfs f0, 0x128(r29)
    stfs f0, 0x88(r31)
    stw r30, 0x94(r31)
    bl fn_8015F068
    lis r4, lbl_11_rodata_734@ha
    mr r3, r30
    lfs f0, lbl_11_rodata_734@l(r4)
    fmuls f0, f0, f1
    stfs f0, 0x100(r31)
    bl fn_8015EFD0
    lis r4, lbl_11_rodata_734@ha
    lis r3, lbl_11_rodata_718@ha
    lfs f0, lbl_11_rodata_734@l(r4)
    addi r6, r3, lbl_11_rodata_718@l
    lis r4, lbl_11_rodata_6F8@ha
    li r0, -0x1
    fmuls f1, f0, f1
    lfs f0, 0x0(r6)
    lis r5, lbl_80385C90@ha
    addi r4, r4, lbl_11_rodata_6F8@l
    lis r3, lbl_11_data_B8@ha
    stfs f1, 0x108(r31)
    stfs f30, 0x10c(r31)
    stfs f0, 0x118(r31)
    sth r0, 0x11c(r31)
    lbz r0, lbl_80385C90@l(r5)
    slwi r0, r0, 2
    lfsx f0, r4, r0
    stfs f0, lbl_11_data_B8@l(r3)
@12:
    lis r4, lbl_11_data_B8@ha
    lis r3, lbl_11_rodata_738@ha
    lfs f1, lbl_11_data_B8@l(r4)
    li r0, 0x1
    lfs f0, lbl_11_rodata_738@l(r3)
    stfs f1, 0x110(r29)
    sth r0, 0x14c(r29)
    stfs f0, 0x148(r29)
@1:
    lha r3, 0x14c(r29)
    extsh. r0, r3
    beq @13
    extsh. r0, r3
    ble @14
    lis r4, FrameDeltaTime@ha
    lis r3, lbl_11_rodata_718@ha
    lfs f2, 0x148(r29)
    lfs f1, FrameDeltaTime@l(r4)
    lfs f0, lbl_11_rodata_718@l(r3)
    fsubs f1, f2, f1
    stfs f1, 0x148(r29)
    lfs f1, 0x148(r29)
    fcmpo cr0, f1, f0
    bge @13
    lis r3, FrameRate@ha
    lis r4, 0x2
    lwz r0, FrameRate@l(r3)
    addi r3, r4, -0x8000
    lwz r5, 0x104(r29)
    divw r0, r3, r0
    add r0, r5, r0
    stw r0, 0x104(r29)
    lwz r0, 0x104(r29)
    cmpwi r0, 0x4000
    ble @13
    li r0, -0x1
    sth r0, 0x14c(r29)
    b @13
@14:
    lis r3, FrameRate@ha
    lis r4, 0x1
    addi r3, r3, FrameRate@l
    lwz r0, 0x104(r29)
    lwz r3, 0x0(r3)
    subi r4, r4, 0x4000
    divw r3, r4, r3
    subf r0, r3, r0
    stw r0, 0x104(r29)
    lwz r0, 0x104(r29)
    cmpwi r0, 0x0
    bge @13
    li r0, 0x0
    stw r0, 0x104(r29)
    sth r0, 0x14c(r29)
@13:
    lwz r0, 0x158(r29)
    lis r3, FrameRate@ha
    addi r4, r3, FrameRate@l
    lwz r5, 0x154(r29)
    mulli r3, r0, 0x3c
    lwz r0, 0x0(r4)
    divw r0, r3, r0
    add r0, r5, r0
    stw r0, 0x154(r29)
    lwz r3, 0x15c(r29)
    lwz r0, 0x0(r4)
    mulli r3, r3, 0x3c
    lwz r4, 0x150(r29)
    divw r0, r3, r0
    add r0, r4, r0
    stw r0, 0x150(r29)
    lwz r3, 0x154(r29)
    bl fn_8015EFD0
    lwz r4, 0x160(r29)
    lis r0, 0x4330
    stw r0, 0x28(r1)
    lis r3, lbl_11_rodata_740@ha
    xoris r0, r4, 0x8000
    lfd f2, lbl_11_rodata_740@l(r3)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f2
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stw r0, 0x108(r29)
    lwz r3, 0x150(r29)
    bl fn_8015EFD0
    lwz r3, 0x160(r29)
    lis r0, 0x4330
    stw r0, 0x38(r1)
    lis r4, lbl_11_rodata_740@ha
    xoris r0, r3, 0x8000
    lfd f2, lbl_11_rodata_740@l(r4)
    stw r0, 0x3c(r1)
    mr r3, r29
    lfd f0, 0x38(r1)
    fsubs f0, f0, f2
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stw r0, 0x10c(r29)
    bl fn_8001FDE0
    lwz r4, 0x100(r29)
    mr r3, r29
    bl KillCheckAndDespawn
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0x84(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
