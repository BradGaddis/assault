#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern f32 fn_8015ECE4(void *);
extern f32 fn_80020510(void *, void *);
extern f32 fn_80065284(void *, void *, void *, s32, f32);
extern void fn_80094654(void *, f32);
extern void fn_80024194(void *, void *, f32);
extern void fn_8015E8DC(void *, void *, f32);
extern void fn_800CC4C0(void *, void *, void *, s32, s32, void *, s32, f32, f32);
extern void fn_800FE83C(s32, s32, f32, f32, f32);
typedef struct { s32 a; s32 b; s32 c; } Vec3i;

extern s32 CheckObjectFHit();     /* extern */
extern M2C_UNK SpawnBarrierEffect();                 /* extern */
extern M2C_UNK SpawnImpactEffect();                   /* extern */
extern s32 UpdateObjectLifeState();                       /* extern */
extern s32 GetAngleFromEntry(); /* extern */
extern s32 GetEffectIdFromEntry();                               /* extern */
extern M2C_UNK RotateTowardTarget();      /* extern */
extern s32 StepAngleToward();                     /* extern */
__declspec(section ".data") extern M2C_UNK lbl_11_bss_10;
__declspec(section ".data") extern M2C_UNK lbl_11_bss_3C;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_D64;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_D70;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_D7C;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_D88;
__declspec(section ".data") extern const f32 lbl_11_rodata_E90;
__declspec(section ".data") extern const f32 lbl_11_rodata_E98;
__declspec(section ".data") extern const f32 lbl_11_rodata_EA4;
__declspec(section ".data") extern const f32 lbl_11_rodata_EA8;
__declspec(section ".data") extern const f32 lbl_11_rodata_ED8;
__declspec(section ".data") extern const f32 lbl_11_rodata_EE4;
__declspec(section ".data") extern const f32 lbl_11_rodata_EE8;
__declspec(section ".data") extern const f32 lbl_11_rodata_F00;
__declspec(section ".data") extern const f32 lbl_11_rodata_F04;
__declspec(section ".data") extern const f32 lbl_11_rodata_F08;
__declspec(section ".data") extern const f32 lbl_11_rodata_F0C;
__declspec(section ".data") extern const f32 lbl_11_rodata_F10;
__declspec(section ".data") extern const f32 lbl_11_rodata_F14;
__declspec(section ".data") extern const f32 lbl_11_rodata_F18;
__declspec(section ".data") extern const f32 lbl_11_rodata_F1C;
__declspec(section ".data") extern const f32 lbl_11_rodata_F20;
__declspec(section ".data") extern const f32 lbl_11_rodata_F24;
__declspec(section ".data") extern const f32 lbl_11_rodata_F28;
__declspec(section ".data") extern const f32 lbl_11_rodata_F2C;
__declspec(section ".data") extern const f32 lbl_11_rodata_F30;
extern volatile f32 lbl_80385AF8;
extern s32 lbl_80385AFC;
extern f32 FrameDeltaTime;

void UpdateObjectF(u8 *arg0) {
    f32 __m2c_bw1;
    f32 __m2c_bw2;
    f32 __m2c_bw3;
    f32 __m2c_bw4;
    u8 sp_frame[276] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame + 0x20))
