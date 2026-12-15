#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 FrameDeltaTime;

#define F32(o) (*(f32 *)(arg0 + (o)))
#define U32(o) (*(u32 *)(arg0 + (o)))

typedef struct Pair { f32 x; f32 y; } Pair;
typedef struct Vec { f32 x; f32 y; f32 z; } Vec;

extern const f32 lbl_11_rodata_768;
extern const f32 lbl_11_rodata_76C;
extern const f32 lbl_11_rodata_770;
extern const f32 lbl_11_rodata_774;
extern void fn_80070C78();
extern f32 fn_80070B80();
extern void fn_8015D214();
extern u16 GetObjectNameIdByPtr();
extern void fn_80162108();
extern void fn_801621B0();
extern f32 GetObjectParamFloat();
extern void SetRotationFromAngle();
extern s32 GetRotationFromAngle();
extern void GetAngleFromEntry();
extern s32 UpdateObjectLifeState();
extern void SpawnImpactEffect();
extern void fn_8015E8A8();
extern f32 fn_8015ECE4();
extern u8 * fn_8003C9F8();
extern void fn_800208FC();
extern s32 fn_80020344();
extern s32 fn_800203E4();
extern f32 lbl_11_rodata_778;
extern f32 lbl_11_rodata_77C;
extern f32 lbl_11_rodata_780;
extern f32 lbl_11_rodata_784;
extern f32 lbl_11_rodata_788;
extern f32 lbl_11_rodata_78C;
extern f32 lbl_11_rodata_790;
extern u8 SceneState[];
extern s32 GetObjectTypeId();
extern void UpdateSfxEmitter(u8 *p);
extern void UpdateSfxEmitterTarget(u8 *arg0);
__declspec(section ".data") extern f32 lbl_11_rodata_7A0;
__declspec(section ".data") extern f32 lbl_11_rodata_7A4;
extern M2C_UNK lbl_80223480[];

/* ---- UpdateSfxEmitter ---- */
void UpdateSfxEmitter(u8 *p) {
    f32 v;

    fn_80070C78(p + 0x80, lbl_11_rodata_768, lbl_11_rodata_76C);
    v = fn_80070B80();
    if (!(v <= lbl_11_rodata_770)) {
        fn_8015D214(p + 0x40);
        if (v >= lbl_11_rodata_774) {
            fn_80162108(GetObjectNameIdByPtr(*(u32 *)(p + 0x144), 0));
        } else {
            fn_801621B0(GetObjectNameIdByPtr(*(u32 *)(p + 0x144), 1), v);
        }
    }
}

/* ---- UpdateSfxEmitterTarget ---- */
void UpdateSfxEmitterTarget(u8 *arg0)
{
    Pair sp8;
    Pair sp10;
    Vec sp24;
    Vec sp18;
    f32 temp_f1;
    f32 var_f31;
    s32 var_r30;
    u16 temp_r29;
    u8 *var_r27;
    u8 *var_r28;
    u8 *var_r4;
    u8 *var_r4_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r0) {
    case 0:
        goto block_6;
    case 1:
        goto block_7;
    case 2:
        goto block_26;
    case 3:
        goto block_33;
    }
    goto block_33;
block_6:
    SetRotationFromAngle(U32(0x144), arg0 + 0xE0);
    M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    goto block_33;
block_7:
    if (M2C_FIELD(SceneState, void **, 0x188) != NULL) {
        goto block_9;
    }
    var_r28 = NULL;
    goto block_18;
block_9:
    var_r28 = NULL;
    temp_r29 = M2C_FIELD(M2C_FIELD(SceneState, void **, 0x188), u16 *, 8);
    var_r30 = 0;
    var_r27 = (u8 *) M2C_FIELD(M2C_FIELD(SceneState, void **, 0x188), void **, 0x18);
    var_f31 = lbl_11_rodata_778;
    goto loop_17;
