#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"


extern void UpdateMissionEffect();

extern M2C_UNK fn_8008C92C();
extern M2C_UNK fn_800317AC();
extern M2C_UNK fn_80027C58();
extern M2C_UNK fn_800969D0();
extern M2C_UNK fn_80067B58();
extern M2C_UNK fn_800D335C();
extern M2C_UNK fn_8015E8DC();
extern M2C_UNK fn_8005F5EC();
extern M2C_UNK fn_8002010C();
extern M2C_UNK fn_8001F4C0();
extern M2C_UNK fn_80025FD0();
extern M2C_UNK fn_80067D2C();
extern M2C_UNK AccumulateDamage();
extern M2C_UNK DrawMissionEffect();
extern M2C_UNK UpdateMissionEffectTransform();
__declspec(section ".data") extern const f32 lbl_11_rodata_6C8[];
__declspec(section ".data") extern const f32 lbl_11_rodata_6D4[];
__declspec(section ".data") extern const f32 lbl_11_rodata_6D8[];
__declspec(section ".data") extern const f32 lbl_11_rodata_6DC[];
__declspec(section ".data") extern const f32 lbl_11_rodata_6E0[];
__declspec(section ".data") extern const f32 lbl_11_rodata_6E4[];
__declspec(section ".data") extern const f32 lbl_11_rodata_6E8[];
__declspec(section ".data") extern const f64 lbl_11_rodata_6F0[];
extern M2C_UNK SceneState;
extern volatile s32 FrameRate;
extern volatile f32 FrameDeltaTime;