#define arg_sp10 (*(f32 *)(sp_frame - 0x10))
#define arg_sp14 (*(M2C_UNK *)(sp_frame - 0xC))
#define arg_sp18 (*(M2C_UNK *)(sp_frame - 0x8))
#define arg_sp20 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp28 (*(f32 *)(sp_frame + 0x8))
#define arg_sp2C (*(f32 *)(sp_frame + 0xC))
#define arg_sp30 (*(f32 *)(sp_frame + 0x10))
#define arg_sp34 (*(f32 *)(sp_frame + 0x14))
#define arg_sp38 (*(f32 *)(sp_frame + 0x18))
#define arg_sp3C (*(f32 *)(sp_frame + 0x1C))
#define arg_sp40 (*(s32 *)(sp_frame + 0x20))
#define arg_sp44 (*(s32 *)(sp_frame + 0x24))
#define arg_sp48 (*(s32 *)(sp_frame + 0x28))
#define arg_sp4C (*(s32 *)(sp_frame + 0x2C))
#define arg_sp50 (*(s32 *)(sp_frame + 0x30))
#define arg_sp54 (*(s32 *)(sp_frame + 0x34))
#define arg_sp60 (*(s32 *)(sp_frame + 0x40))
#define arg_sp64 (*(s32 *)(sp_frame + 0x44))
#define arg_sp68 (*(s32 *)(sp_frame + 0x48))
#define arg_sp70 (*(s32 *)(sp_frame + 0x50))
#define arg_sp74 (*(s32 *)(sp_frame + 0x54))
#define arg_sp78 (*(s32 *)(sp_frame + 0x58))
#define arg_sp80 (*(s32 *)(sp_frame + 0x60))
#define arg_sp88 (*(s32 *)(sp_frame + 0x68))
#define arg_sp90 (*(f32 *)(sp_frame + 0x70))
#define arg_sp94 (*(f32 *)(sp_frame + 0x74))
#define arg_sp98 (*(f32 *)(sp_frame + 0x78))
#define arg_spA0 (*(M2C_UNK *)(sp_frame + 0x80))
#define arg_spB0 (*(f32 *)(sp_frame + 0x90))
#define arg_spB4 (*(f32 *)(sp_frame + 0x94))
#define arg_spB8 (*(f32 *)(sp_frame + 0x98))
#define arg_spC0 (*(f32 *)(sp_frame + 0xA0))
#define arg_spC4 (*(f32 *)(sp_frame + 0xA4))
#define arg_spC8 (*(f32 *)(sp_frame + 0xA8))
#define arg_spD0 (*(M2C_UNK *)(sp_frame + 0xB0))
#define arg_spE0 (*(M2C_UNK *)(sp_frame + 0xC0))
#define arg_spE4 (*(s16 *)(sp_frame + 0xC6))
#define arg_spE8 (*(M2C_UNK *)(sp_frame + 0xC8))
#define arg_sp114 (*(M2C_UNK *)(sp_frame + 0xF4))
#define arg_sp11C (*(M2C_UNK *)(sp_frame + 0xFC))
#define arg_sp120 (*(f32 *)(sp_frame + 0x100))

    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_fratio;
    f32 temp_fmax;
    f32 temp_fret;
    s32 d64a, d64b, d64c, d70a, d70b, d70c;
    s16 temp_s16_de;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_r28;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r0;
    s32 var_r28;
    u32 temp_r3;
    u32 temp_ret;
    u32 temp_ret_2;

    temp_s16_de = M2C_FIELD(arg0, s16 *, 0xDE);
    if (temp_s16_de > 0) {
        fn_800FE83C(0, GetEffectIdFromEntry(M2C_FIELD(arg0, s32 *, 0x11C)), M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x84), M2C_FIELD(arg0, f32 *, 0x88));
    }
    fn_8001FDE0(arg0);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1AC) != 0U) {
        fn_80093B80((u32) (arg0 + 0x2B4), (u32) (arg0 + 0x1DC), (u32) (arg0 + 0x1B0));
        var_f1 = lbl_11_rodata_F00 * M2C_FIELD(arg0, f32 *, 0x140);
        if (var_f1 < lbl_11_rodata_E90) {
            *((s32 *) &var_f1) = lbl_11_rodata_E90;
        }
        fn_80094654(arg0 + 0x1b0, var_f1);
    }
    M2C_FIELD(arg0, f32 *, 0x324) = (f32) (M2C_FIELD(arg0, f32 *, 0x324) - (lbl_11_rodata_F04 * FrameDeltaTime * FrameDeltaTime));
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(arg0, f32 *, 0x324));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(arg0, f32 *, 0x320));
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x328));
    temp_ret = fn_8001DB04(0U);
    temp_r3 = temp_ret;
    if (temp_r3 == 0) {
        M2C_FIELD(arg0, f32 *, 0x148) = (f32) lbl_11_rodata_F08;
    } else {
        fn_8015E8A8(&arg_spD0, temp_r3 + 0x80, arg0 + 0x80);
        var_f1_2 = fn_8015ECE4(&arg_spD0);
        M2C_FIELD(arg0, f32 *, 0x148) = var_f1_2;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) lbl_11_rodata_E98;
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) lbl_11_rodata_E98;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) lbl_11_rodata_E98;
    fn_80024194(arg0, &arg_spC0, var_f1_2);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), f32 *, 0xD0));
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), f32 *, 0xD4));
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x88);
    temp_f1 = temp_f2 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), f32 *, 0xD8);
    M2C_FIELD(arg0, f32 *, 0x88) = temp_f1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), f32 *, 0xD0) = (f32) lbl_11_rodata_E98;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), f32 *, 0xD4) = (f32) lbl_11_rodata_E98;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A0), f32 *, 0xD8) = (f32) lbl_11_rodata_E98;
    fn_80024194(M2C_FIELD(arg0, void **, 0x1A0), &arg_spC0, temp_f1);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_spC0);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_spC4);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x88);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (temp_f1_2 + arg_spC8);
    if (GetAngleFromEntry(M2C_FIELD(arg0, s32 *, 0x11C), &arg_sp28, &arg_sp10, &arg_sp14, temp_f1_2) < 0) {
        var_r0 = 1;
    } else {
        temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x88) - arg_sp30;
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x80) - arg_sp28;
        arg_sp3C = temp_f1_3;
        arg_sp34 = temp_f2_2;
        arg_sp38 = lbl_11_rodata_E98;
        if (fn_80020510(&arg_sp34, &arg_sp34) <= arg_sp10) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
            temp_f5 = arg_sp34 * arg_sp10;
            temp_f4 = arg_sp38 * arg_sp10;
            temp_f3 = arg_sp3C * arg_sp10;
            temp_f2_3 = arg_sp28 + temp_f5;
            arg_sp34 = temp_f5;
            arg_sp38 = temp_f4;
            arg_sp3C = temp_f3;
            arg_sp28 = temp_f2_3;
            arg_sp2C += temp_f4;
            arg_sp30 += temp_f3;
            M2C_FIELD(arg0, f32 *, 0x80) = temp_f2_3;
            M2C_FIELD(arg0, f32 *, 0x88) = arg_sp30;
        }
    }
    if (var_r0 == 0) {
        M2C_FIELD(arg0, f32 *, 0x140) = (f32) lbl_11_rodata_E98;
        M2C_FIELD(arg0, f32 *, 0x328) = (f32) lbl_11_rodata_E98;
        M2C_FIELD(arg0, f32 *, 0x320) = (f32) lbl_11_rodata_E98;
    }
    fn_80067828(M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x88), lbl_11_rodata_F0C);
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) & 0xFFFE);
    temp_f31 = lbl_11_rodata_F18;
    temp_f28 = lbl_11_rodata_E98;
    temp_f29 = lbl_11_rodata_F10;
    var_r28 = 0;
    temp_f30 = lbl_11_rodata_EA8;