block_10:
    if ((u32) (M2C_FIELD(var_r27, u32 *, 0) + 0x10000) == 0xFFFF) {
        goto block_16;
    }
    if (!(M2C_FIELD(var_r27, u8 *, 5) & 8)) {
        goto block_16;
    }
    if (M2C_FIELD(var_r27, f32 *, 0x84) < F32(0x84)) {
        goto block_16;
    }
    fn_8015E8A8(&sp18, var_r27 + 0x80, arg0 + 0x80);
    temp_f1 = fn_8015ECE4(&sp18);
    if (var_f31 > temp_f1) {
        var_f31 = temp_f1;
        var_r28 = var_r27;
    }
    var_r27 = fn_8003C9F8(var_r27);
block_16:
    var_r30 += 1;
loop_17:
    if (var_r30 < (s32) temp_r29) {
        goto block_10;
    }
block_18:
    M2C_FIELD(arg0, void **, 0x130) = var_r28;
    if (var_r28 == NULL) {
        goto block_20;
    }
    M2C_FIELD(arg0, u32 *, 0x134) = *(u32 *) var_r28;
block_20:
    var_r4 = (u8 *) M2C_FIELD(arg0, void **, 0x130);
    if (var_r4 == NULL) {
        goto block_23;
    }
    if (*(u32 *) var_r4 != U32(0x134)) {
        goto block_23;
    }
    goto block_24;
block_23:
    var_r4 = NULL;
