#pragma opt_common_subs off

#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern void CheckSummonedObjectState(void *);
__declspec(section ".data") extern const f32 lbl_11_rodata_92C;
__declspec(section ".data") extern const f32 lbl_11_rodata_950;
__declspec(section ".data") extern const f32 lbl_11_rodata_960;
__declspec(section ".data") extern const f32 lbl_11_rodata_964;
__declspec(section ".data") extern const f32 lbl_11_rodata_968;
__declspec(section ".data") extern const f32 lbl_11_rodata_96C;
extern void *lbl_80386450;

extern void fn_80020288(void *, s32);
extern void fn_800D335C(void *, s32, void *, s32, void *, s32, s32, s32, f32);
extern void fn_800D2EF8(void *, void *);

void *SpawnSummonedObject(u8 *arg0, s32 arg1) {
    u8 sp_frame[0x40] __attribute__((aligned(16)));
#define arg_sp10 (*(void **)(sp_frame + 0x0))
#define arg_sp14 (*(s32 *)(sp_frame + 0x4))
#define arg_sp18 (*(s32 *)(sp_frame + 0x8))
#define arg_sp1C (*(s32 *)(sp_frame + 0xC))
#define arg_sp20 (*(s32 *)(sp_frame + 0x10))
#define arg_sp24 (*(s32 *)((u8 *)sp_frame + 0x14))
#define arg_sp28 (*(s32 *)(sp_frame + 0x18))
#define arg_sp2C (*(s32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(s32 *)(sp_frame + 0x20))
#define arg_sp34 (*(s32 *)(sp_frame + 0x24))
#define arg_sp38 (*(s32 *)(sp_frame + 0x28))
#define arg_sp3C (*(s32 *)(sp_frame + 0x2C))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))

    void *temp_r3;
    void *temp_r4;
    s32 v27_a, v27_b;
    s32 v28_a, v28_b;
    s32 v29_a, v29_b;

    temp_r4 = lbl_80386450;
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r4 = *(void **)((u8 *)temp_r4 + 0x10C);
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r3 = (void *)CreateObject(ObjectArena, (u32)temp_r4, -1, 0x50);
    if (temp_r3 != 0) {
        fn_80020288(temp_r3, 0);
        *(void (**)(void *))((u8 *)temp_r3 + 0x20) = (void (*)(void *))CheckSummonedObjectState;
        M2C_FIELD(temp_r3, void **, 0x4C) = arg0;
        M2C_FIELD(temp_r3, s32 *, 0x3C) = *(u8 *)(arg0 + 4);
        M2C_FIELD(temp_r3, s32 *, 0x40) = *(s32 *)arg0;
        if (arg1 == 0x71) goto case_280;
        asm {
            bge check_range
            b case_27F
        }
    check_range:
        asm {
            cmpwi r29, 0x73
            bge case_27F
            b case_281
        }

    case_27F:
        {
            f32 *p92 = (f32 *)&lbl_11_rodata_92C;
            arg_sp40 = *p92;
            arg_sp44 = *p92;
            arg_sp48 = lbl_11_rodata_960;
            fn_800D335C(&arg_sp38, 0, arg0, 0x27F, &arg_sp40, 0, 0, 1, lbl_11_rodata_964);
        }
        M2C_FIELD(temp_r3, s32 *, 0x44) = arg_sp38;
        M2C_FIELD(temp_r3, s32 *, 0x48) = arg_sp3C;
        v27_b = M2C_FIELD(temp_r3, s32 *, 0x44);
        v27_a = M2C_FIELD(temp_r3, s32 *, 0x48);
        arg_sp30 = v27_b;
        arg_sp34 = v27_a;
        fn_800D2EF8(&arg_sp30, arg0 + 0x40);
        M2C_FIELD(temp_r3, f32 *, 0x38) = lbl_11_rodata_964;
        goto done;
    case_280:
        {
            f32 *p92 = (f32 *)&lbl_11_rodata_92C;
            arg_sp40 = *p92;
            arg_sp44 = *p92;
            arg_sp48 = lbl_11_rodata_950;
            fn_800D335C(&arg_sp28, 0, arg0, 0x280, &arg_sp40, 0, 0, 1, lbl_11_rodata_968);
        }
        M2C_FIELD(temp_r3, s32 *, 0x44) = arg_sp28;
        M2C_FIELD(temp_r3, s32 *, 0x48) = arg_sp2C;
        v28_b = M2C_FIELD(temp_r3, s32 *, 0x44);
        v28_a = M2C_FIELD(temp_r3, s32 *, 0x48);
        arg_sp20 = v28_b;
        arg_sp24 = v28_a;
        fn_800D2EF8(&arg_sp20, arg0 + 0x40);
        M2C_FIELD(temp_r3, f32 *, 0x38) = lbl_11_rodata_964;
        goto done;
    case_281:
        {
            f32 *p92 = (f32 *)&lbl_11_rodata_92C;
            arg_sp40 = *p92;
            arg_sp44 = *p92;
            arg_sp48 = lbl_11_rodata_96C;
            fn_800D335C(&arg_sp18, 0, arg0, 0x281, &arg_sp40, 0, 0, 1, lbl_11_rodata_950);
        }
        M2C_FIELD(temp_r3, s32 *, 0x44) = arg_sp18;
        M2C_FIELD(temp_r3, s32 *, 0x48) = arg_sp1C;
        v29_b = M2C_FIELD(temp_r3, s32 *, 0x44);
        v29_a = M2C_FIELD(temp_r3, s32 *, 0x48);
        arg_sp10 = (void *)v29_b;
        arg_sp14 = v29_a;
        fn_800D2EF8(&arg_sp10, arg0 + 0x40);
        M2C_FIELD(temp_r3, f32 *, 0x38) = lbl_11_rodata_964;
    done:
        ;
    }
    return temp_r3;
}