loop_17:
    arg_spB0 = temp_f28;
    arg_spB4 = temp_f29;
    arg_spB8 = temp_f30;
    fn_8015D214((s32) (arg0 + 0x40));
    fn_8015EA1C(&arg_spB0, &arg_spB0);
    temp_fratio = fn_80065284(&arg_spB0, &arg_sp114, arg0, 0x20, lbl_11_rodata_F14);
    if ((temp_fratio > temp_f28) && (arg_sp120 < temp_f31)) {
        M2C_FIELD(arg0, f32 *, 0x140) = temp_f28;
        M2C_FIELD(arg0, f32 *, 0x328) = temp_f28;
        M2C_FIELD(arg0, f32 *, 0x320) = temp_f28;
        fn_8015E8DC(&arg_spB0, &arg_sp11C, temp_fratio);
        if (arg_spB4 < temp_f28) {
            arg_spB4 = lbl_11_rodata_E98;
        }
        var_r28 += 1;
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + arg_spB0);
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) + arg_spB4);
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + arg_spB8);
        M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 1);
        if (var_r28 < 2) {
            goto loop_17;
        }
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x140);
    if ((temp_f0 > lbl_11_rodata_E98) && ((s32) M2C_FIELD(arg0, s32 *, 0x344) == -1)) {
        M2C_FIELD(arg0, s32 *, 0x344) = fn_800911D4(0x1EU, (u32) (arg0 + 0x80), 0U, (u32) arg0, lbl_11_rodata_E90, lbl_11_rodata_E98);
    } else if (lbl_11_rodata_E98 == temp_f0) {
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x344);
        if (temp_r3_2 != -1) {
            M2C_FIELD(arg0, s32 *, 0x344) = fn_80091020((u32) temp_r3_2, lbl_11_rodata_E98);
        }
    }
    temp_f2_4 = M2C_FIELD(arg0, f32 *, 0x34C);
    if (temp_f2_4 > lbl_11_rodata_E98) {
        M2C_FIELD(arg0, f32 *, 0x34C) = (f32) (temp_f2_4 - FrameDeltaTime);
        if (M2C_FIELD(arg0, f32 *, 0x34C) <= lbl_11_rodata_E98) {
            M2C_FIELD(arg0, f32 *, 0x34C) = (f32) lbl_11_rodata_E98;
            temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x348);
            if (temp_r3_3 != -1) {
                M2C_FIELD(arg0, s32 *, 0x348) = fn_80091020((u32) temp_r3_3, lbl_11_rodata_E98);
            }
        }
    }
    temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x140);
    if (lbl_11_rodata_E98 < temp_f1_4) {
        temp_f31_2 = fn_8015ECE4(arg0 + 0x320);
        M2C_FIELD(&lbl_11_bss_10, s8 *, 0x20) = 3;
        M2C_FIELD(&lbl_11_bss_10, s16 *, 0x28) = 0x45;
        M2C_FIELD(&lbl_11_bss_10, s8 *, 0x2A) = 4;
        M2C_FIELD(&lbl_11_bss_10, s32 *, 0x24) = 0x770;
        M2C_FIELD(&lbl_11_bss_10, void **, 0) = arg0;
        fn_8015E8DC((u8 *)&lbl_11_bss_10 + 4, arg0 + 0x320, lbl_11_rodata_F1C / temp_f31_2);
        M2C_FIELD(&lbl_11_bss_10, f32 *, 4) = (f32) (M2C_FIELD(&lbl_11_bss_10, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0x80));
        M2C_FIELD(&lbl_11_bss_10, f32 *, 8) = (f32) (M2C_FIELD(&lbl_11_bss_10, f32 *, 8) + M2C_FIELD(arg0, f32 *, 0x84));
        M2C_FIELD(&lbl_11_bss_10, f32 *, 0xC) = (f32) (M2C_FIELD(&lbl_11_bss_10, f32 *, 0xC) + M2C_FIELD(arg0, f32 *, 0x88));
        fn_8015E8DC((u8 *)&lbl_11_bss_10 + 0x10, arg0 + 0x320, lbl_11_rodata_F20 / temp_f31_2);
        M2C_FIELD(&lbl_11_bss_10, f32 *, 0x10) = (f32) (M2C_FIELD(&lbl_11_bss_10, f32 *, 0x10) + M2C_FIELD(&lbl_11_bss_10, f32 *, 4));
        M2C_FIELD(&lbl_11_bss_10, f32 *, 0x14) = (f32) (M2C_FIELD(&lbl_11_bss_10, f32 *, 0x14) + M2C_FIELD(&lbl_11_bss_10, f32 *, 8));
        M2C_FIELD(&lbl_11_bss_10, f32 *, 0x18) = (f32) (M2C_FIELD(&lbl_11_bss_10, f32 *, 0x18) + M2C_FIELD(&lbl_11_bss_10, f32 *, 0xC));
        temp_f2_5 = M2C_FIELD(arg0, f32 *, 0x144);
        if (temp_f2_5 > lbl_11_rodata_E98) {
            M2C_FIELD(arg0, f32 *, 0x144) = (f32) (temp_f2_5 - FrameDeltaTime);
            if (M2C_FIELD(arg0, f32 *, 0x144) < lbl_11_rodata_E98) {
                M2C_FIELD(arg0, f32 *, 0x144) = (f32) lbl_11_rodata_E98;
            }
        } else if (CheckObjectFHit(&lbl_11_bss_3C, 0x4000, &arg_spA0) > 0) {
            M2C_FIELD(arg0, f32 *, 0x144) = (f32) lbl_11_rodata_E90;
            fn_8009145C(0x37U, (u32) (arg0 + 0x80), 0U, 0U, lbl_11_rodata_E90, lbl_11_rodata_E98);
        }
    }
    arg_sp90 = M2C_FIELD(arg0, f32 *, 0x80);
    temp_f1_5 = M2C_FIELD(arg0, f32 *, 0x84);
    arg_sp94 = temp_f1_5;
    temp_f1_6 = M2C_FIELD(arg0, f32 *, 0x88);
    arg_sp98 = temp_f1_6;
    arg_sp94 = temp_f1_5 + lbl_11_rodata_EA4;
    temp_ret_2 = fn_80066520((u32) &arg_sp90, (u32) &arg_spE0, 0U, 0x20U, temp_f1_6);
    temp_fret = (*( f32 *)(void *)&(temp_ret_2));
    fn_80067728(temp_ret_2, (u32) (u64) temp_ret_2);
    RotateTowardTarget(&arg_sp80, arg0 + 0x90, &arg_spE8);
    M2C_FIELD(arg0, s32 *, 0x98) = StepAngleToward(M2C_FIELD(arg0, s32 *, 0x98), arg_sp88, (s32) (lbl_80385AFC << 6) / 256);
    M2C_FIELD(arg0, s32 *, 0x90) = StepAngleToward(M2C_FIELD(arg0, s32 *, 0x90), arg_sp80, (s32) (lbl_80385AFC << 6) / 256);
    temp_f2_6 = M2C_FIELD(arg0, f32 *, 0x84) - temp_fret;
    M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) & 0xFFFFF7FF);
    if (temp_f2_6 < lbl_11_rodata_E98) {
        M2C_FIELD(arg0, f32 *, 0x84) = (f32) (M2C_FIELD(arg0, f32 *, 0x84) - temp_f2_6);
        M2C_FIELD(arg0, f32 *, 0x324) = (f32) lbl_11_rodata_E98;
        M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 0x800);
    }
    d64a = *(s32 *)((u8 *)&lbl_11_rodata_D64 + 0);
    d64b = *(s32 *)((u8 *)&lbl_11_rodata_D64 + 4);
    d64c = *(s32 *)((u8 *)&lbl_11_rodata_D64 + 8);
    d70a = *(s32 *)((u8 *)&lbl_11_rodata_D70 + 0);
    d70b = *(s32 *)((u8 *)&lbl_11_rodata_D70 + 4);
    d70c = *(s32 *)((u8 *)&lbl_11_rodata_D70 + 8);
    arg_sp70 = d64a; arg_sp74 = d64b; arg_sp78 = d64c;
    arg_sp60 = d70a; arg_sp64 = d70b; arg_sp68 = d70c;
    temp_r28 = (((u16) M2C_FIELD(arg0, u16 *, 0x122) >> 0xBU) & 1) ^ 1;
    fn_8015D214((s32) (arg0 + 0x40));
    fn_8015EA1C(&arg_sp70, &arg_sp70);
    fn_8015EA1C(&arg_sp60, &arg_sp60);
    temp_fmax = M2C_FIELD(arg0, f32 *, 0x140) * lbl_80385AF8;
    if (temp_fmax <= lbl_11_rodata_F00) {
        temp_fmax = lbl_11_rodata_F00;
    }
    if (M2C_FIELD(arg0, u16 *, 0x122) & 0x1000) {
        temp_fmax = lbl_11_rodata_E98;
    }
    fn_800CC4C0(arg0 + 0x32C, arg0, &arg_sp70, (s32) arg_spE4, (s32) temp_r28, NULL, 1, temp_fmax, lbl_11_rodata_E90);
    fn_800CC4C0(arg0 + 0x338, arg0, &arg_sp60, (s32) arg_spE4, (s32) temp_r28, NULL, 1, temp_fmax, lbl_11_rodata_E90);
    if (M2C_FIELD(arg0, u16 *, 0x122) & 0x1000) {
        temp_f1_7 = M2C_FIELD(arg0, f32 *, 0x1A8);
        if (temp_f1_7 < lbl_11_rodata_E90) {
            if (temp_f1_7 < lbl_11_rodata_ED8) {
                M2C_FIELD(arg0, f32 *, 0x84) = (f32) ((lbl_11_rodata_F24 * FrameDeltaTime) + M2C_FIELD(arg0, f32 *, 0x84));
            }
            if (lbl_11_rodata_E98 == M2C_FIELD(arg0, f32 *, 0x1A8)) {
                arg_sp4C = M2C_FIELD(&lbl_11_rodata_D7C, s32 *, 0);
                arg_sp50 = M2C_FIELD(&lbl_11_rodata_D7C, s32 *, 4);
                arg_sp54 = M2C_FIELD(&lbl_11_rodata_D7C, s32 *, 8);
                fn_8015D214((s32) (arg0 + 0x40));
                fn_8015EA1C(&arg_sp4C, &arg_sp4C);
                fn_800D335C((u32) &arg_sp20, 0U, 0U, 0xC1U, (u32) &arg_sp4C, 0U, 0U, 1U, lbl_11_rodata_EA8);
            }
            M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) + FrameDeltaTime);
            if (M2C_FIELD(arg0, f32 *, 0x1A8) >= lbl_11_rodata_E90) {
                M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) lbl_11_rodata_E90;
            }
        }
    } else {
        temp_f1_8 = M2C_FIELD(arg0, f32 *, 0x1A8);
        if (temp_f1_8 > lbl_11_rodata_E98) {
            if (temp_f1_8 < lbl_11_rodata_ED8) {
                M2C_FIELD(arg0, f32 *, 0x84) = (f32) ((lbl_11_rodata_F24 * FrameDeltaTime) + M2C_FIELD(arg0, f32 *, 0x84));
            }
            temp_f1_9 = M2C_FIELD(arg0, f32 *, 0x1A8);
            if (temp_f1_9 <= lbl_11_rodata_E90) {
                if (lbl_11_rodata_E90 == temp_f1_9) {
                    arg_sp40 = M2C_FIELD(&lbl_11_rodata_D88, s32 *, 0);
                    arg_sp44 = M2C_FIELD(&lbl_11_rodata_D88, s32 *, 4);
                    arg_sp48 = M2C_FIELD(&lbl_11_rodata_D88, s32 *, 8);
                    fn_8015D214((s32) (arg0 + 0x40));
                    fn_8015EA1C(&arg_sp40, &arg_sp40);
                    fn_800D335C((u32) &arg_sp18, 0U, 0U, 0xC1U, (u32) &arg_sp40, 0U, 0U, 1U, lbl_11_rodata_EA8);
                }
                M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x1A8) - FrameDeltaTime);
                if (M2C_FIELD(arg0, f32 *, 0x1A8) < lbl_11_rodata_E98) {
                    M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) lbl_11_rodata_E98;
                }
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1A4) = (s32) ((lbl_11_rodata_F28 * M2C_FIELD(arg0, f32 *, 0x140) * (f32) lbl_80385AFC * lbl_11_rodata_F2C) + (f32) M2C_FIELD(arg0, s32 *, 0x1A4));
    fn_8015D214((s32) (arg0 + 0x40));
    fn_8015D840((s32) &lbl_11_rodata_EE8, (s32) &lbl_11_rodata_EE4, (s32) &lbl_11_rodata_E98);
    fn_8015D25C(arg0 + 0x160);
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        if (!(M2C_FIELD(arg0, u16 *, 0x122) & 2)) {
            M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFE);
            M2C_FIELD(arg0, u16 *, 0x122) = (u16) (M2C_FIELD(arg0, u16 *, 0x122) | 2);
            M2C_FIELD(arg0, f32 *, 0x134) = (f32) lbl_11_rodata_E98;
            SpawnBarrierEffect(arg0, &lbl_11_rodata_E98);
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        }
    } else {
        if (UpdateObjectLifeState(arg0, M2C_FIELD(arg0, s32 *, 0x11C)) < 0) {
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
            return;
        }
        if (M2C_FIELD(arg0, f32 *, 0x84) < lbl_11_rodata_F30) {
            SpawnImpactEffect(arg0, M2C_FIELD(arg0, s32 *, 0x11C));
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        }
    }
}
