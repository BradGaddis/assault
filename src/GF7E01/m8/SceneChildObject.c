#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"
#include "m8/m8_types.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*(void* *)(sp_frame - 0x10))
#define arg_sp10 (*(s16 *)(sp_frame + 0x0))
#define arg_sp14 (*(u16 *)(sp_frame + 0x4))
#define arg_sp18 (*(f32 *)(sp_frame + 0x8))
#define arg_sp1C (*(f32 *)(sp_frame + 0xC))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp24 (*(f32 *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp2C (*(f32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp38 (*(f32 *)(sp_frame + 0x28))
#define arg_sp40 (*(M2C_UNK *)(sp_frame + 0x30))
#define arg_sp3C (*(f32 *)(sp_frame + 0x2C))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp50 (*(M2C_UNK *)(sp_frame + 0x40))
#define W(p, v) (*(u32 *) (p) = (u32) (v))

typedef struct { u8 pad0[0x10]; u32 unk10; u8 pad1[0x80 - 0x14]; u8 unk80[0x10]; u8 unk90[0x10]; u8 pad2[0x100 - 0xa0]; s16 unk100; u8 pad3[6]; f32 unk108; u8 pad4[4]; f32 unk110; u8 pad5[0x128 - 0x114]; s32 unk128; } Obj;

extern s32 IsSpecialObjectId();
extern void SpawnScenePropChildren(u8 *obj, u32 mode);
extern s16 GetObjectNameId();
extern s32 SpawnTableObject();
extern void NoOpStub_36FC8(void);
extern void ObjectDeathEffectDraw(u8 *self);
extern void EffectUpdateDispatch(u8* self);
__declspec(section ".data") extern M2C_UNK lbl_11_data_1300[];
__declspec(section ".data") extern f32 lbl_11_rodata_14B0;
__declspec(section ".data") extern f32 lbl_11_rodata_14B4;
__declspec(section ".data") extern f32 lbl_11_rodata_14B8;
__declspec(section ".data") extern f32 lbl_11_rodata_14BC;
extern M2C_UNK lbl_80223460[];
extern M2C_UNK lbl_802A2B50[];
extern u8 *lbl_80386450;
extern void fn_80014E84();
extern void fn_800148BC();
extern void fn_8015D214();
extern void fn_801621B0();
extern void SetFadeValue();
extern void FlagBattleEnd();
extern void DrawModelInstance();
extern u32 lbl_11_data_1950[];
extern s32 GetTableSlotFieldB();
extern void fn_800940CC();
extern void fn_80094654();
extern void fn_8001FDE0();
extern const f32 lbl_11_rodata_14C0;
extern const f32 lbl_11_rodata_14C4;
extern const f32 lbl_11_rodata_14C8;
extern s32 SetupEffectFade(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);
extern void SpawnSceneChildObject(s32 arg0, s16 arg1, void *arg2, void *arg3, s32 arg4);
extern const f32 lbl_11_rodata_14CC;
extern const f32 lbl_11_rodata_14D0;
extern const f32 lbl_11_rodata_14D4;
extern s32 GameRand16__Fi();
__declspec(section ".data") extern f32 lbl_11_rodata_14E0;
__declspec(section ".data") extern f32 lbl_11_rodata_14E4;
__declspec(section ".data") extern f32 lbl_11_rodata_14E8;
__declspec(section ".data") extern f32 lbl_11_rodata_14EC;
extern const f32 lbl_11_rodata_14F0;
extern void fn_8009145C();
__declspec(section ".data") extern f32 lbl_11_rodata_14F4;
__declspec(section ".data") extern f32 lbl_11_rodata_14F8;
__declspec(section ".data") extern f32 lbl_11_rodata_14FC;
__declspec(section ".data") extern f32 lbl_11_rodata_1500;
__declspec(section ".data") extern f32 lbl_11_rodata_1504;
__declspec(section ".data") extern f32 lbl_11_rodata_1508;
__declspec(section ".data") extern f32 lbl_11_rodata_150C;
__declspec(section ".data") extern f32 lbl_11_rodata_1510;
__declspec(section ".data") extern f32 lbl_11_rodata_1514;
__declspec(section ".data") extern f32 lbl_11_rodata_1518;
__declspec(section ".data") extern f32 lbl_11_rodata_151C;
extern void fn_800D23DC();
extern void fn_800D335C();
extern void fn_800D2718();
extern void fn_800D27A8();

/* ---- SpawnSceneChildObject ---- */
void SpawnSceneChildObject(s32 arg0, s16 arg1, void *arg2, void *arg3, s32 arg4) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r3_2;
    s16 temp_r4_2;
    s16 var_r3_10;
    s16 var_r3_11;
    s16 var_r3_2;
    s16 var_r3_3;
    s16 var_r3_4;
    s16 var_r3_5;
    s16 var_r3_6;
    s16 var_r3_7;
    s16 var_r3_8;
    s16 var_r3_9;
    s32 var_ctr;
    s32 var_ctr_10;
    s32 var_ctr_2;
    s32 var_ctr_3;
    s32 var_ctr_4;
    s32 var_ctr_5;
    s32 var_ctr_6;
    s32 var_ctr_7;
    s32 var_ctr_8;
    s32 var_ctr_9;
    s32 var_r3;
    u32 temp_r3;
    u32 temp_ret;
    u8 temp_r3_3;
    u8 temp_r3_4;
    void *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_10;
    u8 *temp_r5_11;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r5_8;
    u8 *temp_r5_9;
    u8 *var_r4;
    u8 *var_r4_10;
    u8 *var_r4_2;
    u8 *var_r4_3;
    u8 *var_r4_4;
    u8 *var_r4_5;
    u8 *var_r4_6;
    u8 *var_r4_7;
    u8 *var_r4_8;
    u8 *var_r4_9;
    u8 *var_r5;
    u8 *var_base;
    u8 *var_r5_10;
    u8 *var_r5_2;
    u8 *var_r5_3;
    u8 *var_r5_4;
    u8 *var_r5_5;
    u8 *var_r5_6;
    u8 *var_r5_7;
    u8 *var_r5_8;
    u8 *var_r5_9;

    var_r3 = arg0;
    if ((void *) lbl_80386450 == NULL) {
        goto block_2;
    }
    var_r3 = M2C_FIELD(lbl_80386450, s32 *, 0x10C);
block_2:
    temp_ret = CreateObject(ObjectArena, var_r3, -1, 0x3D0);
    temp_r3 = temp_ret;
    if (temp_r3 == 0) {
        goto block_131;
    }
    fn_8001FBCC(temp_r3, -1U);
    fn_80020288((s32) temp_r3, 4);
    M2C_FIELD(temp_r3, unsigned int **, 0x20) = (unsigned int *)(&EffectUpdateDispatch);
    M2C_FIELD(temp_r3, unsigned int **, 0x2C) = (unsigned int *)(&ObjectDeathEffectDraw);
    M2C_FIELD(temp_r3, unsigned int **, 0x28) = (unsigned int *)(&NoOpStub_36FC8);
    M2C_FIELD(temp_r3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3, u16 *, 6) | 1);
    M2C_FIELD(temp_r3, s16 *, 0x104) = arg1;
    M2C_FIELD(temp_r3, s16 *, 0xF4) = arg1;
    M2C_FIELD(temp_r3, s16 *, 0xDE) = 0;
    M2C_FIELD(temp_r3, s16 *, 0xE0) = 0;
    M2C_FIELD(temp_r3, f32 *, 0x80) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0x84) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0x88) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_r3, s32 *, 0x90) = (s32) M2C_FIELD(&lbl_802A2B50, s32 *, 0);
    M2C_FIELD(temp_r3, s32 *, 0x94) = (s32) M2C_FIELD(&lbl_802A2B50, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x98) = (s32) M2C_FIELD(&lbl_802A2B50, s32 *, 8);
    M2C_FIELD(temp_r3, s32 *, 0x94) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(temp_r3, s16 *, 0x138) = (s16) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(temp_r3, s16 *, 0x13A) = (s16) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(temp_r3, s16 *, 0x13C) = (s16) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x9C) = (f32) M2C_FIELD(&lbl_80223460, f32 *, 0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = (f32) M2C_FIELD(&lbl_80223460, f32 *, 4);
    M2C_FIELD(temp_r3, f32 *, 0xA4) = (f32) M2C_FIELD(&lbl_80223460, f32 *, 8);
    M2C_FIELD(temp_r3, f32 *, 0x108) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(temp_r3, f32 *, 0xE8) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) lbl_11_rodata_14B0;
    if ((void *) lbl_80386450 == NULL) {
        goto block_11;
    }
    temp_r3_2 = M2C_FIELD(temp_r3, s16 *, 0x104);
    if (temp_r3_2 <= 0) {
        goto block_9;
    }
    if (temp_r3_2 >= 0x120) {
        goto block_9;
    }
    temp_r4 = lbl_80386450 + temp_r3_2;
    temp_r3_3 = M2C_FIELD(temp_r4, u8 *, 0x250);
    if (temp_r3_3 >= 0xFFU) {
        goto block_11;
    }
    M2C_FIELD(temp_r4, u8 *, 0x250) = (u8) (temp_r3_3 + 1);
    M2C_FIELD(lbl_80386450, s32 *, 0x490) = (s32) (M2C_FIELD(lbl_80386450, s32 *, 0x490) + 1);
    if ((s32) M2C_FIELD(lbl_80386450, s32 *, 0x490) <= 0x7530) {
        goto block_11;
    }
    M2C_FIELD(lbl_80386450, s32 *, 0x490) = 0;
    goto block_11;
block_9:
    temp_r3_4 = M2C_FIELD(lbl_80386450, u8 *, 0x250);
    if (temp_r3_4 >= 0xFFU) {
        goto block_11;
    }
    M2C_FIELD(lbl_80386450, u8 *, 0x250) = (u8) (temp_r3_4 + 1);
