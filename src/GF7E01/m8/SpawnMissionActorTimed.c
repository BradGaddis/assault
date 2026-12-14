#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_8002010C();
extern void fn_80020BC4();
extern void UpdateMissionActor();
extern f32 lbl_11_rodata_398;
extern const f32 lbl_11_rodata_39C[];
extern f32 lbl_11_rodata_3A0;
extern f32 lbl_11_rodata_3A4;
extern f32 lbl_11_rodata_3A8;

asm void SpawnMissionActorTimed(u8 *arg0)
{
    nofralloc
    clrlwi r11, r1, 28
    mr r12, r1
    subfic r11, r11, -0x30
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stw r31, -0x4(r12)
    stw r30, -0x8(r12)
    stw r29, -0xc(r12)
    mr r29, r3
    lhz r3, 0x8(r3)
    lwz r0, 0x3c(r29)
    cmpw r3, r0
    bge @1
    lwz r0, 0x38(r29)
    cmpwi r0, 0x0
    ble @1
    lwz r4, 0x44(r29)
    addi r3, r1, 0x10
    lwz r12, 0x8(r4)
    mtctr r12
    bctrl
    lis r3, ObjectArena@ha
    lwz r30, 0x44(r29)
    addi r3, r3, ObjectArena@l
    mr r4, r29
    li r5, -0x1
    li r6, 0x1a0
    bl CreateObject
    mr. r31, r3
    beq @2
    li r4, 0x4
    li r5, 0x1b
    bl fn_8002010C
    li r0, 0x2
    lis r3, lbl_11_rodata_398@ha
    stb r0, 0xac(r31)
    addi r4, r3, lbl_11_rodata_398@l
    lis r3, lbl_11_rodata_39C@ha
    lis r5, UpdateMissionActor@ha
    lhz r6, 0xc8(r31)
    li r7, 0x96
    lfs f1, 0x0(r4)
    addi r5, r5, UpdateMissionActor@l
    ori r8, r6, 0x8000
    lfs f0, lbl_11_rodata_39C@l(r3)
    sth r8, 0xc8(r31)
    li r6, 0x5ed
    li r0, 0x0
    lhz r4, 0xc8(r31)
    ori r3, r4, 0x4000
    sth r3, 0xc8(r31)
    sth r7, 0xde(r31)
    stw r6, 0xa8(r31)
    stw r5, 0x20(r31)
    stfs f1, 0xec(r31)
    stfs f0, 0xf0(r31)
    lfs f0, 0x10(r1)
    stfs f0, 0x80(r31)
    lfs f0, 0x14(r1)
    stfs f0, 0x84(r31)
    lfs f0, 0x18(r1)
    stfs f0, 0x88(r31)
    lfs f0, 0x10(r1)
    stfs f0, 0x110(r31)
    lfs f0, 0x14(r1)
    stfs f0, 0x114(r31)
    lfs f0, 0x18(r1)
    stfs f0, 0x118(r31)
    stw r0, 0x100(r31)
    b @3
    stw r0, 0x104(r31)
    @3:
    addi r3, r31, 0x140
    bl fn_80020BC4
    lis r3, lbl_11_rodata_3A0@ha
    lis r4, lbl_11_rodata_3A4@ha
    addi r5, r3, lbl_11_rodata_3A0@l
    lis r3, lbl_11_rodata_3A8@ha
    lfs f0, 0x0(r5)
    addi r5, r4, lbl_11_rodata_3A4@l
    addi r4, r3, lbl_11_rodata_3A8@l
    lfs f1, 0x0(r5)
    stfs f0, 0x150(r31)
    li r3, 0x1000
    lfs f0, 0x0(r4)
    li r0, -0x1000
    stfs f1, 0x158(r31)
    stfs f0, 0x154(r31)
    stw r3, 0x178(r31)
    stw r0, 0x17c(r31)
    lwz r0, 0xc(r30)
    stw r0, 0x190(r31)
    lwz r0, 0x10(r30)
    stw r0, 0x194(r31)
    @2:
    lwz r3, 0x38(r29)
    subi r0, r3, 0x1
    stw r0, 0x38(r29)
    @1:
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    lwz r31, -0x4(r10)
    lwz r30, -0x8(r10)
    lwz r29, -0xc(r10)
    mtlr r0
    mr r1, r10
    blr
}
