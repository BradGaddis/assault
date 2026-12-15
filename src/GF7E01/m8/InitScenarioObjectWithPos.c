#include "dolphin/types.h"
#include "m2c_macros.h"

extern M2C_UNK fn_8002010C();
extern M2C_UNK fn_8001F4C0();
extern M2C_UNK UpdateScenarioObjectWithPos();
extern M2C_UNK fn_80020BC4();
extern M2C_UNK GetObjectNameIdByPtr();
extern M2C_UNK GetObjectParamFloat();
extern M2C_UNK GetObjectParamInt();
extern M2C_UNK GetObjectTypeId();
extern M2C_UNK SpawnTypedHitEffect();
__declspec(section ".data") extern const f32 lbl_11_rodata_424;
__declspec(section ".data") extern const f32 lbl_11_rodata_430[];
__declspec(section ".data") extern const f32 lbl_11_rodata_434;
__declspec(section ".data") extern const f32 lbl_11_rodata_444;
__declspec(section ".data") extern const f32 lbl_11_rodata_460;
__declspec(section ".data") extern const f32 lbl_11_rodata_464;
__declspec(section ".data") extern const f32 lbl_11_rodata_468;
extern f32 FrameDeltaTime;

asm void InitScenarioObjectWithPos(u8 *arg0, u8 *arg1)
{
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x1b
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    li r4, 0x4
    bl fn_8002010C
    li r0, 0x2
    mr r3, r31
    stb r0, 0xac(r31)
    li r4, 0x96
    bl fn_8001F4C0
    lis r3, UpdateScenarioObjectWithPos@ha
    lis r4, lbl_11_rodata_460@ha
    addi r0, r3, UpdateScenarioObjectWithPos@l
    lfs f1, lbl_11_rodata_460@l(r4)
    stw r0, 0x20(r31)
    lis r3, lbl_11_rodata_444@ha
    lfs f0, lbl_11_rodata_444@l(r3)
    li r0, 0x0
    stfs f1, 0xec(r31)
    lfs f2, 0x0(r30)
    stfs f0, 0xf0(r31)
    lfs f1, 0x4(r30)
    stfs f2, 0x80(r31)
    lfs f0, 0x8(r30)
    stfs f1, 0x84(r31)
    stfs f0, 0x88(r31)
    stfs f2, 0x110(r31)
    stfs f1, 0x114(r31)
    stfs f0, 0x118(r31)
    stw r0, 0x100(r31)
    b @1
    stw r0, 0x104(r31)
@1:
    addi r3, r31, 0x120
    bl fn_80020BC4
    lis r3, lbl_11_rodata_464@ha
    lfs f0, lbl_11_rodata_464@l(r3)
    stfs f0, 0x130(r31)
    lwz r3, 0x184(r31)
    cmplwi r3, 0x0
    bne @2
    li r3, 0x5f3
    li r0, 0x2
    stw r3, 0xa8(r31)
    sth r0, 0xf4(r31)
    b @3
@2:
    li r4, 0x0
    bl GetObjectNameIdByPtr
    stw r3, 0xa8(r31)
    li r4, 0x7
    lwz r3, 0x184(r31)
    bl GetObjectParamFloat
    lis r3, lbl_11_rodata_424@ha
    lfs f0, lbl_11_rodata_424@l(r3)
    fcmpo cr0, f1, f0
    bge @4
    stfs f0, 0x138(r31)
    b @5
@4:
    stfs f1, 0x138(r31)
@5:
    lwz r3, 0x184(r31)
    li r4, 0x6
    bl GetObjectParamFloat
    lis r3, lbl_11_rodata_424@ha
    lfs f0, lbl_11_rodata_424@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne @6
    lis r3, lbl_11_rodata_468@ha
    lfs f0, lbl_11_rodata_468@l(r3)
    stfs f0, 0x134(r31)
    b @7
@6:
    stfs f1, 0x134(r31)
@7:
    lwz r3, 0x184(r31)
    li r4, 0x9
    bl GetObjectParamFloat
    lis r3, lbl_11_rodata_424@ha
    lfs f0, lbl_11_rodata_424@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne @8
    li r0, 0x200
    stw r0, 0x150(r31)
    b @9
@8:
    lis r3, lbl_11_rodata_430@ha
    lis r4, FrameDeltaTime@ha
    addi r5, r3, lbl_11_rodata_430@l
    lfs f2, FrameDeltaTime@l(r4)
    lfs f0, 0x0(r5)
    lis r3, lbl_11_rodata_434@ha
    fmuls f1, f0, f1
    lfs f0, lbl_11_rodata_434@l(r3)
    fmuls f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x150(r31)
@9:
    lwz r3, 0x184(r31)
    bl GetObjectParamInt
    clrlwi r4, r3, 16
    mr r3, r31
    bl fn_8001F4C0
    li r0, 0x10
    stw r0, 0x154(r31)
    lwz r3, 0x184(r31)
    bl GetObjectTypeId
    sth r3, 0xf4(r31)
@3:
    lha r0, 0xf4(r31)
    cmpwi r0, 0xe1
    beq @10
    lhz r0, 0xc8(r31)
    ori r0, r0, 0x8000
    sth r0, 0xc8(r31)
    lhz r0, 0xc8(r31)
    ori r0, r0, 0x4000
    sth r0, 0xc8(r31)
@10:
    lha r0, 0xf4(r31)
    cmpwi r0, 0x47
    beq @11
    bge @12
    cmpwi r0, 0x1b
    beq @13
    bge @14
    cmpwi r0, 0x2
    beq @15
    bge @13
    b @13
@14:
    cmpwi r0, 0x1d
    bge @13
    b @15
@12:
    cmpwi r0, 0x101
    beq @16
    bge @13
    cmpwi r0, 0xe1
    beq @17
@13:
    li r0, 0x87
    sth r0, 0xf6(r31)
    b @18
@15:
    li r0, 0x89
    sth r0, 0xf6(r31)
    b @18
@11:
    li r0, 0x85
    sth r0, 0xf6(r31)
    b @18
@16:
    li r0, 0x8e
    sth r0, 0xf6(r31)
    b @18
@17:
    li r0, 0x98
    sth r0, 0xf6(r31)
@18:
    mr r3, r31
    bl SpawnTypedHitEffect
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