block_11:
    temp_r0 = M2C_FIELD(temp_r3, s16 *, 0x104);
    if (temp_r0 == 0x42) {
        goto block_124;
    }
    if (temp_r0 >= 0x42) {
        goto block_31;
    }
    if (temp_r0 == 0x34) {
        goto block_45;
    }
    if (temp_r0 >= 0x34) {
        goto block_23;
    }
    if (temp_r0 >= 0x2E) {
        goto block_20;
    }
    if (temp_r0 == 0x23) {
        goto block_108;
    }
    if (temp_r0 < 0x23) {
        goto block_45;
    }
    if (temp_r0 >= 0x2C) {
        goto block_121;
    }
    goto block_45;
block_20:
    if (temp_r0 == 0x32) {
        goto block_120;
    }
    if (temp_r0 >= 0x32) {
        goto block_90;
    }
    goto block_45;
block_23:
    if (temp_r0 == 0x3C) {
        goto block_120;
    }
    if (temp_r0 >= 0x3C) {
        goto block_29;
    }
    if (temp_r0 == 0x38) {
        goto block_114;
    }
    if (temp_r0 >= 0x38) {
        goto block_45;
    }
    if (temp_r0 >= 0x36) {
        goto block_45;
    }
    goto block_127;
block_29:
    if (temp_r0 >= 0x3E) {
        goto block_45;
    }
    goto block_114;
block_31:
    if (temp_r0 == 0x70) {
        goto block_128;
    }
    if (temp_r0 >= 0x70) {
        goto block_40;
    }
    if (temp_r0 == 0x4B) {
        goto block_102;
    }
    if (temp_r0 >= 0x4B) {
        goto block_37;
    }
    if (temp_r0 == 0x45) {
        goto block_96;
    }
    goto block_45;
block_37:
    if (temp_r0 >= 0x58) {
        goto block_45;
    }
    if (temp_r0 >= 0x56) {
        goto block_128;
    }
    goto block_45;
block_40:
    if (temp_r0 == 0xE1) {
        goto block_84;
    }
    if (temp_r0 >= 0xE1) {
        goto block_45;
    }
    if (temp_r0 == 0x72) {
        goto block_130;
    }
    if (temp_r0 >= 0x72) {
        goto block_45;
    }
    goto block_129;
block_45:
    var_r3_2 = 0;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    temp_r4_2 = M2C_FIELD(temp_r3, s16 *, 0x104);
    if (temp_r4_2 < 0x40) {
        goto block_55;
    }
    if (temp_r4_2 > 0x5F) {
        goto block_55;
    }
    var_base = (u8 *)&lbl_11_data_1300;
    var_r5 = var_base + 0x308;
    var_r4 = (unsigned char *)(temp_r3 + 0x144);
    for (var_ctr = 4; var_ctr != 0; var_ctr--) {
    M2C_FIELD(var_r4, s32 *, 0) = (s32) M2C_FIELD(var_r5, s32 *, 0);
    M2C_FIELD(var_r4, f32 *, 4) = (f32) M2C_FIELD(var_r5, f32 *, 4);
    M2C_FIELD(var_r4, f32 *, 8) = (f32) M2C_FIELD(var_r5, f32 *, 8);
    M2C_FIELD(var_r4, f32 *, 0xC) = (f32) M2C_FIELD(var_r5, f32 *, 0xC);
    M2C_FIELD(var_r4, s16 *, 0x10) = (s16) M2C_FIELD(var_r5, s16 *, 0x10);
    M2C_FIELD(var_r4, s16 *, 0x12) = (s16) M2C_FIELD(var_r5, s16 *, 0x12);
    M2C_FIELD(var_r4, s16 *, 0x14) = (s16) M2C_FIELD(var_r5, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5, s32 *, 0) < 0) {
        goto block_52;
    }
    var_r3_2 += 1;
    M2C_FIELD(var_r4, s32 *, 0x18) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
    M2C_FIELD(var_r4, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5, f32 *, 0x1C);
    M2C_FIELD(var_r4, f32 *, 0x20) = (f32) M2C_FIELD(var_r5, f32 *, 0x20);
    M2C_FIELD(var_r4, f32 *, 0x24) = (f32) M2C_FIELD(var_r5, f32 *, 0x24);
    M2C_FIELD(var_r4, s16 *, 0x28) = (s16) M2C_FIELD(var_r5, s16 *, 0x28);
    M2C_FIELD(var_r4, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5, s16 *, 0x2A);
    M2C_FIELD(var_r4, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5, s16 *, 0x2C);
    var_r5 += 0x18;
    if ((s32) M2C_FIELD(var_r5, s32 *, 0) < 0) {
        goto block_52;
    }
    var_r3_2 += 1;
    M2C_FIELD(var_r4, s32 *, 0x30) = (s32) M2C_FIELD(var_r5, s32 *, 0x18);
    M2C_FIELD(var_r4, f32 *, 0x34) = (f32) M2C_FIELD(var_r5, f32 *, 0x1C);
    M2C_FIELD(var_r4, f32 *, 0x38) = (f32) M2C_FIELD(var_r5, f32 *, 0x20);
    M2C_FIELD(var_r4, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5, f32 *, 0x24);
    M2C_FIELD(var_r4, s16 *, 0x40) = (s16) M2C_FIELD(var_r5, s16 *, 0x28);
    M2C_FIELD(var_r4, s16 *, 0x42) = (s16) M2C_FIELD(var_r5, s16 *, 0x2A);
    M2C_FIELD(var_r4, s16 *, 0x44) = (s16) M2C_FIELD(var_r5, s16 *, 0x2C);
    var_r5 += 0x18;
    if ((s32) M2C_FIELD(var_r5, s32 *, 0) < 0) {
        goto block_52;
    }
    var_r3_2 += 1;
    var_r5 += 0x18;
    var_r4 += 0x48;
    }
block_52:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_2;
    if (IsSpecialObjectId(M2C_FIELD(temp_r3, s16 *, 0x104)) == 0) {
        goto block_54;
    }
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) lbl_11_rodata_14B4;
    SpawnScenePropChildren((u8 *) temp_r3, 7);
    return;
block_54:
    SpawnScenePropChildren((u8 *) temp_r3, 5);
    return;
block_55:
    if (temp_r4_2 <= 0) {
        goto block_64;
    }
    var_r5_2 = var_base + 0xC8;
    var_r4_2 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_3 = 0;
    for (var_ctr_2 = 4; var_ctr_2 != 0; var_ctr_2--) {
    M2C_FIELD(var_r4_2, s32 *, 0) = (s32) M2C_FIELD(var_r5_2, s32 *, 0);
    M2C_FIELD(var_r4_2, f32 *, 4) = (f32) M2C_FIELD(var_r5_2, f32 *, 4);
    M2C_FIELD(var_r4_2, f32 *, 8) = (f32) M2C_FIELD(var_r5_2, f32 *, 8);
    M2C_FIELD(var_r4_2, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_2, f32 *, 0xC);
    M2C_FIELD(var_r4_2, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x10);
    M2C_FIELD(var_r4_2, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x12);
    M2C_FIELD(var_r4_2, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_2, s32 *, 0) < 0) {
        goto block_61;
    }
    var_r3_3 += 1;
    M2C_FIELD(var_r4_2, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x18);
    M2C_FIELD(var_r4_2, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x1C);
    M2C_FIELD(var_r4_2, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x20);
    M2C_FIELD(var_r4_2, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x24);
    M2C_FIELD(var_r4_2, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x28);
    M2C_FIELD(var_r4_2, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2A);
    M2C_FIELD(var_r4_2, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2C);
    var_r5_2 += 0x18;
    if ((s32) M2C_FIELD(var_r5_2, s32 *, 0) < 0) {
        goto block_61;
    }
    var_r3_3 += 1;
    M2C_FIELD(var_r4_2, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_2, s32 *, 0x18);
    M2C_FIELD(var_r4_2, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x1C);
    M2C_FIELD(var_r4_2, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x20);
    M2C_FIELD(var_r4_2, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_2, f32 *, 0x24);
    M2C_FIELD(var_r4_2, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x28);
    M2C_FIELD(var_r4_2, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2A);
    M2C_FIELD(var_r4_2, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_2, s16 *, 0x2C);
    var_r5_2 += 0x18;
    if ((s32) M2C_FIELD(var_r5_2, s32 *, 0) < 0) {
        goto block_61;
    }
    var_r3_3 += 1;
    var_r5_2 += 0x18;
    var_r4_2 += 0x48;
    }
block_61:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_3;
    if (IsSpecialObjectId(M2C_FIELD(temp_r3, s16 *, 0x104)) == 0) {
        goto block_63;
    }
    M2C_FIELD(temp_r3, f32 *, 0x120) = (f32) lbl_11_rodata_14B4;
    SpawnScenePropChildren((u8 *) temp_r3, 3);
    return;
block_63:
    SpawnScenePropChildren((u8 *) temp_r3, 1);
    return;
block_64:
    if (temp_r4_2 >= 0) {
        goto block_131;
    }
    temp_r0_2 = -temp_r4_2;
    if (temp_r0_2 == 4) {
        goto block_83;
    }
    if (temp_r0_2 >= 4) {
        goto block_69;
    }
    if (temp_r0_2 >= 1) {
        goto block_71;
    }
    goto block_83;
block_69:
    if (temp_r0_2 >= 8) {
        goto block_83;
    }
    goto block_77;
