#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK SpawnScenarioChildObject();
extern M2C_UNK fn_8001FDE0();
extern M2C_UNK fn_8001F770();
extern M2C_UNK fn_800208FC();
extern M2C_UNK fn_8015E8DC();
extern M2C_UNK fn_800284DC();
extern M2C_UNK fn_8009145C();
extern M2C_UNK fn_800FE83C();
extern volatile f32 FrameDeltaTime;
extern f32 lbl_11_rodata_3A0;
extern f32 lbl_11_rodata_3BC;
extern f32 lbl_11_rodata_3E8;
extern f32 lbl_11_rodata_3F8;
extern f32 lbl_11_rodata_410;
extern f32 lbl_11_rodata_414;
extern f32 lbl_11_rodata_418;
extern f32 lbl_11_rodata_41C;

asm void UpdateMissionActor(u8 *arg0)
{
    nofralloc
    clrlwi r11, r1, 28
    mr r12, r1
    subfic r11, r11, -0x50
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stw r31, -0x4(r12)
    mr r31, r3
    bl fn_8001FDE0
    lwz r0, 0x34(r31)
    cmpwi r0, 0x2
    beq @1
    bge @2
    cmpwi r0, 0x0
    beq @3
    bge @4
    b @5
    @2:
    cmpwi r0, 0x4
    bge @5
    b @6
    @3:
    lwz r12, 0x190(r31)
    cmplwi r12, 0x0
    beq @5
    addi r3, r31, 0x120
    mtctr r12
    bctrl
    lwz r3, 0x34(r31)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    @4:
    mr r3, r31
    addi r4, r31, 0x120
    addi r5, r31, 0x140
    addi r6, r1, 0x20
    bl fn_800208FC
    lis r3, lbl_11_rodata_410@ha
    lfs f1, 0x20(r1)
    lfs f0, lbl_11_rodata_410@l(r3)
    fcmpo cr0, f1, f0
    bge @5
    lwz r12, 0x194(r31)
    cmplwi r12, 0x0
    beq @7
    addi r3, r31, 0x120
    mtctr r12
    bctrl
    lwz r3, 0x34(r31)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    b @5
    @7:
    li r0, 0x0
    stw r0, 0x34(r31)
    b @5
    @1:
    mr r3, r31
    addi r4, r31, 0x120
    addi r5, r31, 0x140
    addi r6, r1, 0x18
    bl fn_800208FC
    lis r3, lbl_11_rodata_410@ha
    lfs f1, 0x18(r1)
    lfs f0, lbl_11_rodata_410@l(r3)
    fcmpo cr0, f1, f0
    bge @8
    lis r4, lbl_11_rodata_3A0@ha
    addi r3, r1, 0x30
    addi r5, r4, lbl_11_rodata_3A0@l
    addi r4, r31, 0x160
    lfs f1, 0x0(r5)
    bl fn_8015E8DC
    lis r3, lbl_11_rodata_3BC@ha
    lfs f2, 0x34(r1)
    lfs f1, lbl_11_rodata_3BC@l(r3)
    lfs f0, 0x30(r1)
    fadds f1, f2, f1
    stfs f1, 0x34(r1)
    lfs f1, 0x120(r31)
    fadds f0, f1, f0
    stfs f0, 0x120(r31)
    lfs f1, 0x124(r31)
    lfs f0, 0x34(r1)
    fadds f0, f1, f0
    stfs f0, 0x124(r31)
    lfs f1, 0x128(r31)
    lfs f0, 0x38(r1)
    fadds f0, f1, f0
    stfs f0, 0x128(r31)
    lwz r3, 0x34(r31)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    b @5
    @8:
    lis r3, lbl_11_rodata_3E8@ha
    lfs f0, lbl_11_rodata_3E8@l(r3)
    fcmpo cr0, f1, f0
    bge @5
    lis r4, FrameDeltaTime@ha
    lis r3, lbl_11_rodata_3F8@ha
    lfs f2, 0x130(r31)
    lfs f1, FrameDeltaTime@l(r4)
    lfs f0, lbl_11_rodata_3F8@l(r3)
    fsubs f1, f2, f1
    stfs f1, 0x130(r31)
    lfs f1, 0x130(r31)
    fcmpo cr0, f1, f0
    bge @5
    mr r3, r31
    addi r4, r31, 0x80
    addi r5, r31, 0x160
    li r6, 0x89
    bl fn_800284DC
    lis r3, lbl_11_rodata_414@ha
    lfs f0, lbl_11_rodata_414@l(r3)
    stfs f0, 0x130(r31)
    b @5
    @6:
    mr r3, r31
    addi r4, r31, 0x120
    addi r5, r31, 0x140
    addi r6, r1, 0x10
    bl fn_800208FC
    lis r3, lbl_11_rodata_410@ha
    lfs f1, 0x10(r1)
    lfs f0, lbl_11_rodata_410@l(r3)
    fcmpo cr0, f1, f0
    bge @5
    li r0, 0x0
    stw r0, 0x34(r31)
    @5:
    mr r3, r31
    bl fn_8001F770
    lhz r0, 0xe2(r31)
    cmplwi r0, 0x0
    beq @10
    lha r0, 0xde(r31)
    cmpwi r0, 0x0
    bgt @9
    lwz r3, 0x10(r31)
    addi r5, r31, 0x80
    lha r4, 0xf4(r31)
    addi r6, r31, 0x90
    li r7, 0x0
    bl SpawnScenarioChildObject
    lis r3, ObjectArena@ha
    mr r4, r31
    addi r3, r3, ObjectArena@l
    bl fn_8003CFD0
    b @11
    @9:
    lis r4, lbl_11_rodata_418@ha
    lis r3, lbl_11_rodata_3F8@ha
    addi r5, r4, lbl_11_rodata_418@l
    lfs f2, lbl_11_rodata_3F8@l(r3)
    lfs f1, 0x0(r5)
    addi r4, r31, 0x80
    li r3, 0x36
    li r5, 0x0
    li r6, 0x0
    bl fn_8009145C
    lis r3, lbl_11_rodata_41C@ha
    li r0, 0x0
    sth r0, 0xe2(r31)
    lfs f0, lbl_11_rodata_41C@l(r3)
    stfs f0, 0x134(r31)
    @10:
    lis r3, FrameDeltaTime@ha
    lfs f1, 0x134(r31)
    lfs f0, FrameDeltaTime@l(r3)
    li r4, 0x2
    fsubs f0, f1, f0
    stfs f0, 0x134(r31)
    lfs f1, 0x80(r31)
    lfs f2, 0x84(r31)
    lfs f3, 0x88(r31)
    lwz r3, 0x94(r31)
    bl fn_800FE83C
    @11:
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    lwz r31, -0x4(r10)
    mtlr r0
    mr r1, r10
    blr
}
