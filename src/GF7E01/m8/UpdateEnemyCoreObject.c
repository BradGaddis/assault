#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern M2C_UNK ComputePitchYawFromEntry();                   /* extern */
extern M2C_UNK SetDrawColorFromEntry();    /* extern */
extern void SyncEnemyToParent();
__declspec(section ".data") extern f32 lbl_11_rodata_8B4;
__declspec(section ".data") extern f32 lbl_11_rodata_8C8;
__declspec(section ".data") extern f32 lbl_11_rodata_8E0;
__declspec(section ".data") extern f32 lbl_11_rodata_8E4;
__declspec(section ".data") extern f32 lbl_11_rodata_8E8;
__declspec(section ".data") extern f32 lbl_11_rodata_8EC;
__declspec(section ".data") extern f32 lbl_11_rodata_8F0;
__declspec(section ".data") extern f32 lbl_11_rodata_8F4;
__declspec(section ".data") extern f32 lbl_11_rodata_8F8;
__declspec(section ".data") extern const f32 lbl_11_rodata_8FC;
extern M2C_UNK lbl_802A2B50;
extern f32 FrameDeltaTime;
extern M2C_UNK lbl_80386170;

void UpdateEnemyCoreObject(u8 *arg0) {
    f32 __m2c_bw1;
    f32 __m2c_bw2;
    f32 __m2c_bw3;
    u8 sp_frame[52] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp30 (*(M2C_UNK *)(sp_frame + 0x10))
#define arg_sp40 (*(M2C_UNK *)(sp_frame + 0x20))
#define arg_sp50 (*(f32 *)(sp_frame + 0x30))
#define arg_sp54 (*(f32 *)(sp_frame + 0x34))
#define arg_sp58 (*(f32 *)(sp_frame + 0x38))

    f32 temp_f31;
    f32 temp_f31_2;
    s32 var_r28;
    s32 var_r6;
    u32 *var_r6_2;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_ret;
    u32 temp_ret_2;
    u8 var_r5;
    u8 var_r5_2;
    u8 *temp_r27;
    u8 *temp_r30;
    u8 *temp_r3_2;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *var_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x38);
    if (((s32) M2C_FIELD(temp_r30, u8 *, 4) != (s32) M2C_FIELD(arg0, s32 *, 0x4C)) || (temp_r3 = M2C_FIELD(temp_r30, u32 *, 0), (((u32) (temp_r3 + 0x10000) == 0xFFFF) != 0)) || (temp_r3 != (u32) M2C_FIELD(arg0, u32 *, 0x50))) {
        RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
        fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        return;
    }
    fn_801269FC(NULL, &arg_sp40);
    *((s32 *) &arg_sp50) = lbl_11_rodata_8C8;
    arg_sp54 = lbl_11_rodata_8C8;
    arg_sp58 = lbl_11_rodata_8E0;
    fn_8015D1C4();
    temp_ret = fn_8015D484(M2C_FIELD(temp_r30, u32 *, 0x94));
    fn_8015D2A4(M2C_FIELD(temp_r30, u32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
    fn_8015EAE8(&arg_sp50, &arg_sp50);
    fn_8015E874(&arg_sp30, temp_r30 + 0x80, &arg_sp50);
    fn_8015E904(&arg_sp20, &arg_sp50);
    fn_8015E8A8(&arg_sp50, &arg_sp40, &arg_sp30);
    fn_8015E904(&arg_sp50, &arg_sp50);
    if (fn_8015ECBC(&arg_sp20, &arg_sp50) > lbl_11_rodata_8E4) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
    switch (temp_r0) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) lbl_11_rodata_8C8;
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) lbl_11_rodata_8C8;
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) lbl_11_rodata_8E8;
        SetDrawColorFromEntry(temp_r30 + 0x90, arg0 + 0x70, &lbl_11_rodata_8C8, lbl_11_rodata_8C8);
        M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        /* fallthrough */
    case 1:
        SetDrawColorFromEntry(temp_r30 + 0x90, arg0 + 0x70);
        fn_8015E8A8(&arg_sp50, &arg_sp40, temp_r30 + 0x80);
        __m2c_bw1 = (fn_8015ECE4());
        if ((*( f32 *)(void *)&__m2c_bw1) < lbl_11_rodata_8EC) {
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            fn_8015E904(arg0 + 0x70, &arg_sp50);
            fn_8015E8DC(arg0 + 0x90, arg0 + 0x70, (s32) &lbl_11_rodata_8F0);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) -((lbl_11_rodata_8F0 * FrameDeltaTime) - M2C_FIELD(arg0, f32 *, 0xBC));
        if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_11_rodata_8F4) {
            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) lbl_11_rodata_8F4;
            if (var_r6 != 0) {
                fn_8015E8A8(&arg_sp50, &arg_sp40, temp_r30 + 0x80);
                fn_8015E904(arg0 + 0x70, &arg_sp50);
                fn_8015E8DC(arg0 + 0x90, arg0 + 0x70, (s32) &lbl_11_rodata_8F0);
                __m2c_bw2 = (fn_8015ECE4());
                temp_f31 = (*( f32 *)(void *)&__m2c_bw2);
                fn_8015E904(arg0 + 0x70, arg0 + 0x90);
                M2C_FIELD(arg0, f32 *, 0xC0) = (f32) lbl_11_rodata_8F8;
                fn_8015E8DC(arg0 + 0xA0, arg0 + 0x70, (s32) &FrameDeltaTime);
                M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
            }
        }
        break;
    case 3:
        temp_r3_2 = arg0 + 0x80;
        fn_8015E874(temp_r3_2, temp_r3_2, arg0 + 0xA0);
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) - FrameDeltaTime);
        if (M2C_FIELD(arg0, f32 *, 0xC0) < lbl_11_rodata_8C8) {
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 4:
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) ((lbl_11_rodata_8F0 * FrameDeltaTime) + M2C_FIELD(arg0, f32 *, 0xBC));
        if (M2C_FIELD(arg0, f32 *, 0xBC) > lbl_11_rodata_8FC) {
            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) lbl_11_rodata_8FC;
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) lbl_11_rodata_8F4;
            temp_ret_2 = CreateObject(ObjectArena, (s32) arg0, -1, 0x100);
            temp_r3_3 = temp_ret_2;
            if (temp_r3_3) {
                var_r30 = M2C_FIELD(temp_r3_3, void **, 0x10);
                fn_8002010C(temp_r3_3, 4U, (*( f32 *)(void *)&(temp_ret_2)));
                M2C_FIELD(temp_r3_3, s16 *, 0xDC) = fn_80067D2C(0xAAU, temp_r3_3, 0U, temp_r3_3 + 0x40, 0x19FFU);
                M2C_FIELD(temp_r3_3, s8 *, 0xAC) = 2;
                M2C_FIELD(temp_r3_3, s32 *, 0xA8) = 0x69C;
                temp_r3_4 = (unsigned char *) (temp_r3_3 + 0x9C);
                M2C_FIELD(temp_r3_3, unsigned int **, 0x20) = (unsigned int *) (&SyncEnemyToParent);
                M2C_FIELD(temp_r3_3, u16 *, 6) = (u16) (M2C_FIELD(temp_r3_3, u16 *, 6) & 0xFFFE);
                fn_8015E8DC(temp_r3_4, temp_r3_4, (s32) &SyncEnemyToParent);
                M2C_FIELD(temp_r3_3, f32 *, 0xEC) = (f32) lbl_11_rodata_8F0;
                M2C_FIELD(temp_r3_3, s16 *, 0xE0) = 0x2710;
                M2C_FIELD(temp_r3_3, s16 *, 0xDE) = (s16) M2C_FIELD(temp_r3_3, s16 *, 0xE0);
                M2C_FIELD(temp_r3_3, f32 *, 0x80) = (f32) M2C_FIELD(var_r30, f32 *, 0x60);
                M2C_FIELD(temp_r3_3, f32 *, 0x84) = (f32) M2C_FIELD(var_r30, f32 *, 0x64);
                M2C_FIELD(temp_r3_3, f32 *, 0x88) = (f32) M2C_FIELD(var_r30, f32 *, 0x68);
                ComputePitchYawFromEntry(temp_r3_3 + 0x90, var_r30 + 0x70);
                fn_800D335C((u32) &arg_sp10, (u32) &lbl_80386170, temp_r3_3, 0x2A3U, 0U, 0U, 2U, 1U, lbl_11_rodata_8B4);
                var_r5 = 0;
                var_r6_2 = M2C_FIELD(&lbl_80386170, u32 **, 0);
                if ((var_r6_2 != NULL) && ((u32) *var_r6_2 == (u32) M2C_FIELD(&lbl_80386170, u32 *, 4))) {
                    var_r5 = 1;
                }
                if (var_r5 != 0) {
                    var_r5_2 = 0;
                    if ((var_r6_2 != NULL) && ((u32) *var_r6_2 == (u32) M2C_FIELD(&lbl_80386170, u32 *, 4))) {
                        var_r5_2 = 1;
                    }
                    if (var_r5_2 != 0) {

                    } else {
                        var_r6_2 = NULL;
                    }
                    temp_r27 = M2C_FIELD(var_r6_2, void **, 0x1D8);
                    var_r28 = 0;
                    do {
                        fn_800F4DC8(temp_r27, var_r28, M2C_FIELD(var_r30, s32 *, 0x3C) + 0x80);
                        var_r28 += 1;
                        var_r30 += 4;
                    } while (var_r28 < 3);
                }
            }
            M2C_FIELD(arg0, u32 *, 0x48) = temp_r3_3;
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 5:
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) - FrameDeltaTime);
        if (M2C_FIELD(arg0, f32 *, 0xC0) < lbl_11_rodata_8C8) {
            fn_8003CFD0((u32) ObjectArena, M2C_FIELD(arg0, u32 *, 0x48));
            M2C_FIELD(arg0, f32 *, 0x90) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x94) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 6:
        M2C_FIELD(arg0, f32 *, 0xBC) = (f32) -((lbl_11_rodata_8F0 * FrameDeltaTime) - M2C_FIELD(arg0, f32 *, 0xBC));
        if (M2C_FIELD(arg0, f32 *, 0xBC) < lbl_11_rodata_8F4) {
            M2C_FIELD(arg0, f32 *, 0xBC) = (f32) lbl_11_rodata_8F4;
            fn_8015E8A8(&arg_sp50, arg0 + 0x80, arg0 + 0x90);
            __m2c_bw3 = (fn_8015ECE4());
            temp_f31_2 = (*( f32 *)(void *)&__m2c_bw3);
            fn_8015E904(arg0 + 0x70, &arg_sp50);
            M2C_FIELD(arg0, f32 *, 0xC0) = (f32) lbl_11_rodata_8B4;
            fn_8015E8DC(arg0 + 0xA0, arg0 + 0x70, (s32) &FrameDeltaTime);
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
        }
        break;
    case 7:
        temp_r3_5 = arg0 + 0x80;
        fn_8015E874(temp_r3_5, temp_r3_5, arg0 + 0xA0);
        M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC0) - FrameDeltaTime);
        if (M2C_FIELD(arg0, f32 *, 0xC0) < lbl_11_rodata_8C8) {
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            fn_8015E8A8(&arg_sp50, &arg_sp40, temp_r30 + 0x80);
            fn_8015E904(arg0 + 0x70, &arg_sp50);
            fn_8015E8DC(arg0 + 0x90, arg0 + 0x70, (s32) &lbl_11_rodata_8F0);
            M2C_FIELD(arg0, u32 *, 0x34) = 1U;
        }
        break;
    }
    fn_8015E874(arg0 + 0x60, &arg_sp30, arg0 + 0x80);
}