block_71:
    var_r5_3 = var_base + 0xC8;
    var_r4_3 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_4 = 0;
    for (var_ctr_3 = 4; var_ctr_3 != 0; var_ctr_3--) {
    M2C_FIELD(var_r4_3, s32 *, 0) = (s32) M2C_FIELD(var_r5_3, s32 *, 0);
    M2C_FIELD(var_r4_3, f32 *, 4) = (f32) M2C_FIELD(var_r5_3, f32 *, 4);
    M2C_FIELD(var_r4_3, f32 *, 8) = (f32) M2C_FIELD(var_r5_3, f32 *, 8);
    M2C_FIELD(var_r4_3, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_3, f32 *, 0xC);
    M2C_FIELD(var_r4_3, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x10);
    M2C_FIELD(var_r4_3, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x12);
    M2C_FIELD(var_r4_3, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_3, s32 *, 0) < 0) {
        goto block_76;
    }
    var_r3_4 += 1;
    M2C_FIELD(var_r4_3, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_3, s32 *, 0x18);
    M2C_FIELD(var_r4_3, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x1C);
    M2C_FIELD(var_r4_3, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x20);
    M2C_FIELD(var_r4_3, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x24);
    M2C_FIELD(var_r4_3, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x28);
    M2C_FIELD(var_r4_3, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2A);
    M2C_FIELD(var_r4_3, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2C);
    var_r5_3 += 0x18;
    if ((s32) M2C_FIELD(var_r5_3, s32 *, 0) < 0) {
        goto block_76;
    }
    var_r3_4 += 1;
    M2C_FIELD(var_r4_3, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_3, s32 *, 0x18);
    M2C_FIELD(var_r4_3, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x1C);
    M2C_FIELD(var_r4_3, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x20);
    M2C_FIELD(var_r4_3, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_3, f32 *, 0x24);
    M2C_FIELD(var_r4_3, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x28);
    M2C_FIELD(var_r4_3, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2A);
    M2C_FIELD(var_r4_3, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_3, s16 *, 0x2C);
    var_r5_3 += 0x18;
    if ((s32) M2C_FIELD(var_r5_3, s32 *, 0) < 0) {
        goto block_76;
    }
    var_r3_4 += 1;
    var_r5_3 += 0x18;
    var_r4_3 += 0x48;
    }
block_76:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_4;
    goto block_83;
block_77:
    var_r5_4 = var_base + 0x308;
    var_r4_4 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_5 = 0;
    for (var_ctr_4 = 4; var_ctr_4 != 0; var_ctr_4--) {
    M2C_FIELD(var_r4_4, s32 *, 0) = (s32) M2C_FIELD(var_r5_4, s32 *, 0);
    M2C_FIELD(var_r4_4, f32 *, 4) = (f32) M2C_FIELD(var_r5_4, f32 *, 4);
    M2C_FIELD(var_r4_4, f32 *, 8) = (f32) M2C_FIELD(var_r5_4, f32 *, 8);
    M2C_FIELD(var_r4_4, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_4, f32 *, 0xC);
    M2C_FIELD(var_r4_4, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x10);
    M2C_FIELD(var_r4_4, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x12);
    M2C_FIELD(var_r4_4, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_4, s32 *, 0) < 0) {
        goto block_82;
    }
    var_r3_5 += 1;
    M2C_FIELD(var_r4_4, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_4, s32 *, 0x18);
    M2C_FIELD(var_r4_4, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x1C);
    M2C_FIELD(var_r4_4, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x20);
    M2C_FIELD(var_r4_4, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x24);
    M2C_FIELD(var_r4_4, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x28);
    M2C_FIELD(var_r4_4, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2A);
    M2C_FIELD(var_r4_4, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2C);
    var_r5_4 += 0x18;
    if ((s32) M2C_FIELD(var_r5_4, s32 *, 0) < 0) {
        goto block_82;
    }
    var_r3_5 += 1;
    M2C_FIELD(var_r4_4, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_4, s32 *, 0x18);
    M2C_FIELD(var_r4_4, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x1C);
    M2C_FIELD(var_r4_4, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x20);
    M2C_FIELD(var_r4_4, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_4, f32 *, 0x24);
    M2C_FIELD(var_r4_4, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x28);
    M2C_FIELD(var_r4_4, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2A);
    M2C_FIELD(var_r4_4, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_4, s16 *, 0x2C);
    var_r5_4 += 0x18;
    if ((s32) M2C_FIELD(var_r5_4, s32 *, 0) < 0) {
        goto block_82;
    }
    var_r3_5 += 1;
    var_r5_4 += 0x18;
    var_r4_4 += 0x48;
    }
block_82:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_5;
block_83:
    SpawnScenePropChildren((u8 *) temp_r3, -M2C_FIELD(temp_r3, s16 *, 0x104));
    return;
block_84:
    var_r5_5 = var_base + 0x1E8;
    var_r4_5 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_6 = 0;
    for (var_ctr_5 = 4; var_ctr_5 != 0; var_ctr_5--) {
    M2C_FIELD(var_r4_5, s32 *, 0) = (s32) M2C_FIELD(var_r5_5, s32 *, 0);
    M2C_FIELD(var_r4_5, f32 *, 4) = (f32) M2C_FIELD(var_r5_5, f32 *, 4);
    M2C_FIELD(var_r4_5, f32 *, 8) = (f32) M2C_FIELD(var_r5_5, f32 *, 8);
    M2C_FIELD(var_r4_5, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_5, f32 *, 0xC);
    M2C_FIELD(var_r4_5, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x10);
    M2C_FIELD(var_r4_5, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x12);
    M2C_FIELD(var_r4_5, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_5, s32 *, 0) < 0) {
        goto block_89;
    }
    var_r3_6 += 1;
    M2C_FIELD(var_r4_5, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_5, s32 *, 0x18);
    M2C_FIELD(var_r4_5, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x1C);
    M2C_FIELD(var_r4_5, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x20);
    M2C_FIELD(var_r4_5, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x24);
    M2C_FIELD(var_r4_5, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x28);
    M2C_FIELD(var_r4_5, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2A);
    M2C_FIELD(var_r4_5, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2C);
    var_r5_5 += 0x18;
    if ((s32) M2C_FIELD(var_r5_5, s32 *, 0) < 0) {
        goto block_89;
    }
    var_r3_6 += 1;
    M2C_FIELD(var_r4_5, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_5, s32 *, 0x18);
    M2C_FIELD(var_r4_5, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x1C);
    M2C_FIELD(var_r4_5, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x20);
    M2C_FIELD(var_r4_5, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_5, f32 *, 0x24);
    M2C_FIELD(var_r4_5, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x28);
    M2C_FIELD(var_r4_5, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2A);
    M2C_FIELD(var_r4_5, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_5, s16 *, 0x2C);
    var_r5_5 += 0x18;
    if ((s32) M2C_FIELD(var_r5_5, s32 *, 0) < 0) {
        goto block_89;
    }
    var_r3_6 += 1;
    var_r5_5 += 0x18;
    var_r4_5 += 0x48;
    }
block_89:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_6;
    SpawnScenePropChildren((u8 *) temp_r3, 0xB);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_90:
    var_r5_6 = var_base + 0x1E8;
    var_r4_6 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_7 = 0;
    for (var_ctr_6 = 4; var_ctr_6 != 0; var_ctr_6--) {
    M2C_FIELD(var_r4_6, s32 *, 0) = (s32) M2C_FIELD(var_r5_6, s32 *, 0);
    M2C_FIELD(var_r4_6, f32 *, 4) = (f32) M2C_FIELD(var_r5_6, f32 *, 4);
    M2C_FIELD(var_r4_6, f32 *, 8) = (f32) M2C_FIELD(var_r5_6, f32 *, 8);
    M2C_FIELD(var_r4_6, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_6, f32 *, 0xC);
    M2C_FIELD(var_r4_6, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x10);
    M2C_FIELD(var_r4_6, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x12);
    M2C_FIELD(var_r4_6, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_6, s32 *, 0) < 0) {
        goto block_95;
    }
    var_r3_7 += 1;
    M2C_FIELD(var_r4_6, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_6, s32 *, 0x18);
    M2C_FIELD(var_r4_6, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x1C);
    temp_r5_6 = var_r5_6 + 0x18;
    M2C_FIELD(var_r4_6, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x20);
    M2C_FIELD(var_r4_6, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_6, f32 *, 0xC);
    M2C_FIELD(var_r4_6, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x10);
    M2C_FIELD(var_r4_6, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x12);
    M2C_FIELD(var_r4_6, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_6, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_6, s32 *, 0x18) < 0) {
        goto block_95;
    }
    var_r3_7 += 1;
    M2C_FIELD(var_r4_6, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_6, s32 *, 0x18);
    M2C_FIELD(var_r4_6, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x1C);
    temp_r5_7 = temp_r5_6 + 0x18;
    M2C_FIELD(var_r4_6, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_6, f32 *, 0x20);
    M2C_FIELD(var_r4_6, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r5_7, f32 *, 0xC);
    M2C_FIELD(var_r4_6, s16 *, 0x40) = (s16) M2C_FIELD(temp_r5_7, s16 *, 0x10);
    M2C_FIELD(var_r4_6, s16 *, 0x42) = (s16) M2C_FIELD(temp_r5_7, s16 *, 0x12);
    M2C_FIELD(var_r4_6, s16 *, 0x44) = (s16) M2C_FIELD(temp_r5_7, s16 *, 0x14);
    var_r5_6 += 0x18;
    if ((s32) M2C_FIELD(var_r5_6, s32 *, 0) < 0) {
        goto block_95;
    }
    var_r3_7 += 1;
    var_r5_6 = temp_r5_7 + 0x18;
    var_r4_6 += 0x48;
    }