asm void UpdateMissionEffect(u8 *arg0)
{
    nofralloc
    clrlwi r11, r1, 28
    mr r12, r1
    subfic r11, r11, -0x50
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stw r31, -0x4(r12)
    stw r30, -0x8(r12)
    stw r29, -0xc(r12)
    mr r29, r3
    lwz r0, 0x34(r3)
    cmpwi r0, 0x0
    bne @1
    mr r7, r29
    addi r3, r29, 0x80
    addi r4, r29, 0x120
    addi r5, r29, 0x138
    addi r6, r29, 0x150
    li r8, 0x10
    li r9, 0x0
    bl fn_8008C92C
    lwz r3, 0x34(r29)
    addi r0, r3, 0x1
    stw r0, 0x34(r29)
@1:
    lha r3, 0xde(r29)
    lis r5, 0x4330
    lha r0, 0xe0(r29)
    lis r4, lbl_11_rodata_6F0@ha
    xoris r3, r3, 0x8000
    lis r6, lbl_11_rodata_6D4@ha
    stw r3, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_11_rodata_6F0@l(r4)
    lis r3, lbl_11_rodata_6D8@ha
    stw r5, 0x30(r1)
    addi r4, r3, lbl_11_rodata_6D8@l
    lfs f5, lbl_11_rodata_6D4@l(r6)
    li r3, 0x44c
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f4
    lfs f1, 0x160(r29)
    stw r5, 0x38(r1)
    lfs f3, 0x0(r4)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f4
    fdivs f0, f2, f0
    fsubs f2, f5, f0
    bl fn_800317AC
    stfs f1, 0x160(r29)
    lwz r3, 0x34(r29)
    cmpwi r3, 0x1
    bne @2
    lha r5, 0xde(r29)
    cmpwi r5, 0x0
    ble @3
    lis r3, FrameRate@ha
    li r4, 0x78
    lwz r0, FrameRate@l(r3)
    divw r0, r4, r0
    add r0, r5, r0
    sth r0, 0xde(r29)
    lha r0, 0xde(r29)
    lha r3, 0xe0(r29)
    cmpw r0, r3
    ble @4
    sth r3, 0xde(r29)
    b @4
@3:
    addi r0, r3, 0x1
    stw r0, 0x34(r29)
    b @4
@2:
    cmpwi r3, 0x2
    bne @5
    lis r4, FrameDeltaTime@ha
    lis r3, lbl_11_rodata_6C8@ha
    lfs f2, 0x164(r29)
    lfs f1, FrameDeltaTime@l(r4)
    lfs f0, lbl_11_rodata_6C8@l(r3)
    fsubs f1, f2, f1
    stfs f1, 0x164(r29)
    lfs f1, 0x164(r29)
    fcmpo cr0, f1, f0
    bge @4
    lha r5, 0x16c(r29)
    addi r4, r29, 0x80
    li r3, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_80027C58
    lha r3, 0x168(r29)
    addi r4, r29, 0x80
    bl fn_800969D0
    lbz r0, 0x16a(r29)
    clrlwi. r0, r0, 31
    beq @6
    lis r3, lbl_11_rodata_6C8@ha
    lis r4, lbl_11_rodata_6DC@ha
    addi r5, r3, lbl_11_rodata_6C8@l
    lfs f1, lbl_11_rodata_6DC@l(r4)
    lfs f2, 0x0(r5)
    lis r3, lbl_11_rodata_6E0@ha
    lfs f0, lbl_11_rodata_6E0@l(r3)
    stfs f2, 0x110(r29)
    stfs f1, 0x114(r29)
    stfs f2, 0x118(r29)
    stfs f0, 0x100(r29)
    lhz r0, 0x6(r29)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x6(r29)
    lha r3, 0xdc(r29)
    extsh. r0, r3
    blt @7
    bl fn_80067B58
@7:
    lis r3, lbl_11_rodata_6D4@ha
    lfs f0, lbl_11_rodata_6D4@l(r3)
    stfs f0, 0x160(r29)
    lwz r3, 0x34(r29)
    addi r0, r3, 0x1
    stw r0, 0x34(r29)
    b @4
@6:
    lis r3, ObjectArena@ha
    mr r4, r29
    addi r3, r3, ObjectArena@l
    bl fn_8003CFD0
    b @8
@5:
    lis r4, FrameDeltaTime@ha
    lfs f1, 0x100(r29)
    lfsu f0, FrameDeltaTime@l(r4)
    lis r3, lbl_11_rodata_6C8@ha
    lfs f2, lbl_11_rodata_6C8@l(r3)
    fsubs f0, f1, f0
    stfs f0, 0x100(r29)
    lfs f0, 0x100(r29)
    fcmpo cr0, f0, f2
    bge @9
    lis r3, ObjectArena@ha
    mr r4, r29
    addi r3, r3, ObjectArena@l
    bl fn_8003CFD0
    b @8
@9:
    lfs f1, 0x104(r29)
    lfs f0, 0x0(r4)
    fsubs f0, f1, f0
    stfs f0, 0x104(r29)
    lfs f0, 0x104(r29)
    fcmpo cr0, f0, f2
    bge @10
    lis r4, lbl_11_rodata_6D4@ha
    addi r3, r1, 0x10
    lfs f1, lbl_11_rodata_6D4@l(r4)
    addi r7, r29, 0x80
    li r4, 0x0
    li r5, 0x0
    li r6, 0x18
    li r8, 0x0
    li r9, 0x0
    li r10, 0x1
    bl fn_800D335C
    lis r3, lbl_11_rodata_6E4@ha
    lfs f0, lbl_11_rodata_6E4@l(r3)
    stfs f0, 0x104(r29)
@10:
    lis r3, lbl_11_rodata_6E8@ha
    lis r4, FrameDeltaTime@ha
    addi r5, r3, lbl_11_rodata_6E8@l
    lfs f2, FrameDeltaTime@l(r4)
    lfs f3, 0x0(r5)
    lis r3, lbl_11_rodata_6D8@ha
    lfs f0, 0x114(r29)
    addi r4, r3, lbl_11_rodata_6D8@l
    lfs f1, 0x0(r4)
    addi r3, r1, 0x20
    fnmsubs f0, f3, f2, f0
    addi r4, r29, 0x110
    stfs f0, 0x114(r29)
    bl fn_8015E8DC
    lfs f1, 0x110(r29)
    lis r3, FrameDeltaTime@ha
    lfs f0, 0x20(r1)
    addi r5, r3, FrameDeltaTime@l
    addi r3, r1, 0x20
    addi r4, r29, 0x110
    fsubs f0, f1, f0
    stfs f0, 0x110(r29)
    lfs f1, 0x114(r29)
    lfs f0, 0x24(r1)
    fsubs f0, f1, f0
    stfs f0, 0x114(r29)
    lfs f1, 0x118(r29)
    lfs f0, 0x28(r1)
    fsubs f0, f1, f0
    stfs f0, 0x118(r29)
    lfs f1, 0x0(r5)
    bl fn_8015E8DC
    lfs f1, 0x80(r29)
    lfs f0, 0x20(r1)
    fadds f0, f1, f0
    stfs f0, 0x80(r29)
    lfs f1, 0x84(r29)
    lfs f0, 0x24(r1)
    fadds f0, f1, f0
    stfs f0, 0x84(r29)
    lfs f1, 0x88(r29)
    lfs f0, 0x28(r1)
    fadds f0, f1, f0
    stfs f0, 0x88(r29)
@4:
    lha r3, 0xdc(r29)
    extsh. r0, r3
    blt @8
    bl fn_8005F5EC
    cmplw r3, r29
    beq @8
    lis r3, ObjectArena@ha
    lwz r30, 0x170(r29)
    lwz r4, 0x10(r29)
    addi r3, r3, ObjectArena@l
    li r5, -0x1
    li r6, 0x180
    bl CreateObject
    mr. r31, r3
    beq @11
    lhz r5, 0x8(r30)
    li r4, 0x4
    bl fn_8002010C
    li r0, 0xa00
    sth r0, 0xc8(r31)
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq @12
    lhz r0, 0xc8(r31)
    ori r0, r0, 0xc000
    sth r0, 0xc8(r31)
@12:
    lhz r4, 0x0(r30)
    mr r3, r31
    bl fn_8001F4C0
    li r0, 0x0
    lis r3, SceneState@ha
    sth r0, 0xe4(r31)
    addi r3, r3, SceneState@l
    lhz r0, 0x2(r30)
    stw r0, 0xa8(r31)
    lbz r0, 0x13e(r3)
    cmplwi r0, 0x1
    bne @13
    lha r0, 0x4(r30)
    cmpwi r0, 0x94
    bne @13
    li r0, 0x59c
    stw r0, 0xa8(r31)
@13:
    lhz r0, 0xa(r30)
    sth r0, 0x16c(r31)
    lha r4, 0x4(r30)
    extsh. r0, r4
    blt @14
    mr r3, r31
    mr r5, r31
    li r6, 0x1ff
    bl fn_80025FD0
    lha r0, 0x4(r30)
    cmpwi r0, 0x29f
    bne @14
    mr r4, r31
    addi r6, r31, 0x40
    li r3, 0x2a0
    li r5, 0x0
    li r7, 0x200e
    bl fn_80067D2C
@14:
    lis r4, UpdateMissionEffect@ha
    lis r3, UpdateMissionEffectTransform@ha
    addi r0, r4, UpdateMissionEffect@l
    lis r4, DrawMissionEffect@ha
    stw r0, 0x20(r31)
    addi r0, r3, UpdateMissionEffectTransform@l
    lis r3, AccumulateDamage@ha
    addi r4, r4, DrawMissionEffect@l
    stw r0, 0x24(r31)
    addi r0, r3, AccumulateDamage@l
    stw r4, 0x2c(r31)
    stw r0, 0xc4(r31)
    lfs f0, 0x80(r29)
    stfs f0, 0x80(r31)
    lfs f0, 0x84(r29)
    stfs f0, 0x84(r31)
    lfs f0, 0x88(r29)
    stfs f0, 0x88(r31)
    lha r0, 0x6(r30)
    sth r0, 0x168(r31)
    stw r30, 0x170(r31)
@11:
    lis r3, ObjectArena@ha
    mr r4, r29
    addi r3, r3, ObjectArena@l
    bl fn_8003CFD0
@8:
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    lwz r31, -0x4(r10)
    lwz r30, -0x8(r10)
    lwz r29, -0xc(r10)
    mtlr r0
    mr r1, r10
    blr
}