block_24:
    if (var_r4 == NULL) {
        goto block_33;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    goto block_33;
block_26:
    var_r4_2 = (u8 *) M2C_FIELD(arg0, void **, 0x130);
    if (var_r4_2 == NULL) {
        goto block_29;
    }
    if (*(u32 *) var_r4_2 != U32(0x134)) {
        goto block_29;
    }
    goto block_30;
block_29:
    var_r4_2 = NULL;
block_30:
    if (var_r4_2 == NULL) {
        goto block_32;
    }
    F32(0xE0) = M2C_FIELD(var_r4_2, f32 *, 0x80);
    F32(0xE4) = M2C_FIELD(var_r4_2, f32 *, 0x84);
    F32(0xE8) = M2C_FIELD(var_r4_2, f32 *, 0x88);
    goto block_33;
block_32:
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
block_33:
    F32(0x140) = F32(0x140) - FrameDeltaTime;
    if (F32(0x140) < lbl_11_rodata_770) {
        F32(0x140) = (f32) fn_80020344(0x64, 0xC8) / lbl_11_rodata_77C;
        if (U32(0x144) != 0) {
            goto block_36;
        }
        M2C_FIELD(arg0, s32 *, 0x110) = fn_800203E4(0x100) + 0x200;
        F32(0xF4) = (f32) fn_80020344(0x64, 0x12C) / lbl_11_rodata_780;
        goto block_42;
block_36:
        var_f31 = GetObjectParamFloat(U32(0x144), 6);
        if (var_f31 <= lbl_11_rodata_770) {
            F32(0xF4) = (f32) fn_80020344(0x64, 0x12C) / lbl_11_rodata_780;
            goto block_39;
        }
        F32(0xF4) = var_f31 - ((f32) fn_80020344(0, 0x64) / lbl_11_rodata_780);
block_39:
        var_f31 = GetObjectParamFloat(U32(0x144), 9);
        if (var_f31 <= lbl_11_rodata_770) {
            M2C_FIELD(arg0, s32 *, 0x110) = fn_800203E4(0x100) + 0x200;
            goto block_42;
        }
        M2C_FIELD(arg0, s32 *, 0x110) = (s32) ((((lbl_11_rodata_784 * var_f31) * FrameDeltaTime) / lbl_11_rodata_788) - (f32) fn_800203E4(0x100));
    }
block_42:
    fn_800208FC(arg0, arg0 + 0xE0, arg0 + 0xE0, &sp10);
    if (M2C_FIELD(arg0, s32 *, 0x34) == 2) {
        if (sp10.x > lbl_11_rodata_78C) {
            goto block_45;
        }
        if (sp10.y < lbl_11_rodata_790) {
            goto block_45;
        }
        goto block_46;
block_45:
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
block_46:
    if (U32(0x144) == 0) {
        goto block_51;
    }
    sp24.x = F32(0x80);
    sp24.y = F32(0x84);
    sp24.z = F32(0x88);
    if (GetRotationFromAngle(&sp24) >= 0) {
        goto block_50;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 3) {
        goto block_51;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    goto block_51;
block_50:
    M2C_FIELD(arg0, s32 *, 0x34) = 3;
    GetAngleFromEntry(U32(0x144), arg0 + 0xE0, &sp8, &sp8.y);
    F32(0xE4) = sp24.y;
block_51:
    if (UpdateObjectLifeState(arg0, U32(0x144)) < 0) {
        SpawnImpactEffect(arg0, U32(0x144));
        fn_8003CFD0(ObjectArena, arg0);
    }
    return;
}

/* ---- InitSfxEmitter ---- */
void InitSfxEmitter(u32 arg0, void * __restrict arg1, f32 farg0, f32 farg1) {
    void *self = arg1;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;

    fn_8002010C(arg0, 1U, 0, farg0, farg1);
    M2C_FIELD(arg0, s8 *, 0xAC) = 2;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x144) != 0U) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0x5F3;
    goto block_3;
block_2:
    M2C_FIELD(arg0, s32 *, 0xA8) = GetObjectNameIdByPtr(M2C_FIELD(arg0, u32 *, 0x144), 1);
block_3:
    temp_f2 = M2C_FIELD(self, f32 *, 0);
    M2C_FIELD(arg0, unsigned int **, 0x20) = (unsigned int *) (&UpdateSfxEmitterTarget);
    temp_f1 = M2C_FIELD(self, f32 *, 4);
    M2C_FIELD(arg0, unsigned int **, 0x2C) = (unsigned int *) (&UpdateSfxEmitter);
    temp_f0 = M2C_FIELD(self, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x88) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0xD0) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0xD4) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) lbl_11_rodata_7A0;
    M2C_FIELD(arg0, f32 *, 0x100) = (f32) M2C_FIELD(&lbl_80223480, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(&lbl_80223480, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x108) = (f32) M2C_FIELD(&lbl_80223480, f32 *, 8);
    fn_80020BC4(arg0 + 0xE0);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x144) == 0U) {
        goto block_16;
    }
    temp_f1_2 = GetObjectParamFloat(M2C_FIELD(arg0, u32 *, 0x144), 7);
    if (!(temp_f1_2 < lbl_11_rodata_770)) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xF8) = (f32) lbl_11_rodata_770;
    goto block_9;
block_8:
    M2C_FIELD(arg0, f32 *, 0xF8) = temp_f1_2;
block_9:
    temp_f1_3 = GetObjectParamFloat(M2C_FIELD(arg0, u32 *, 0x144), 6);
    if (temp_f1_3 <= lbl_11_rodata_770) {
        M2C_FIELD(arg0, f32 *, 0xF4) = (f32) lbl_11_rodata_7A4;
    } else {
        M2C_FIELD(arg0, f32 *, 0xF4) = temp_f1_3;
    }
    temp_f1_4 = GetObjectParamFloat(M2C_FIELD(arg0, u32 *, 0x144), 9);
    if (temp_f1_4 <= lbl_11_rodata_770) {
        M2C_FIELD(arg0, s32 *, 0x110) = 0x200;
    } else {
        M2C_FIELD(arg0, s32 *, 0x110) = (s32) ((lbl_11_rodata_784 * temp_f1_4 * FrameDeltaTime) / lbl_11_rodata_788);
    }
    M2C_FIELD(arg0, s32 *, 0x114) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x148) = GetObjectTypeId(M2C_FIELD(arg0, u32 *, 0x144));
block_16:
    return;
}