block_95:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_7;
    SpawnScenePropChildren((u8 *) temp_r3, 9);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_96:
    SpawnScenePropChildren((u8 *) temp_r3, 5);
    var_r5_7 = var_base + 0x68;
    var_r4_7 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_8 = 0;
    for (var_ctr_7 = 4; var_ctr_7 != 0; var_ctr_7--) {
    M2C_FIELD(var_r4_7, s32 *, 0) = (s32) M2C_FIELD(var_r5_7, s32 *, 0);
    M2C_FIELD(var_r4_7, f32 *, 4) = (f32) M2C_FIELD(var_r5_7, f32 *, 4);
    M2C_FIELD(var_r4_7, f32 *, 8) = (f32) M2C_FIELD(var_r5_7, f32 *, 8);
    M2C_FIELD(var_r4_7, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_7, f32 *, 0xC);
    M2C_FIELD(var_r4_7, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x10);
    M2C_FIELD(var_r4_7, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x12);
    M2C_FIELD(var_r4_7, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_7, s32 *, 0) < 0) {
        goto block_101;
    }
    var_r3_8 += 1;
    M2C_FIELD(var_r4_7, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_7, s32 *, 0x18);
    M2C_FIELD(var_r4_7, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x1C);
    M2C_FIELD(var_r4_7, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x20);
    M2C_FIELD(var_r4_7, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x24);
    M2C_FIELD(var_r4_7, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x28);
    M2C_FIELD(var_r4_7, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2A);
    M2C_FIELD(var_r4_7, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2C);
    var_r5_7 += 0x18;
    if ((s32) M2C_FIELD(var_r5_7, s32 *, 0) < 0) {
        goto block_101;
    }
    var_r3_8 += 1;
    M2C_FIELD(var_r4_7, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_7, s32 *, 0x18);
    M2C_FIELD(var_r4_7, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x1C);
    M2C_FIELD(var_r4_7, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x20);
    M2C_FIELD(var_r4_7, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_7, f32 *, 0x24);
    M2C_FIELD(var_r4_7, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x28);
    M2C_FIELD(var_r4_7, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2A);
    M2C_FIELD(var_r4_7, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_7, s16 *, 0x2C);
    var_r5_7 += 0x18;
    if ((s32) M2C_FIELD(var_r5_7, s32 *, 0) < 0) {
        goto block_101;
    }
    var_r3_8 += 1;
    var_r5_7 += 0x18;
    var_r4_7 += 0x48;
    }
block_101:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_8;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_102:
    SpawnScenePropChildren((u8 *) temp_r3, 5);
    var_r5_8 = var_base + 0x548;
    var_r4_8 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_9 = 0;
    for (var_ctr_8 = 4; var_ctr_8 != 0; var_ctr_8--) {
    M2C_FIELD(var_r4_8, s32 *, 0) = (s32) M2C_FIELD(var_r5_8, s32 *, 0);
    M2C_FIELD(var_r4_8, f32 *, 4) = (f32) M2C_FIELD(var_r5_8, f32 *, 4);
    M2C_FIELD(var_r4_8, f32 *, 8) = (f32) M2C_FIELD(var_r5_8, f32 *, 8);
    M2C_FIELD(var_r4_8, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_8, f32 *, 0xC);
    M2C_FIELD(var_r4_8, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x10);
    M2C_FIELD(var_r4_8, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x12);
    M2C_FIELD(var_r4_8, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_8, s32 *, 0) < 0) {
        goto block_107;
    }
    var_r3_9 += 1;
    M2C_FIELD(var_r4_8, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_8, s32 *, 0x18);
    M2C_FIELD(var_r4_8, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x1C);
    M2C_FIELD(var_r4_8, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x20);
    M2C_FIELD(var_r4_8, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x24);
    M2C_FIELD(var_r4_8, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x28);
    M2C_FIELD(var_r4_8, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2A);
    M2C_FIELD(var_r4_8, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2C);
    var_r5_8 += 0x18;
    if ((s32) M2C_FIELD(var_r5_8, s32 *, 0) < 0) {
        goto block_107;
    }
    var_r3_9 += 1;
    M2C_FIELD(var_r4_8, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_8, s32 *, 0x18);
    M2C_FIELD(var_r4_8, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x1C);
    M2C_FIELD(var_r4_8, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x20);
    M2C_FIELD(var_r4_8, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_8, f32 *, 0x24);
    M2C_FIELD(var_r4_8, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x28);
    M2C_FIELD(var_r4_8, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2A);
    M2C_FIELD(var_r4_8, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_8, s16 *, 0x2C);
    var_r5_8 += 0x18;
    if ((s32) M2C_FIELD(var_r5_8, s32 *, 0) < 0) {
        goto block_107;
    }
    var_r3_9 += 1;
    var_r5_8 += 0x18;
    var_r4_8 += 0x48;
    }
block_107:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_9;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_108:
    var_r5_9 = (u8 *)&lbl_11_data_1300 + 8;
    var_r4_9 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_10 = 0;
    for (var_ctr_9 = 4; var_ctr_9 != 0; var_ctr_9--) {
    M2C_FIELD(var_r4_9, s32 *, 0) = (s32) M2C_FIELD(var_r5_9, s32 *, 0);
    M2C_FIELD(var_r4_9, f32 *, 4) = (f32) M2C_FIELD(var_r5_9, f32 *, 4);
    M2C_FIELD(var_r4_9, f32 *, 8) = (f32) M2C_FIELD(var_r5_9, f32 *, 8);
    M2C_FIELD(var_r4_9, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_9, f32 *, 0xC);
    M2C_FIELD(var_r4_9, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x10);
    M2C_FIELD(var_r4_9, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x12);
    M2C_FIELD(var_r4_9, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_9, s32 *, 0) < 0) {
        goto block_113;
    }
    var_r3_10 += 1;
    M2C_FIELD(var_r4_9, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_9, s32 *, 0x18);
    M2C_FIELD(var_r4_9, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x1C);
    M2C_FIELD(var_r4_9, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x20);
    M2C_FIELD(var_r4_9, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x24);
    M2C_FIELD(var_r4_9, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x28);
    M2C_FIELD(var_r4_9, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2A);
    M2C_FIELD(var_r4_9, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2C);
    var_r5_9 += 0x18;
    if ((s32) M2C_FIELD(var_r5_9, s32 *, 0) < 0) {
        goto block_113;
    }
    var_r3_10 += 1;
    M2C_FIELD(var_r4_9, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_9, s32 *, 0x18);
    M2C_FIELD(var_r4_9, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x1C);
    M2C_FIELD(var_r4_9, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x20);
    M2C_FIELD(var_r4_9, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_9, f32 *, 0x24);
    M2C_FIELD(var_r4_9, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x28);
    M2C_FIELD(var_r4_9, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2A);
    M2C_FIELD(var_r4_9, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_9, s16 *, 0x2C);
    var_r5_9 += 0x18;
    if ((s32) M2C_FIELD(var_r5_9, s32 *, 0) < 0) {
        goto block_113;
    }
    var_r3_10 += 1;
    var_r5_9 += 0x18;
    var_r4_9 += 0x48;
    }
block_113:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_10;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 3;
    return;
block_114:
    var_r5_10 = var_base + 0xC8;
    var_r4_10 = (unsigned char *)(temp_r3 + 0x144);
    var_r3_11 = 0;
    for (var_ctr_10 = 4; var_ctr_10 != 0; var_ctr_10--) {
    M2C_FIELD(var_r4_10, s32 *, 0) = (s32) M2C_FIELD(var_r5_10, s32 *, 0);
    M2C_FIELD(var_r4_10, f32 *, 4) = (f32) M2C_FIELD(var_r5_10, f32 *, 4);
    M2C_FIELD(var_r4_10, f32 *, 8) = (f32) M2C_FIELD(var_r5_10, f32 *, 8);
    M2C_FIELD(var_r4_10, f32 *, 0xC) = (f32) M2C_FIELD(var_r5_10, f32 *, 0xC);
    M2C_FIELD(var_r4_10, s16 *, 0x10) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x10);
    M2C_FIELD(var_r4_10, s16 *, 0x12) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x12);
    M2C_FIELD(var_r4_10, s16 *, 0x14) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x14);
    if ((s32) M2C_FIELD(var_r5_10, s32 *, 0) < 0) {
        goto block_119;
    }
    var_r3_11 += 1;
    M2C_FIELD(var_r4_10, s32 *, 0x18) = (s32) M2C_FIELD(var_r5_10, s32 *, 0x18);
    M2C_FIELD(var_r4_10, f32 *, 0x1C) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x1C);
    M2C_FIELD(var_r4_10, f32 *, 0x20) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x20);
    M2C_FIELD(var_r4_10, f32 *, 0x24) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x24);
    M2C_FIELD(var_r4_10, s16 *, 0x28) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x28);
    M2C_FIELD(var_r4_10, s16 *, 0x2A) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2A);
    M2C_FIELD(var_r4_10, s16 *, 0x2C) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2C);
    var_r5_10 += 0x18;
    if ((s32) M2C_FIELD(var_r5_10, s32 *, 0) < 0) {
        goto block_119;
    }
    var_r3_11 += 1;
    M2C_FIELD(var_r4_10, s32 *, 0x30) = (s32) M2C_FIELD(var_r5_10, s32 *, 0x18);
    M2C_FIELD(var_r4_10, f32 *, 0x34) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x1C);
    M2C_FIELD(var_r4_10, f32 *, 0x38) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x20);
    M2C_FIELD(var_r4_10, f32 *, 0x3C) = (f32) M2C_FIELD(var_r5_10, f32 *, 0x24);
    M2C_FIELD(var_r4_10, s16 *, 0x40) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x28);
    M2C_FIELD(var_r4_10, s16 *, 0x42) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2A);
    M2C_FIELD(var_r4_10, s16 *, 0x44) = (s16) M2C_FIELD(var_r5_10, s16 *, 0x2C);
    var_r5_10 += 0x18;
    if ((s32) M2C_FIELD(var_r5_10, s32 *, 0) < 0) {
        goto block_119;
    }
    var_r3_11 += 1;
    var_r5_10 += 0x18;
    var_r4_10 += 0x48;
    }
