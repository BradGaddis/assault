#include "dolphin/types.h"
#include "main/game_object.h"
#include "m2c_macros.h"

extern f32 FrameDeltaTime;




extern void SpawnSceneChildObject();
extern void fn_8001F770();
extern void fn_8001FDE0();
extern void fn_800208FC();
extern void fn_800284DC();
extern void fn_8009145C();
extern void fn_800FE83C();
extern void fn_8015E8DC();
extern M2C_UNK lbl_11_rodata_398[];
extern M2C_UNK lbl_11_rodata_39C[];
extern M2C_UNK lbl_11_rodata_3A0[];
extern M2C_UNK lbl_11_rodata_3A4[];
extern M2C_UNK lbl_11_rodata_3A8[];
extern f32 lbl_11_rodata_3BC;
extern M2C_UNK lbl_11_rodata_3E8[];
extern f32 lbl_11_rodata_3F8;
extern M2C_UNK lbl_11_rodata_410[];
extern M2C_UNK lbl_11_rodata_414[];
extern M2C_UNK lbl_11_rodata_418[];
extern M2C_UNK lbl_11_rodata_41C[];


extern void fn_8002010C();
extern void fn_80020BC4();
extern s32 fn_800203E4();
extern f32     lbl_11_rodata_3AC;
extern const f32     lbl_11_rodata_3B0;
extern const f32     lbl_11_rodata_3B4;
extern f32     lbl_11_rodata_3B8;
extern const f32     lbl_11_rodata_3C0;
extern const f32 lbl_11_rodata_3C4;
extern const f32 lbl_11_rodata_3C8;
extern const f32 lbl_11_rodata_3CC;
extern f32     lbl_11_rodata_3D8;
extern const f32     lbl_11_rodata_3DC;
extern const f32     lbl_11_rodata_3E0;
extern const f32 lbl_11_rodata_3E4;
extern const f32 lbl_11_rodata_3EC;
extern f32     lbl_11_rodata_3F0;
extern const f32     lbl_11_rodata_3F4;
extern const f32 lbl_11_rodata_3FC;
extern const f32 lbl_11_rodata_400;
extern const f32     lbl_11_rodata_404;
extern const f32     lbl_11_rodata_408;
extern const f32     lbl_11_rodata_40C;

extern asm void UpdateMissionActor(u8 *arg0);
/* ---- SpawnMissionActorTimed ---- */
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

/* ---- SetTargetPositionB ---- */
void SetTargetPositionB(f32 *target) {
    if (fn_800203E4(1) != 0) {
        target[0] = lbl_11_rodata_3AC;
        target[1] = lbl_11_rodata_3B0;
        target[2] = lbl_11_rodata_3B4;
    } else {
        target[0] = lbl_11_rodata_3B8;
        target[1] = lbl_11_rodata_3BC;
        target[2] = lbl_11_rodata_3C0;
    }
}

/* ---- SetRandomSpawnPositionB ---- */
void SetRandomSpawnPositionB(f32 *v) {
    v[0] = lbl_11_rodata_3C4 + (f32) (fn_800203E4(0x32) - 0x19);
    v[1] = lbl_11_rodata_3C8 + (f32) fn_800203E4(0x14);
    v[2] = lbl_11_rodata_3CC + (f32) fn_800203E4(0x32);
    if (fn_800203E4(1) != 0) {
        v[2] = -v[2];
    }
}

/* ---- SetTargetPositionC ---- */
void SetTargetPositionC(f32 *target) {
    target[0] = lbl_11_rodata_3D8;
    target[1] = lbl_11_rodata_3DC;
    target[2] = lbl_11_rodata_3E0;
}

/* ---- SetRandomSpawnPositionC ---- */
void SetRandomSpawnPositionC(f32 *v) {
    fn_800203E4(0xFFFF);
    v[0] = lbl_11_rodata_3E4 + (f32) (fn_800203E4(0x32) - 0x19);
    v[1] = lbl_11_rodata_3E8[0] + (f32) fn_800203E4(0x14);
    v[2] = lbl_11_rodata_3EC + (f32) fn_800203E4(0x32);
    if (fn_800203E4(1) != 0) {
        v[2] = -v[2];
    }
}

/* ---- SetTargetPositionD ---- */
void SetTargetPositionD(f32 *target) {
    target[0] = lbl_11_rodata_3F0;
    target[1] = lbl_11_rodata_3F4;
    target[2] = lbl_11_rodata_3F8;
}

/* ---- SetRandomSpawnPositionD ---- */
void SetRandomSpawnPositionD(f32 *v) {
    fn_800203E4(0xFFFF);
    v[0] = lbl_11_rodata_3FC + (f32) (fn_800203E4(0x32) - 0x19);
    v[1] = lbl_11_rodata_400 + (f32) fn_800203E4(0x1E);
    v[2] = lbl_11_rodata_3CC + (f32) fn_800203E4(0x32);
    if (fn_800203E4(1) != 0) {
        v[2] = -v[2];
    }
}

/* ---- SetTargetPositionE ---- */
void SetTargetPositionE(f32 *target) {
    target[0] = lbl_11_rodata_3F8;
    target[1] = lbl_11_rodata_404;
    target[2] = lbl_11_rodata_3F8;
}

/* ---- SetRandomSpawnPositionE ---- */
void SetRandomSpawnPositionE(f32 *p) {
    s32 r;

    r = fn_800203E4(0xFFFF);
    p[0] = lbl_11_rodata_3CC * fn_8015EFD0();
    p[1] = lbl_11_rodata_400 + (f32) fn_800203E4(0x1E);
    p[2] = lbl_11_rodata_3CC * fn_8015F068(r);
}

/* ---- SetRandomSpawnPosition ---- */
void SetRandomSpawnPosition(u8 *p) {
    u32 h = fn_800203E4(0xFFFF);

    *(f32 *)(p + 0x0) = lbl_11_rodata_408 * fn_8015EFD0(h);
    *(f32 *)(p + 0x8) = lbl_11_rodata_408 * fn_8015F068(h);
    *(f32 *)(p + 0x4) = lbl_11_rodata_40C;
}

/* ---- UpdateMissionActor ---- */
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
    bl SpawnSceneChildObject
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