block_119:
    M2C_FIELD(temp_r3, s16 *, 0x126) = var_r3_11;
    SpawnScenePropChildren((u8 *) temp_r3, 3);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_120:
    SpawnScenePropChildren((u8 *) temp_r3, 0xD);
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_121:
    SpawnScenePropChildren((u8 *) temp_r3, 3);
    if (arg4 != 0) {
        goto block_123;
    }
    M2C_FIELD(temp_r3, s16 *, 0x124) = GetObjectNameId(M2C_FIELD(temp_r3, s16 *, 0x104), 0);
    M2C_FIELD(temp_r3, s32 *, 0x140) = SpawnTableObject(temp_r3, M2C_FIELD(temp_r3, s16 *, 0x104));
    fn_80094D18(M2C_FIELD(temp_r3, s32 *, 0x140) + 0x40, 0xD);
    M2C_FIELD(temp_r3, s32 *, 0x128) = 3;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 7;
    return;
block_123:
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_124:
    SpawnScenePropChildren((u8 *) temp_r3, 7);
    if (arg4 != 0) {
        goto block_126;
    }
    M2C_FIELD(temp_r3, s16 *, 0x124) = GetObjectNameId(M2C_FIELD(temp_r3, s16 *, 0x104), 0);
    M2C_FIELD(temp_r3, s32 *, 0x140) = SpawnTableObject(temp_r3, M2C_FIELD(temp_r3, s16 *, 0x104));
    fn_80094D18(M2C_FIELD(temp_r3, s32 *, 0x140) + 0x40, 8);
    M2C_FIELD(temp_r3, s32 *, 0x128) = 7;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 7;
    return;
block_126:
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0;
    return;
block_127:
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xD;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 3;
    return;
block_128:
    M2C_FIELD(temp_r3, f32 *, 0x10C) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xA;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 0;
    return;
block_129:
    M2C_FIELD(temp_r3, f32 *, 0x10C) = (f32) lbl_11_rodata_14B8;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xA;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 0;
    return;
block_130:
    SpawnScenePropChildren((u8 *) temp_r3, 4);
    M2C_FIELD(temp_r3, f32 *, 0x10C) = (f32) lbl_11_rodata_14BC;
    M2C_FIELD(temp_r3, s16 *, 0x100) = 0xA;
    M2C_FIELD(temp_r3, s32 *, 0x128) = 4;
block_131:
    return;
}

/* ---- NoOpStub_36FC8 ---- */
void NoOpStub_36FC8(void) {}

/* ---- ObjectDeathEffectDraw ---- */
void ObjectDeathEffectDraw(u8 *self) {
    s16 sv[3];
    Vec3 xyz;
    u8 buf2[0x40] __attribute__((aligned(16)));
    u8 buf[0x40] __attribute__((aligned(16)));
    s32 i;
    u8 *e;

    e = self + 0x144;
    if (*(s16 *) (self + 0x126) != 0) {
        sv[0] = *(s32 *) (self + 0x90);
        sv[1] = *(s32 *) (self + 0x94);
        sv[2] = *(s32 *) (self + 0x98);
        fn_80014E84(buf, sv, *(u8 *) (self + 0xac), self + 0x80);
        for (i = 0; i < *(s16 *) (self + 0x126); i++, e += 0x18) {
            sv[0] = *(s16 *) (e + 0x10);
            sv[1] = *(s16 *) (e + 0x12);
            sv[2] = *(s16 *) (e + 0x14);
            xyz.x = *(f32 *) (e + 0x4);
            xyz.y = *(f32 *) (e + 0x8);
            xyz.z = *(f32 *) (e + 0xc);
            fn_80014E84(buf2, sv, *(u8 *) (self + 0xac), &xyz);
            fn_800148BC(buf2, buf2, buf);
            fn_8015D214(buf2);
            fn_801621B0(*(s32 *) (e + 0x0), *(f32 *) (self + 0x108));
        }
    }
    if (*(u16 *) (self + 0x124) != 0 && *(u32 *) (self + 0x140) != 0) {
        SetFadeValue(*(f32 *) (self + 0x108));
        FlagBattleEnd();
        DrawModelInstance(self, *(s16 *) (self + 0x104), (void *) (*(u32 *) (self + 0x140) + 0x64), 0, 0, 0);
    }
}

/* ---- EffectUpdateDispatch ---- */
void EffectUpdateDispatch(u8* self) {
    u8* p = *(u8**)(self + 0x140);

    if (p != NULL) {
        fn_800940CC(p + 0x64, *(u8**)(self + 0x140) + 0x40,
                    GetTableSlotFieldB(*(s16*)(self + 0x104)));
        fn_80094654(*(u8**)(self + 0x140) + 0x40, lbl_11_rodata_14B0);
    }
    fn_8001FDE0(self);
    ((void (*)(u8*))lbl_11_data_1950[*(s16*)(self + 0x100)])(self);
}

/* ---- FreeEffectObject ---- */
void FreeEffectObject(void* p) {
    RemoveObjectChildren(ObjectArena, p);
    fn_8003CFD0(ObjectArena, p);
}

/* ---- FadeStateA ---- */
void FadeStateA(u8 *p) {
    if (*(f32 *)(p + 0x110) < lbl_11_rodata_14B0) {
        *(f32 *)(p + 0x108) = *(f32 *)(p + 0x110);
        if (*(f32 *)(p + 0x108) < lbl_11_rodata_14C0) {
            *(f32 *)(p + 0x108) = lbl_11_rodata_14C0;
        }
    } else {
        *(f32 *)(p + 0x108) = lbl_11_rodata_14B0;
    }
    *(f32 *)(p + 0x110) = *(f32 *)(p + 0x110) - FrameDeltaTime;
    if (!(*(f32 *)(p + 0x110) <= lbl_11_rodata_14C0)) {
        return;
    }
    *(s16 *)(p + 0x100) = *(s16 *)(p + 0x100) + 1;
}

/* ---- FadeStateB ---- */
void FadeStateB(u8 *p) {
    SetupEffectFade(p, 0, lbl_11_rodata_14C4, lbl_11_rodata_14B0, lbl_11_rodata_14B8,
               lbl_11_rodata_14C8);
    *(f32 *)(p + 0x110) = *(f32 *)(p + 0x110) + FrameDeltaTime;
    if (*(f32 *)(p + 0x110) > lbl_11_rodata_14B0) {
        *(f32 *)(p + 0x110) = lbl_11_rodata_14B0;
        SpawnSceneChildObject(*(u32 *)(p + 0x10), -*(s32 *)(p + 0x128), p + 0x80, p + 0x90, 0);
        *(s16 *)(p + 0x100) = *(s16 *)(p + 0x100) + 1;
    }
}

/* ---- FadeStateC ---- */
void FadeStateC(Obj *o) {
    f32 x = o->unk110;

    if (x < lbl_11_rodata_14B0) {
        o->unk108 = x;
        if (o->unk108 < lbl_11_rodata_14C0) {
            o->unk108 = lbl_11_rodata_14C0;
        }
    } else {
        o->unk108 = lbl_11_rodata_14B0;
    }
    o->unk110 = o->unk110 - FrameDeltaTime;
    if (o->unk110 <= lbl_11_rodata_14C0) {
        if (o->unk128 != 0) {
            SpawnSceneChildObject(o->unk10, -o->unk128, o->unk80, o->unk90, 0);
        }
        o->unk100++;
    }
}

/* ---- UpdateEffectFadeC ---- */
void UpdateEffectFadeC(u8 *p) {
    f32 s;
    s = *(f32 *) (p + 0x10C);
    SetupEffectFade(p, 2, lbl_11_rodata_14CC, lbl_11_rodata_14B8 * s,
                lbl_11_rodata_14C8 * s, lbl_11_rodata_14D0 * s);
    *(f32 *) (p + 0x114) = FrameDeltaTime * (lbl_11_rodata_14D4 * (f32) (GameRand16__Fi(0) % 100)) + *(f32 *) (p + 0x114);
    *(f32 *) (p + 0x110) = *(f32 *) (p + 0x110) + FrameDeltaTime;
    if (*(f32 *) (p + 0x110) > lbl_11_rodata_14B0) {
        *(f32 *) (p + 0x110) = lbl_11_rodata_14B0;
        *(s16 *) (p + 0x100) = *(s16 *) (p + 0x100) + 1;
    }
}

/* ---- FadeStateA_2 ---- */
void FadeStateA_2(u8 *p) {
    if (*(f32 *)(p + 0x110) < lbl_11_rodata_14B0) {
        *(f32 *)(p + 0x108) = *(f32 *)(p + 0x110);
        if (*(f32 *)(p + 0x108) < lbl_11_rodata_14C0) {
            *(f32 *)(p + 0x108) = lbl_11_rodata_14C0;
        }
    } else {
        *(f32 *)(p + 0x108) = lbl_11_rodata_14B0;
    }
    *(f32 *)(p + 0x110) = *(f32 *)(p + 0x110) - FrameDeltaTime;
    if (!(*(f32 *)(p + 0x110) <= lbl_11_rodata_14C0)) {
        return;
    }
    *(s16 *)(p + 0x100) = *(s16 *)(p + 0x100) + 1;
}

/* ---- FadeStateD ---- */
void FadeStateD(u8 *p) {
    u8 *q;

    SetupEffectFade(p, 0, lbl_11_rodata_14C4, lbl_11_rodata_14B0,
                lbl_11_rodata_14B8, lbl_11_rodata_14C8);
    q = *(u8 **)(p + 0x140);
    if (*(f32 *)(q + 0x58) <= lbl_11_rodata_14B0 || (s32)*(u8 *)(q + 0x60) == 1) {
        *(f32 *)(p + 0x110) = lbl_11_rodata_14B0;
        SpawnSceneChildObject(*(u32 *)(p + 0x10), -*(s32 *)(p + 0x128), p + 0x80,
                    p + 0x90, 0);
        *(s16 *)(p + 0x100) = *(s16 *)(p + 0x100) + 1;
    }
}

/* ---- UpdateEffectFadeB ---- */
void UpdateEffectFadeB(u8 *arg0) {
    f32 temp_f1;
    s16 temp_r0;
    s32 var_r5;
    u8 *var_r6;
    u8 *var_r7;
    u8 *var_r8;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x110);
    if (!(temp_f1 < lbl_11_rodata_14B0)) {
        goto block_3;
    }
    M2C_FIELD(arg0, f32 *, 0x108) = temp_f1;
    if (!(M2C_FIELD(arg0, f32 *, 0x108) < lbl_11_rodata_14C0)) {
        goto block_4;
    }
    M2C_FIELD(arg0, f32 *, 0x108) = (f32) lbl_11_rodata_14C0;
    goto block_4;
block_3:
    M2C_FIELD(arg0, f32 *, 0x108) = (f32) lbl_11_rodata_14B0;
block_4:
    if (!(M2C_FIELD(arg0, f32 *, 0x110) > lbl_11_rodata_14E0)) {
        goto block_6;
    }
    SetupEffectFade(arg0, 1, *(f32 *)&lbl_11_rodata_14E8, *(f32 *)&lbl_11_rodata_14E4, *(f32 *)&lbl_11_rodata_14B0, *(f32 *)&lbl_11_rodata_14C4);
block_6:
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) (M2C_FIELD(arg0, f32 *, 0x118) + FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x118) >= lbl_11_rodata_14EC)) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) lbl_11_rodata_14C0;
    fn_8009145C(0x3AU, (u32) (arg0 + 0x80), 0U, 0U, lbl_11_rodata_14B8, lbl_11_rodata_14C0);
block_8:
    var_r6 = arg0;
    var_r7 = arg0;
    var_r8 = arg0;
    var_r5 = 0;
    goto loop_10;
block_9:
    var_r5 += 1;
    M2C_FIELD(var_r6, f32 *, 0x268) = (f32) -((M2C_FIELD(arg0, f32 *, 0x11C) * FrameDeltaTime) - M2C_FIELD(var_r6, f32 *, 0x268));
    M2C_FIELD(var_r7, f32 *, 0x148) = (f32) (M2C_FIELD(var_r7, f32 *, 0x148) + (M2C_FIELD(var_r6, f32 *, 0x264) * FrameDeltaTime));
    M2C_FIELD(var_r7, f32 *, 0x14C) = (f32) (M2C_FIELD(var_r7, f32 *, 0x14C) + (M2C_FIELD(var_r6, f32 *, 0x268) * FrameDeltaTime));
    M2C_FIELD(var_r7, f32 *, 0x150) = (f32) (M2C_FIELD(var_r7, f32 *, 0x150) + (M2C_FIELD(var_r6, f32 *, 0x26C) * FrameDeltaTime));
    M2C_FIELD(var_r6, f32 *, 0x264) = (f32) (M2C_FIELD(var_r6, f32 *, 0x264) + (M2C_FIELD(var_r6, f32 *, 0x2F4) * FrameDeltaTime));
    M2C_FIELD(var_r6, f32 *, 0x268) = (f32) (M2C_FIELD(var_r6, f32 *, 0x268) + (M2C_FIELD(var_r6, f32 *, 0x2F8) * FrameDeltaTime));
    M2C_FIELD(var_r6, f32 *, 0x26C) = (f32) (M2C_FIELD(var_r6, f32 *, 0x26C) + (M2C_FIELD(var_r6, f32 *, 0x2FC) * FrameDeltaTime));
    var_r6 += 0xC;
    M2C_FIELD(var_r7, s16 *, 0x154) = (s16) (M2C_FIELD(var_r7, s16 *, 0x154) + M2C_FIELD(var_r8, s16 *, 0x384));
    M2C_FIELD(var_r7, s16 *, 0x156) = (s16) (M2C_FIELD(var_r7, s16 *, 0x156) + M2C_FIELD(var_r8, s16 *, 0x386));
    temp_r0 = M2C_FIELD(var_r8, s16 *, 0x388);
    var_r8 += 6;
    M2C_FIELD(var_r7, s16 *, 0x158) = (s16) (M2C_FIELD(var_r7, s16 *, 0x158) + temp_r0);
    var_r7 += 0x18;
loop_10:
    if (var_r5 < (s16) M2C_FIELD(arg0, s16 *, 0x126)) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) (M2C_FIELD(arg0, f32 *, 0x110) - FrameDeltaTime);
    if (!(M2C_FIELD(arg0, f32 *, 0x110) <= lbl_11_rodata_14C0)) {
        goto block_13;
    }
    M2C_FIELD(arg0, s16 *, 0x100) = (s16) (M2C_FIELD(arg0, s16 *, 0x100) + 1);
block_13:
    return;
}

/* ---- UpdateEffectFadeA ---- */
void UpdateEffectFadeA(u8 *p) {
    if (*(f32 *) (p + 0x110) > lbl_11_rodata_14E0) {
        SetupEffectFade(p, 0, lbl_11_rodata_14CC, lbl_11_rodata_14B0,
                    lbl_11_rodata_14F0, lbl_11_rodata_14E4);
    }
    *(f32 *) (p + 0x118) = *(f32 *) (p + 0x118) + FrameDeltaTime;
    if (*(f32 *) (p + 0x118) >= lbl_11_rodata_14E0) {
        *(f32 *) (p + 0x118) = lbl_11_rodata_14C0;
        fn_8009145C(0x39, p + 0x80, 0, 0, lbl_11_rodata_14B8,
                    lbl_11_rodata_14C0);
    }
    *(f32 *) (p + 0x110) = *(f32 *) (p + 0x110) - FrameDeltaTime;
    if (*(f32 *) (p + 0x110) <= lbl_11_rodata_14C0) {
        *(f32 *) (p + 0x110) = lbl_11_rodata_14B4;
        *(s16 *) (p + 0x100) = *(s16 *) (p + 0x100) + 1;
    }
}

/* ---- UpdateEffectEmitterA ---- */
void UpdateEffectEmitterA(u8 * __restrict arg0) {
    u8 *self = arg0;
    u8 sp_frame[76] __attribute__((aligned(16)));

    f32 temp_f1;
    f32 temp_f25;
    f32 temp_f25_2;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f31;
    s32 temp_r0;
    s32 var_r26;
    u8 *var_r28;
    u8 *var_r29;
    u8 *var_r30;

    M2C_FIELD(self, f32 *, 0x114) = (f32) lbl_11_rodata_14C0;
    M2C_FIELD(self, f32 *, 0x118) = (f32) lbl_11_rodata_14C0;
    M2C_FIELD(self, f32 *, 0x110) = (f32) lbl_11_rodata_14B0;
    M2C_FIELD(self, f32 *, 0x11C) = (f32) lbl_11_rodata_14F4;
    temp_f25 = M2C_FIELD(&lbl_802A2B50, f32 *, 0);
    temp_f26 = M2C_FIELD(&lbl_802A2B50, f32 *, 4);
    temp_f31 = M2C_FIELD(&lbl_802A2B50, f32 *, 8);
    temp_r0 = (fn_80015AB8(0) % 100) + 1;
    arg_sp1C = lbl_11_rodata_14C0;
    arg_sp18 = lbl_11_rodata_14C0;
    arg_sp20 = (lbl_11_rodata_14C8 * ((f32) temp_r0 / lbl_11_rodata_14F8)) + lbl_11_rodata_14B0;
    arg_sp10 = fn_80015AB8(0);
    arg_sp10 = fn_80015AB8(0);
    arg_sp14 = 0;
    fn_8001295C((s32) &arg_sp40, (s32) &arg_sp10, 4);
    fn_800131C4(&arg_sp24, &arg_sp18, &arg_sp40);
    temp_f25_2 = lbl_11_rodata_14C0;
    var_r29 = self;
    temp_f27 = lbl_11_rodata_14F8;
    temp_f28 = lbl_11_rodata_14B0;
    var_r28 = self;
    var_r30 = self + 0x144;
    var_r26 = 0;
    goto loop_2;
block_1:
    arg_sp30 = M2C_FIELD(var_r30, f32 *, 4) - (temp_f25 + arg_sp24);
    arg_sp34 = M2C_FIELD(var_r30, f32 *, 8) - (arg_sp28 + temp_f26);
    arg_sp34 = temp_f25_2;
    arg_sp38 = M2C_FIELD(var_r30, f32 *, 0xC) - (temp_f31 + arg_sp2C);
    fn_8015E904(&arg_sp30, &arg_sp30);
    temp_f1 = temp_f28 + ((f32) ((fn_80015AB8(0) % 100) + 1) / temp_f27);
    M2C_FIELD(var_r29, f32 *, 0x264) = (f32) (arg_sp30 * temp_f1);
    M2C_FIELD(var_r29, f32 *, 0x268) = (f32) (arg_sp34 * temp_f1);
    M2C_FIELD(var_r29, f32 *, 0x26C) = (f32) (arg_sp38 * temp_f1);
    M2C_FIELD(var_r28, s16 *, 0x384) = (s16) (0x80 - fn_80015AB8(0));
    var_r26 += 1;
    var_r30 += 0x18;
    M2C_FIELD(var_r28, s16 *, 0x388) = (s16) (0x80 - fn_80015AB8(0));
    var_r28 += 6;
    var_r29 += 0xC;
loop_2:
    if (var_r26 < (s16) M2C_FIELD(self, s16 *, 0x126)) {
        goto block_1;
    }
    M2C_FIELD(self, s16 *, 0x100) = (s16) (M2C_FIELD(self, s16 *, 0x100) + 1);
    return;
}

/* ---- UpdateEffectEmitterB ---- */
void UpdateEffectEmitterB(void *arg0) {
    u8 *self = (u8 *) arg0;
    f32 *c;
    f32 *rec;
    f32 *dst;
    u8 *src;
    s32 i;
    f32 temp_f1;
    f32 k;
    f32 t0;
    f32 t1;
    f32 t2;

    temp_f1 = M2C_FIELD(self, f32 *, 0x110);
    if (temp_f1 < lbl_11_rodata_14B0) {
        M2C_FIELD(self, f32 *, 0x108) = temp_f1;
        if (M2C_FIELD(self, f32 *, 0x108) < lbl_11_rodata_14C0) {
            M2C_FIELD(self, f32 *, 0x108) = lbl_11_rodata_14C0;
        }
    } else {
        M2C_FIELD(self, f32 *, 0x108) = lbl_11_rodata_14B0;
    }
    c = &FrameDeltaTime;
    k = M2C_FIELD(self, f32 *, 0x11C);
    rec = (f32 *) self;
    dst = (f32 *) self;
    src = self;
    for (i = 0; i < M2C_FIELD(self, s16 *, 0x126); i++) {
        M2C_FIELD(rec, f32 *, 0x268) = -((k * *c) - M2C_FIELD(rec, f32 *, 0x268));
        t0 = M2C_FIELD(rec, f32 *, 0x264) * *c;
        t1 = M2C_FIELD(rec, f32 *, 0x268) * *c;
        t2 = M2C_FIELD(rec, f32 *, 0x26C) * *c;
        M2C_FIELD(dst, f32 *, 0x148) = M2C_FIELD(dst, f32 *, 0x148) + t0;
        M2C_FIELD(dst, f32 *, 0x14C) = M2C_FIELD(dst, f32 *, 0x14C) + t1;
        M2C_FIELD(dst, f32 *, 0x150) = M2C_FIELD(dst, f32 *, 0x150) + t2;
        t0 = M2C_FIELD(rec, f32 *, 0x2F4) * *c;
        t1 = M2C_FIELD(rec, f32 *, 0x2F8) * *c;
        t2 = M2C_FIELD(rec, f32 *, 0x2FC) * *c;
        M2C_FIELD(rec, f32 *, 0x264) = M2C_FIELD(rec, f32 *, 0x264) + t0;
        M2C_FIELD(rec, f32 *, 0x268) = M2C_FIELD(rec, f32 *, 0x268) + t1;
        M2C_FIELD(rec, f32 *, 0x26C) = M2C_FIELD(rec, f32 *, 0x26C) + t2;
        M2C_FIELD(dst, s16 *, 0x154) = (s16) (M2C_FIELD(dst, s16 *, 0x154) + M2C_FIELD(src, s16 *, 0x384));
        M2C_FIELD(dst, s16 *, 0x156) = (s16) (M2C_FIELD(dst, s16 *, 0x156) + M2C_FIELD(src, s16 *, 0x386));
        M2C_FIELD(dst, s16 *, 0x158) = (s16) (M2C_FIELD(dst, s16 *, 0x158) + M2C_FIELD(src, s16 *, 0x388));
        rec = (f32 *) ((u8 *) rec + 0xC);
        dst = (f32 *) ((u8 *) dst + 0x18);
        src += 6;
    }
    M2C_FIELD(self, f32 *, 0x110) = M2C_FIELD(self, f32 *, 0x110) - FrameDeltaTime;
    if (M2C_FIELD(self, f32 *, 0x110) <= lbl_11_rodata_14C0) {
        M2C_FIELD(self, s16 *, 0x100) = (s16) (M2C_FIELD(self, s16 *, 0x100) + 1);
    }
}

/* ---- UpdateEffectEmitterC ---- */
void UpdateEffectEmitterC(u8 *arg0) {
    u8 sp_frame[16] __attribute__((aligned(16)));

    u8 *var_r29;
    f32 temp_f25_2;
    f32 __attribute__((aligned(16))) temp_f26_2;
    f32 temp_f29;
    f32 temp_f26;
    f32 temp_f27_2;
    f32 temp_f28;
    f32 temp_f27;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    s32 var_r27;
    s32 var_r27_2;
    u8 *temp_r27;
    u8 *var_r28;
    u8 *var_r28_2;
    f32 temp_f25;
    u8 *var_r29_2;
    u8 *var_r30;
    u8 *var_r30_2;

    M2C_FIELD(arg0, f32 *, 0x114) = (f32) lbl_11_rodata_14C0;
    temp_r27 = arg0 + 0x144;
    if (!(fn_80015AB8(0) & 7)) {
        goto block_5;
    }
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) lbl_11_rodata_14FC;
    var_r30 = temp_r27;
    temp_f30 = lbl_11_rodata_14C0;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_14B0;
  var_r28 = arg0;
     var_r29 = arg0;
    temp_f28 = lbl_11_rodata_14F8;
    temp_f27 = lbl_11_rodata_1504;
    var_r27 = 0;
    temp_f26 = lbl_11_rodata_1500;
    temp_f25 = lbl_11_rodata_1508;
    goto loop_3;
block_2:
    arg_sp10 = M2C_FIELD(var_r30, f32 *, 4) - temp_f30;
    arg_sp14 = M2C_FIELD(var_r30, f32 *, 8) - temp_f30;
    arg_sp18 = M2C_FIELD(var_r30, f32 *, 0xC) - temp_f30;
    fn_8015E904(&arg_sp10, &arg_sp10);
    temp_f2 = ((temp_f27 * ((f32) ((fn_80015AB8(0) % 100) + 1) / temp_f28)) + temp_f26) * M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(var_r29, f32 *, 0x264) = (f32) (arg_sp10 * temp_f2);
    M2C_FIELD(var_r29, f32 *, 0x268) = (f32) (arg_sp14 * temp_f2);
    M2C_FIELD(var_r29, f32 *, 0x26C) = (f32) (arg_sp18 * temp_f2);
    M2C_FIELD(var_r29, f32 *, 0x2F4) = (f32) (temp_f25 * M2C_FIELD(var_r29, f32 *, 0x264));
    M2C_FIELD(var_r29, f32 *, 0x2F8) = (f32) (temp_f25 * M2C_FIELD(var_r29, f32 *, 0x268));
    M2C_FIELD(var_r29, f32 *, 0x2FC) = (f32) (temp_f25 * M2C_FIELD(var_r29, f32 *, 0x26C));
    M2C_FIELD(var_r28, s16 *, 0x384) = (s16) (0x400 - (fn_80015AB8(0) & 0x7FF));
    var_r27 += 1;
    var_r30 += 0x18;
    M2C_FIELD(var_r28, s16 *, 0x388) = (s16) (0x400 - (fn_80015AB8(0) & 0x7FF));
    var_r28 += 6;
    var_r29 += 0xC;
loop_3:
    if (var_r27 < (s16) M2C_FIELD(arg0, s16 *, 0x126)) {
        goto block_2;
    }
    goto block_8;
block_5:
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) lbl_11_rodata_150C;
    var_r28_2 = temp_r27;
    temp_f26_2 = lbl_11_rodata_14C0;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) lbl_11_rodata_1510;
    var_r29_2 = arg0;
    temp_f27_2 = lbl_11_rodata_1514;
    var_r30_2 = arg0;
    temp_f29 = lbl_11_rodata_14F8;
    var_r27_2 = 0;
    temp_f30_2 = lbl_11_rodata_1518;
    temp_f31 = lbl_11_rodata_14BC;
    temp_f25_2 = lbl_11_rodata_151C;
    goto loop_7;
block_6:
    arg_sp10 = M2C_FIELD(var_r28_2, f32 *, 4) - temp_f26_2;
    arg_sp14 = M2C_FIELD(var_r28_2, f32 *, 8) - temp_f27_2;
    arg_sp18 = M2C_FIELD(var_r28_2, f32 *, 0xC) - temp_f26_2;
    fn_8015E904(&arg_sp10, &arg_sp10);
    temp_f2_2 = ((temp_f30_2 * ((f32) ((fn_80015AB8(0) % 100) + 1) / temp_f29)) + temp_f31) * M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(var_r29_2, f32 *, 0x264) = (f32) (arg_sp10 * temp_f2_2);
    M2C_FIELD(var_r29_2, f32 *, 0x268) = (f32) (arg_sp14 * temp_f2_2);
    M2C_FIELD(var_r29_2, f32 *, 0x26C) = (f32) (arg_sp18 * temp_f2_2);
    M2C_FIELD(var_r29_2, f32 *, 0x2F4) = (f32) (temp_f25_2 * M2C_FIELD(var_r29_2, f32 *, 0x264));
    M2C_FIELD(var_r29_2, f32 *, 0x2F8) = (f32) (temp_f25_2 * M2C_FIELD(var_r29_2, f32 *, 0x268));
    M2C_FIELD(var_r29_2, f32 *, 0x2FC) = (f32) (temp_f25_2 * M2C_FIELD(var_r29_2, f32 *, 0x26C));
    M2C_FIELD(var_r30_2, s16 *, 0x384) = (s16) (0x200 - (fn_80015AB8(0) & 0x4FF));
    var_r28_2 += 0x18;
    var_r29_2 += 0xC;
    var_r27_2 += 1;
    M2C_FIELD(var_r30_2, s16 *, 0x388) = (s16) (0x200 - (fn_80015AB8(0) & 0x4FF));
    var_r30_2 += 6;
loop_7:
    if (var_r27_2 < (s16) M2C_FIELD(arg0, s16 *, 0x126)) {
        goto block_6;
    }
block_8:
    M2C_FIELD(arg0, s16 *, 0x100) = (s16) (M2C_FIELD(arg0, s16 *, 0x100) + 1);
    return;
}

/* ---- SetupEffectFade ---- */
s32 SetupEffectFade(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    u8 sp_frame[96] __attribute__((aligned(16)));

    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s16 var_r3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_ret;
    f32 var_f30;
    u32 var_r6;

    M2C_FIELD(arg0, f32 *, 0x114) = (f32) (M2C_FIELD(arg0, f32 *, 0x114) + FrameDeltaTime);
    M2C_ERROR(/* unknown instruction: cror eq, gt, eq */);
    if (M2C_FIELD(arg0, f32 *, 0x114) != farg0) {
        goto block_25;
    }
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) lbl_11_rodata_14C0;
    temp_ret = fn_80015AB8(0);
    temp_r3 = temp_ret;
  arg_sp2C = lbl_11_rodata_14C0;
     temp_r0 = (temp_ret / 100) * 0x64;
  arg_sp30 = ((farg3 - farg2) * ((f32) ((temp_r3 - temp_r0) + 1) / lbl_11_rodata_14F8)) + farg2;
     arg_sp28 = lbl_11_rodata_14C0;
    arg_sp10 = fn_80015AB8(0);
    if ((s32) (u8) (!arg1) == 1) {
        goto block_3;
    }
    var_r3 = (s16) fn_80015AB8(0);
    goto block_4;
block_3:
    var_r3 = (fn_80015AB8(0) & 0x7FFF) + 0x8000;
block_4:
    arg_sp10 = var_r3;
    arg_sp14 = 0;
    fn_8001295C((s32) &arg_sp50, (s32) &arg_sp10, 4);
    fn_800131C4(&arg_sp34, &arg_sp28, &arg_sp50);
    var_f30 = lbl_11_rodata_14B0;
    arg_sp40 = M2C_FIELD(arg0, f32 *, 0x80) + arg_sp34;
    arg_sp44 = M2C_FIELD(arg0, f32 *, 0x84) + arg_sp38;
    arg_sp48 = M2C_FIELD(arg0, f32 *, 0x88) + arg_sp3C;
    if (arg1 == 1) {
        goto block_13;
    }
    if (arg1 >= 1) {
        goto block_7;
    }
    goto block_9;
block_7:
    if (!(arg1 < 3)) {
        goto block_9;
    }
    goto block_17;
block_9:
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x104);
    if (temp_r0_2 < 0x40) {
        goto block_12;
    }
    if (temp_r0_2 > 0x5F) {
        goto block_12;
    }
    var_r6 = 0x227;
    goto block_24;
block_12:
    var_r6 = 0x235;
    goto block_24;
block_13:
    temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x104);
    if (temp_r0_3 < 0x40) {
        goto block_16;
    }
    if (temp_r0_3 > 0x5F) {
        goto block_16;
    }
    var_r6 = 0x228;
    goto block_24;
block_16:
    var_r6 = 0x236;
    goto block_24;
block_17:
    temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x104);
    if (temp_r0_4 < 0x40) {
        goto block_20;
    }
    if (0x5F < temp_r0_4) {
        goto block_20;
    }
    var_r6 = 0x22A;
    goto block_23;
block_20:
    if ((s32) (fn_80015AB8(0) & 1) == 1) {
        goto block_22;
    }
    var_r6 = 0x230;
    goto block_23;
block_22:
    var_r6 = 0x23B;
block_23:
    var_f30 = lbl_11_rodata_14B8;
block_24:
    fn_800D335C((u32) &arg_sp18, 0U, 0U, var_r6, (u32) &arg_sp40, 0U, 0U, 1U, farg1);
    arg_sp20 = arg_sp18;
    arg_sp24 = arg_sp1C;
    fn_800D23DC(&arg_sp20, var_f30);
    return 1;
block_25:
    return 0;
}

/* ---- SpawnScenePropChildren ---- */
void SpawnScenePropChildren(u8 *obj, u32 mode) {
    f32 pos[3];
    u8 h[8];
    u8 b13a[8];
    u8 d13b[8];
    u8 c13c[8];
    u8 d13d[8];
    u8 e13e[8];
    u8 f13f[8];
    u8 b1[8];
    u8 d1[8];
    u8 b2[8];
    u8 d2[8];
    u8 b3[8];
    u8 d3[8];
    u8 b4[8];
    u8 d4[8];
    u8 b5[8];
    u8 d5[8];
    u8 b6[8];
    u8 d6[8];
    u8 b7[8];
    u8 d7[8];
    u8 b8[8];
    u8 d8[8];
    u8 b9[8];
    u8 b11a[8];
    u8 b11b[8];
    u8 b11c[8];
    u8 b11d[8];

    u32 v;

    v = 0;
    W(h + 0, v);
    switch (v) {
    case 0:
        v = -1;
        break;
    }
    W(h + 4, v);
    pos[0] = *(f32 *) (obj + 0x80);
    pos[1] = *(f32 *) (obj + 0x84);
    pos[2] = *(f32 *) (obj + 0x88);
    pos[1] = *(f32 *) (obj + 0x84) + lbl_11_rodata_14B0;
    switch (mode) {
    case 13:
        fn_800D335C(b13a, 0, 0, 0xD7, pos, obj + 0x138, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b13a + 0));
        W(h + 4, *(u32 *) (b13a + 4));
        W(d13b + 0, *(u32 *) (b13a + 0));
        W(d13b + 4, *(u32 *) (b13a + 4));
        fn_800D23DC(d13b, lbl_11_rodata_14B4);
        if (*(s16 *) (obj + 0x104) == 0x3C) {
            W(c13c + 0, *(u32 *) (h + 0));
            W(c13c + 4, *(u32 *) (h + 4));
            fn_800D27A8(c13c, lbl_11_rodata_14E8);
        }
        fn_800D335C(d13d, h, 0, 0x230, pos, obj + 0x138, 0,
                    *(s16 *) (obj + 0x104) == 0x3C ? lbl_11_rodata_14E8 : lbl_11_rodata_14B0, 1);
        W(e13e + 0, *(u32 *) (h + 0));
        W(e13e + 4, *(u32 *) (h + 4));
        fn_800D23DC(e13e, lbl_11_rodata_14B4);
        W(f13f + 0, *(u32 *) (h + 0));
        W(f13f + 4, *(u32 *) (h + 4));
        fn_800D2718(f13f, lbl_11_rodata_14EC);
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 1:
        fn_800D335C(b1, 0, 0, 0x230, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b1 + 0));
        W(h + 4, *(u32 *) (b1 + 4));
        W(d1 + 0, *(u32 *) (b1 + 0));
        W(d1 + 4, *(u32 *) (b1 + 4));
        fn_800D23DC(d1, lbl_11_rodata_14B4);
        fn_8009145C(0x38, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 2:
        fn_800D335C(b2, 0, 0, 0x230, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b2 + 0));
        W(h + 4, *(u32 *) (b2 + 4));
        W(d2 + 0, *(u32 *) (b2 + 0));
        W(d2 + 4, *(u32 *) (b2 + 4));
        fn_800D23DC(d2, lbl_11_rodata_14B4);
        fn_8009145C(0x39, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 3:
        fn_800D335C(b3, 0, 0, 0x231, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b3 + 0));
        W(h + 4, *(u32 *) (b3 + 4));
        W(d3 + 0, *(u32 *) (b3 + 0));
        W(d3 + 4, *(u32 *) (b3 + 4));
        fn_800D23DC(d3, lbl_11_rodata_14B4);
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 4:
        fn_800D335C(b4, 0, 0, 0x233, pos, 0, 0, lbl_11_rodata_14C8, 1);
        W(h + 0, *(u32 *) (b4 + 0));
        W(h + 4, *(u32 *) (b4 + 4));
        W(d4 + 0, *(u32 *) (b4 + 0));
        W(d4 + 4, *(u32 *) (b4 + 4));
        fn_800D23DC(d4, lbl_11_rodata_14B4);
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 5:
        fn_800D335C(b5, 0, 0, 0x222, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b5 + 0));
        W(h + 4, *(u32 *) (b5 + 4));
        W(d5 + 0, *(u32 *) (b5 + 0));
        W(d5 + 4, *(u32 *) (b5 + 4));
        fn_800D23DC(d5, lbl_11_rodata_14B4);
        fn_8009145C(0x45, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 6:
        fn_800D335C(b6, 0, 0, 0x222, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b6 + 0));
        W(h + 4, *(u32 *) (b6 + 4));
        W(d6 + 0, *(u32 *) (b6 + 0));
        W(d6 + 4, *(u32 *) (b6 + 4));
        fn_800D23DC(d6, lbl_11_rodata_14B4);
        fn_8009145C(0x46, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 7:
        fn_800D335C(b7, 0, 0, 0x223, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b7 + 0));
        W(h + 4, *(u32 *) (b7 + 4));
        W(d7 + 0, *(u32 *) (b7 + 0));
        W(d7 + 4, *(u32 *) (b7 + 4));
        fn_800D23DC(d7, lbl_11_rodata_14B4);
        fn_8009145C(0x47, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 8:
        fn_800D335C(b8, 0, 0, 0x224, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b8 + 0));
        W(h + 4, *(u32 *) (b8 + 4));
        W(d8 + 0, *(u32 *) (b8 + 0));
        W(d8 + 4, *(u32 *) (b8 + 4));
        fn_800D23DC(d8, lbl_11_rodata_14B4);
        fn_8009145C(0x47, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 9:
    case 10:
        {
            f32 one = lbl_11_rodata_14B0;
            fn_800D335C(b9, 0, 0, 0x18, pos, 0, 0, one, 1);
        }
        fn_8009145C(0x3A, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    case 11:
    case 12:
        fn_800D335C(b11a, 0, 0, 0x18, pos, 0, 0, lbl_11_rodata_14B0, 1);
        fn_800D335C(b11b, 0, 0, 0x24E, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b11b + 0));
        W(h + 4, *(u32 *) (b11b + 4));
        fn_800D335C(b11c, 0, 0, 0x24F, pos, 0, 0, lbl_11_rodata_14B0, 1);
        W(h + 0, *(u32 *) (b11c + 0));
        W(h + 4, *(u32 *) (b11c + 4));
        W(b11d + 0, *(u32 *) (b11c + 0));
        W(b11d + 4, *(u32 *) (b11c + 4));
        fn_800D2718(b11d, lbl_11_rodata_14B0);
        fn_8009145C(0x47, obj + 0x80, lbl_11_rodata_14B0, lbl_11_rodata_14C0, 0, 0);
        break;
    default:
        break;
    }
out:
    return;
}
