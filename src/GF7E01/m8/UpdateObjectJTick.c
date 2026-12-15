#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 GetObjectParamFloat();               /* extern */
extern s32 StepAngleToward();           /* extern */
extern M2C_UNK SolveBallisticVelocity(); /* extern */
extern s32 IsInputDisabled();                            /* extern */
extern s32 fn_80015AB8();                    /* extern */
void *fn_8001DB04(M2C_UNK);                         /* extern */
extern s32 fn_8001DBB8();                           /* extern */
extern f32 fn_80020510();            /* extern */
extern M2C_UNK fn_800911D4(); /* extern */
extern M2C_UNK fn_80094B80();   /* extern */
extern M2C_UNK fn_800D2718();     /* extern */
extern M2C_UNK fn_800D2D78();         /* extern */
extern M2C_UNK fn_800D2EF8();         /* extern */
extern M2C_UNK fn_800D32DC(); /* extern */
extern M2C_UNK fn_800D335C(); /* extern */
extern M2C_UNK fn_8015D214();                 /* extern */
extern M2C_UNK fn_8015E8A8();          /* extern */
extern M2C_UNK fn_8015E8DC();   /* extern */
extern M2C_UNK fn_8015E904();                  /* extern */
extern M2C_UNK fn_8015EAE8();                  /* extern */
extern f32 fn_8015ECE4();                   /* extern */
extern s32 fn_8015F1BC();                          /* extern */
extern const f32 lbl_11_rodata_107C;
extern const f32 lbl_11_rodata_1080;
extern const f32 lbl_11_rodata_1084;
extern const f32 lbl_11_rodata_1088;
extern const f32 lbl_11_rodata_108C;
extern const f32 lbl_11_rodata_1090;
extern const f32 lbl_11_rodata_1094;
extern const f32 lbl_11_rodata_1098;
extern const f32 lbl_11_rodata_109C;
extern const f32 lbl_11_rodata_10A0;
extern const f32 lbl_11_rodata_10A4;
extern const f32 lbl_11_rodata_10A8;
extern const f32 lbl_11_rodata_10AC;
extern const f32 lbl_11_rodata_10B0;
extern const f32 lbl_11_rodata_10B4;
extern f32 lbl_11_rodata_10B8;
extern const f32 lbl_11_rodata_10BC;
extern const f32 lbl_11_rodata_10C0;
extern const f32 lbl_11_rodata_10C4;
extern const f32 lbl_11_rodata_10C8;
extern const f32 lbl_11_rodata_10CC;
extern const f32 lbl_11_rodata_10D0;
extern const f32 lbl_11_rodata_10D4;
extern const f32 lbl_11_rodata_10D8;
extern const f32 lbl_11_rodata_10DC;
extern const f32 lbl_11_rodata_10E0;
extern const f32 lbl_11_rodata_10E4;
extern f32 lbl_80385AF8;
extern s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern f32 FrameDeltaTime;

s32 UpdateObjectJTick(void *arg0, u32 arg1, s32 *arg2) {
    u8 sp_frame[272] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x10))
#define arg_sp10 (*(f32* *)(sp_frame + 0x0))
#define arg_sp14 (*(s32 *)(sp_frame + 0x4))
#define arg_sp18 (*(f32* *)(sp_frame + 0x8))
#define arg_sp1C (*(s32 *)(sp_frame + 0xc))
#define arg_sp20 (*(f32* *)(sp_frame + 0x10))
#define arg_sp24 (*(s32 *)(sp_frame + 0x14))
#define arg_sp28 (*(M2C_UNK *)(sp_frame + 0x18))
#define arg_sp30 (*(f32* *)(sp_frame + 0x20))
#define arg_sp34 (*(s32 *)(sp_frame + 0x24))
#define arg_sp38 (*(f32* *)(sp_frame + 0x28))
#define arg_sp3C (*(s32 *)(sp_frame + 0x2c))
#define arg_sp40 (*(f32* *)(sp_frame + 0x30))
#define arg_sp44 (*(s32 *)(sp_frame + 0x34))
#define arg_sp48 (*(M2C_UNK *)(sp_frame + 0x38))
#define arg_sp50 (*(f32* *)(sp_frame + 0x40))
#define arg_sp54 (*(s32 *)(sp_frame + 0x44))
#define arg_sp58 (*(f32* *)(sp_frame + 0x48))
#define arg_sp5C (*(s32 *)(sp_frame + 0x4c))
#define arg_sp60 (*(f32* *)(sp_frame + 0x50))
#define arg_sp64 (*(s32 *)(sp_frame + 0x54))
#define arg_sp68 (*(M2C_UNK *)(sp_frame + 0x58))
#define arg_sp70 (*(f32* *)(sp_frame + 0x60))
#define arg_sp74 (*(s32 *)(sp_frame + 0x64))
#define arg_sp78 (*(M2C_UNK *)(sp_frame + 0x68))
#define arg_sp80 (*(f32* *)(sp_frame + 0x70))
#define arg_sp84 (*(s32 *)(sp_frame + 0x74))
#define arg_sp88 (*(M2C_UNK *)(sp_frame + 0x78))
#define arg_sp90 (*(f32* *)(sp_frame + 0x80))
#define arg_sp94 (*(s32 *)(sp_frame + 0x84))
#define arg_sp98 (*(f32 *)(sp_frame + 0x88))
#define arg_spA4 (*(f32 *)(sp_frame + 0x94))
#define arg_spB0 (*(f32 *)(sp_frame + 0xa0))
#define arg_spC0 (*(f32 *)(sp_frame + 0xb0))
#define arg_spC4 (*(f32 *)(sp_frame + 0xb4))
#define arg_spC8 (*(f32 *)(sp_frame + 0xb8))
#define arg_spD0 (*(f32 *)(sp_frame + 0xc0))
#define arg_spD4 (*(f32 *)(sp_frame + 0xc4))
#define arg_spD8 (*(f32 *)(sp_frame + 0xc8))
#define arg_spE0 (*(f32 *)(sp_frame + 0xd0))
#define arg_spE4 (*(f32 *)(sp_frame + 0xd4))
#define arg_spE8 (*(f32 *)(sp_frame + 0xd8))
#define arg_spF0 (*(f32 *)(sp_frame + 0xe0))
#define arg_spF4 (*(f32 *)(sp_frame + 0xe4))
#define arg_spF8 (*(f32 *)(sp_frame + 0xe8))
#define arg_sp100 (*(f32 *)(sp_frame + 0xf0))
#define arg_sp108 (*(f32 *)(sp_frame + 0xf8))
#define arg_sp110 (*(f32 *)(sp_frame + 0x100))
#define arg_sp114 (*(f32 *)(sp_frame + 0x104))
#define arg_sp118 (*(f32 *)(sp_frame + 0x108))

    f32 *temp_r4;
    f32 *temp_r4_2;
    f32 *temp_r5;
    f32 *temp_r5_2;
    f32 *temp_r5_6;
    f32 *temp_r5_7;
    f32 *temp_r6;
    f32 *temp_r6_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_4;
    f32 temp_f31_5;
    f32 temp_f31_6;
    f32 temp_f31_7;
    f32 temp_f31_8;
    f32 temp_f31_9;
    f32 temp_f31_10;
    f32 temp_f31_11;
    f32 temp_f31_12;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_c2;
    s32 temp_r0_c1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r29;
    s32 temp_r3_2;
    s32 var_r30;
    u16 temp_r3_4;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 *temp_r31;
    u8 *temp_r3;
    u8 *temp_r3_3;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;

    temp_r31 = M2C_FIELD(arg0, void **, 0x10);
    if ((u32) (M2C_FIELD(temp_r31, s32 *, 0) + 0x10000) == 0xFFFF) {
        return 0;
    }
    if (M2C_FIELD(temp_r31, s16 *, 0xDE) <= 0) {
        return 0;
    }
    if (arg1 == 0U) {
        if ((s32) *arg2 == 1) {
            M2C_FIELD(arg0, s32 *, 8) = 1;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 1U) {
        temp_r0 = *arg2;
        if (temp_r0 == 1) {
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x180) != 0U) {
                fn_80094B80(temp_r31 + 0x184, 1, &lbl_11_rodata_107C, lbl_11_rodata_107C);
            }
            fn_800D335C(&arg_sp88, temp_r31 + 0x328, temp_r31, 0x163, 0, 0, 0, 1, lbl_11_rodata_1080);
            temp_r5 = M2C_FIELD(temp_r31, f32 **, 0x328);
            temp_r0_13 = M2C_FIELD(temp_r31, s32 *, 0x32C);
            arg_sp80 = temp_r5;
            arg_sp84 = temp_r0_13;
            fn_800D2EF8(&arg_sp80, temp_r31 + 0x2A0, temp_r5);
            fn_800D335C(&arg_sp78, temp_r31 + 0x320, temp_r31, 0x163, 0, 0, 0, 1, lbl_11_rodata_1080);
            temp_r5_2 = M2C_FIELD(temp_r31, f32 **, 0x320);
            temp_r0_14 = M2C_FIELD(temp_r31, s32 *, 0x324);
            arg_sp70 = temp_r5_2;
            arg_sp74 = temp_r0_14;
            fn_800D2EF8(&arg_sp70, temp_r31 + 0x2E0, temp_r5_2);
            return 1;
        }
        if (temp_r0 == 2) {
            M2C_FIELD(temp_r31, u16 *, 6) = (u16) (M2C_FIELD(temp_r31, u16 *, 6) | 2);
            return 1;
        }
        if (temp_r0 == 3) {
            temp_f3 = M2C_FIELD(temp_r31, f32 *, 0x128);
            temp_f0_8 = lbl_11_rodata_1080;
            if (temp_f3 < temp_f0_8) {
                M2C_FIELD(temp_r31, f32 *, 0x128) = (f32) ((lbl_80385B00 * lbl_11_rodata_1084) + temp_f3);
                if (M2C_FIELD(temp_r31, f32 *, 0x128) >= temp_f0_8) {
                    M2C_FIELD(temp_r31, f32 *, 0x128) = temp_f0_8;
                    M2C_FIELD(arg0, s32 *, 8) = 3;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) ((lbl_11_rodata_108C * ((f32) fn_80015AB8(3) / lbl_11_rodata_1090)) + lbl_11_rodata_1088);
                }
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 5U) {
        temp_r0_2 = *arg2;
        if (temp_r0_2 == 1) {
            M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 0x200);
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (lbl_11_rodata_108C + ((f32) fn_80015AB8(3) / lbl_11_rodata_1090));
            return 1;
        }
        if (temp_r0_2 == 2) {
            M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFFFDFF);
            return 1;
        }
        if (temp_r0_2 == 3) {
            temp_r3 = fn_8001DB04(0);
            if (temp_r3 != NULL) {
                fn_8015E8A8(&arg_sp110, temp_r3 + 0x80, temp_r31 + 0x80);
                temp_f31 = fn_80020510(&arg_sp110, &arg_sp110);
                if ((temp_f31 < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 3)) && (IsInputDisabled(temp_r31 + 0x80) == 1)) {
                    M2C_FIELD(arg0, s32 *, 8) = 6;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
                temp_f31_2 = lbl_80385AF8;
                fn_8015E8DC(&arg_sp110, &arg_sp110, (GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 0xE, &lbl_80385AF8) / temp_f31_2) / temp_f31_2);
                M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x140) + arg_sp110);
                M2C_FIELD(temp_r31, f32 *, 0x144) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x144) + arg_sp114);
                temp_f1 = M2C_FIELD(temp_r31, f32 *, 0x148);
                M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (temp_f1 + arg_sp118);
                temp_f31_3 = fn_8015ECE4(temp_r31 + 0x140, temp_f1);
                fn_8015E904(&arg_sp110, temp_r31 + 0x140);
                M2C_FIELD(temp_r31, s32 *, 0x130) = fn_8015F1BC(arg_sp110, arg_sp118);
                M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_11_rodata_1094 / lbl_80385AF8));
                if (temp_f31_3 > (lbl_11_rodata_1098 * FrameDeltaTime)) {
                    fn_8015E8DC(temp_r31 + 0x140, &arg_sp110);
                }
            }
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
            if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_109C) {
                M2C_FIELD(arg0, s32 *, 8) = 3;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 2U) {
        temp_r0_3 = *arg2;
        if (temp_r0_3 == 2) {
            M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFFFFBF);
            return 1;
        }
        if (temp_r0_3 == 1) {
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x180) != 0U) {
                fn_80094B80(temp_r31 + 0x184, 5, &lbl_11_rodata_107C, lbl_11_rodata_107C);
            }
            temp_f0_4 = lbl_11_rodata_109C;
            M2C_FIELD(temp_r31, f32 *, 0x148) = temp_f0_4;
            M2C_FIELD(temp_r31, f32 *, 0x140) = temp_f0_4;
            M2C_FIELD(temp_r31, f32 *, 0x134) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 8);
            return 1;
        }
        if (temp_r0_3 == 3) {
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
            if (((s32) M2C_FIELD(temp_r31, u8 *, 0x1A4) == 1) && ((s16) M2C_FIELD(temp_r31, s16 *, 0x18A) != 5) && ((u32) M2C_FIELD(temp_r31, u32 *, 0x180) != 0U)) {
                fn_80094B80(temp_r31 + 0x184, 5, &lbl_11_rodata_107C, lbl_11_rodata_107C);
            }
            if ((M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_10A0) && ((s16) M2C_FIELD(temp_r31, s16 *, 0x18A) != 6)) {
                if ((u32) M2C_FIELD(temp_r31, u32 *, 0x180) != 0U) {
                    fn_80094B80(temp_r31 + 0x184, 6, &lbl_11_rodata_107C, lbl_11_rodata_107C);
                }
                M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFFFBFF);
            }
            if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_109C) {
                M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_109C;
                temp_r5_3 = fn_8001DB04(0);
                temp_f2 = M2C_FIELD(temp_r31, f32 *, 0x170);
                if (temp_f2 > lbl_11_rodata_109C) {
                    M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) (temp_f2 - FrameDeltaTime);
                    if (M2C_FIELD(temp_r31, f32 *, 0x170) < lbl_11_rodata_109C) {
                        M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) lbl_11_rodata_109C;
                    }
                    var_r0 = 0;
                } else if ((temp_r5_3 != NULL) && (fn_8015E8A8(&arg_spB0, temp_r5_3 + 0x80, temp_r31 + 0x80), temp_f31_4 = fn_80020510(&arg_spB0, &arg_spB0), ((IsInputDisabled(temp_r31 + 0x80) == 1) != 0)) && (temp_f31_4 < lbl_11_rodata_10A4)) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 == 1) {
                    M2C_FIELD(arg0, s32 *, 8) = 5;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else {
                    M2C_FIELD(arg0, s32 *, 8) = 3;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 8U) {
        temp_r0_4 = *arg2;
        if (temp_r0_4 == 1) {
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x180) != 0U) {
                fn_80094B80(temp_r31 + 0x184, 6, &lbl_11_rodata_107C, lbl_11_rodata_107C);
            }
            M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFFFBFF);
            M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) & 0xFFFFFFBF);
            return 1;
        }
        if (temp_r0_4 == 3) {
            if (M2C_FIELD(temp_r31, u16 *, 0x122) & 0x800) {
                M2C_FIELD(arg0, s32 *, 8) = 3;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 3U) {
        temp_r0_5 = *arg2;
        if (temp_r0_5 == 1) {
            temp_r3_2 = fn_8001DBB8(0);
            if (temp_r3_2 != 0) {
                fn_8015E8A8(&arg_sp100, temp_r3_2 + 0x80, temp_r31 + 0x80);
                temp_r29 = fn_80015AB8(3) & 0x7FFF;
                M2C_FIELD(temp_r31, s32 *, 0x130) = (s32) (u16) ((temp_r29 + fn_8015F1BC(arg_sp100, arg_sp108)) - 0x4000);
            } else {
                M2C_FIELD(temp_r31, s32 *, 0x130) = fn_80015AB8(3);
            }
            return 1;
        }
        if (temp_r0_5 == 2) {
            return 1;
        }
        if (temp_r0_5 == 3) {
            temp_f1_2 = (lbl_11_rodata_10A8 * GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 9)) / lbl_11_rodata_10AC;
            M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (temp_f1_2 / lbl_80385AF8), temp_f1_2);
            if ((s32) M2C_FIELD(temp_r31, s32 *, 0x94) == (s32) M2C_FIELD(temp_r31, s32 *, 0x130)) {
                M2C_FIELD(arg0, s32 *, 8) = 4;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                temp_r5_4 = fn_8001DB04(0);
                temp_f2_2 = M2C_FIELD(temp_r31, f32 *, 0x170);
                if (temp_f2_2 > lbl_11_rodata_109C) {
                    M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) (temp_f2_2 - FrameDeltaTime);
                    if (M2C_FIELD(temp_r31, f32 *, 0x170) < lbl_11_rodata_109C) {
                        M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) lbl_11_rodata_109C;
                    }
                    var_r0_2 = 0;
                } else if ((temp_r5_4 != NULL) && (fn_8015E8A8(&arg_spA4, temp_r5_4 + 0x80, temp_r31 + 0x80), temp_f31_5 = fn_80020510(&arg_spA4, &arg_spA4), ((IsInputDisabled(temp_r31 + 0x80) == 1) != 0)) && (temp_f31_5 < lbl_11_rodata_10A4)) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 == 1) {
                    M2C_FIELD(arg0, s32 *, 8) = 9;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 4U) {
        temp_r0_6 = *arg2;
        if (temp_r0_6 == 1) {
            temp_f0_4 = lbl_11_rodata_109C;
            M2C_FIELD(temp_r31, f32 *, 0x148) = temp_f0_4;
            M2C_FIELD(temp_r31, f32 *, 0x140) = temp_f0_4;
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (((lbl_11_rodata_10B0 * ((f32) fn_80015AB8(3) / lbl_11_rodata_1090)) + lbl_11_rodata_10B0) / lbl_11_rodata_10B4);
            return 1;
        }
        if (temp_r0_6 == 3) {
            temp_f0_6 = lbl_11_rodata_109C;
            arg_spF4 = temp_f0_6;
            arg_spF0 = temp_f0_6;
            arg_spF8 = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 5) / lbl_80385AF8;
            fn_8015D214(temp_r31 + 0x40);
            fn_8015EAE8(&arg_spF0, &arg_spF0);
            M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x140) + arg_spF0);
            temp_f2_3 = M2C_FIELD(temp_r31, f32 *, 0x148);
            M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (temp_f2_3 + arg_spF8);
            arg_spF0 = M2C_FIELD(temp_r31, f32 *, 0x140);
            arg_spF4 = M2C_FIELD(temp_r31, f32 *, 0x144);
            temp_f1_3 = M2C_FIELD(temp_r31, f32 *, 0x148);
            arg_spF8 = temp_f1_3;
            arg_spF4 = lbl_11_rodata_109C;
            if (fn_80020510(&arg_spF0, &arg_spF0, temp_f1_3, temp_f2_3) > (temp_f0 = lbl_11_rodata_10B0 * FrameDeltaTime)) {
                fn_8015E8DC(temp_r31 + 0x140, &arg_spF0, temp_f0);
            }
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
            if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_109C) {
                M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_109C;
                M2C_FIELD(arg0, s32 *, 8) = 3;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                temp_r5_5 = fn_8001DB04(0);
                temp_f2_4 = M2C_FIELD(temp_r31, f32 *, 0x170);
                if (temp_f2_4 > lbl_11_rodata_109C) {
                    M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) (temp_f2_4 - FrameDeltaTime);
                    if (M2C_FIELD(temp_r31, f32 *, 0x170) < lbl_11_rodata_109C) {
                        M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) lbl_11_rodata_109C;
                    }
                    var_r0_3 = 0;
                } else if ((temp_r5_5 != NULL) && (fn_8015E8A8(&arg_sp98, temp_r5_5 + 0x80, temp_r31 + 0x80), temp_f31_6 = fn_80020510(&arg_sp98, &arg_sp98), ((IsInputDisabled(temp_r31 + 0x80) == 1) != 0)) && (temp_f31_6 < lbl_11_rodata_10A4)) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
                if (var_r0_3 == 1) {
                    M2C_FIELD(arg0, s32 *, 8) = 9;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 9U) {
        temp_r0_7 = *arg2;
        if (temp_r0_7 == 1) {
            temp_f0_4 = lbl_11_rodata_109C;
            M2C_FIELD(temp_r31, f32 *, 0x148) = temp_f0_4;
            M2C_FIELD(temp_r31, f32 *, 0x140) = temp_f0_4;
            if ((u32) M2C_FIELD(temp_r31, u32 *, 0x180) != 0U) {
                fn_80094B80(temp_r31 + 0x184, 3, &lbl_11_rodata_107C, lbl_11_rodata_107C);
            }
            return 1;
        }
        if (temp_r0_7 == 3) {
            M2C_FIELD(arg0, s32 *, 8) = 5;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 6U) {
        temp_r0_8 = *arg2;
        if (temp_r0_8 == 1) {
            temp_f0_4 = lbl_11_rodata_109C;
            M2C_FIELD(temp_r31, f32 *, 0x148) = temp_f0_4;
            M2C_FIELD(temp_r31, f32 *, 0x140) = temp_f0_4;
            M2C_FIELD(temp_r31, f32 *, 0x134) = GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 1);
            M2C_FIELD(temp_r31, f32 *, 0x17C) = (f32) (lbl_11_rodata_10B8 * FrameDeltaTime * FrameDeltaTime);
            arg_sp90 = NULL;
            switch (*(u32 *) &arg_sp90) {
            case 0:
                arg_sp94 = -1;
                break;
            }
            fn_800D335C(&arg_sp68, &arg_sp90, temp_r31, 0x164, 0, 0, 0, 1, lbl_11_rodata_1080);
            arg_sp60 = arg_sp90;
            arg_sp64 = arg_sp94;
            fn_800D2EF8(&arg_sp60, temp_r31 + 0x260, arg_sp90);
            arg_sp58 = arg_sp90;
            arg_sp5C = arg_sp94;
            fn_800D2718(&arg_sp58, &lbl_11_rodata_10BC, arg_sp90, lbl_11_rodata_10BC);
            arg_sp50 = arg_sp90;
            arg_sp54 = arg_sp94;
            fn_800D32DC(&arg_sp50, 0, &lbl_11_rodata_10C0, arg_sp90, lbl_11_rodata_10C0, lbl_11_rodata_10C4);
            M2C_FIELD(temp_r31, f32 *, 0x16C) = (f32) (lbl_11_rodata_1088 * ((f32) fn_80015AB8(3) / lbl_11_rodata_1090));
            return 1;
        }
        if (temp_r0_8 == 2) {
            M2C_FIELD(temp_r31, f32 *, 0x16C) = (f32) lbl_11_rodata_109C;
            return 1;
        }
        if (temp_r0_8 == 3) {
            temp_r3_3 = fn_8001DB04(0);
            if (temp_r3_3 == NULL) {
                M2C_FIELD(arg0, s32 *, 8) = 3;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            } else {
                fn_8015E8A8(&arg_spE0, temp_r3_3 + 0x80, temp_r31 + 0x80);
                arg_spE4 = lbl_11_rodata_109C;
                temp_f31_7 = fn_80020510(&arg_spE0, &arg_spE0);
                M2C_FIELD(temp_r31, s32 *, 0x130) = fn_8015F1BC(arg_spE0, arg_spE8);
                M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 0xA) / 256);
                if (M2C_FIELD(temp_r31, f32 *, 0x134) < GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 2)) {
                    temp_r3_4 = M2C_FIELD(temp_r31, u16 *, 0x122);
                    if (!(temp_r3_4 & 0x40)) {
                        M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (temp_r3_4 | 0x40);
                        M2C_FIELD(temp_r31, u16 *, 0x122) = (u16) (M2C_FIELD(temp_r31, u16 *, 0x122) | 0x400);
                        M2C_FIELD(temp_r31, f32 *, 0x160) = (f32) M2C_FIELD(temp_r3_3, f32 *, 0x80);
                        M2C_FIELD(temp_r31, f32 *, 0x164) = (f32) M2C_FIELD(temp_r3_3, f32 *, 0x84);
                        M2C_FIELD(temp_r31, f32 *, 0x168) = (f32) M2C_FIELD(temp_r3_3, f32 *, 0x88);
                        if ((u32) M2C_FIELD(temp_r31, u32 *, 0x180) != 0U) {
                            fn_80094B80(temp_r31 + 0x184, 4, &lbl_11_rodata_107C, lbl_11_rodata_107C);
                        }
                        fn_800D335C(&arg_sp48, temp_r31 + 0x248, temp_r31, 0x162, 0, 0, 0, 1, lbl_11_rodata_1080);
                        temp_r6 = M2C_FIELD(temp_r31, f32 **, 0x248);
                        temp_r0_c1 = M2C_FIELD(temp_r31, s32 *, 0x24C);
                        arg_sp40 = temp_r6;
                        arg_sp44 = temp_r0_c1;
                        fn_800D32DC(&arg_sp40, 0, &lbl_11_rodata_10C8, temp_r6, lbl_11_rodata_10A0, lbl_11_rodata_10C8);
                        temp_r5_6 = M2C_FIELD(temp_r31, f32 **, 0x248);
                        temp_r0_c2 = M2C_FIELD(temp_r31, s32 *, 0x24C);
                        arg_sp38 = temp_r5_6;
                        arg_sp3C = temp_r0_c2;
                        fn_800D2D78(&arg_sp38, temp_r31 + 0x230, temp_r5_6);
                        temp_r4 = M2C_FIELD(temp_r31, f32 **, 0x248);
                        arg_sp30 = temp_r4;
                        arg_sp34 = M2C_FIELD(temp_r31, s32 *, 0x24C);
                        temp_f4 = lbl_11_rodata_10C8;
                        fn_800D2718(&arg_sp30, temp_r4, temp_f4);
                        fn_800D335C(&arg_sp28, temp_r31 + 0x250, temp_r31, 0x162, 0, 0, 0, 1, lbl_11_rodata_1080);
                        temp_r6_2 = M2C_FIELD(temp_r31, f32 **, 0x250);
                        arg_sp20 = temp_r6_2;
                        arg_sp24 = M2C_FIELD(temp_r31, s32 *, 0x254);
                        fn_800D32DC(&arg_sp20, 0, &lbl_11_rodata_10C8, temp_r6_2, lbl_11_rodata_10A0, lbl_11_rodata_10C8);
                        temp_r5_7 = M2C_FIELD(temp_r31, f32 **, 0x250);
                        arg_sp18 = temp_r5_7;
                        arg_sp1C = M2C_FIELD(temp_r31, s32 *, 0x254);
                        fn_800D2D78(&arg_sp18, temp_r31 + 0x23C, temp_r5_7);
                        temp_r4_2 = M2C_FIELD(temp_r31, f32 **, 0x250);
                        arg_sp10 = temp_r4_2;
                        arg_sp14 = M2C_FIELD(temp_r31, s32 *, 0x254);
                        temp_f4_2 = lbl_11_rodata_10C8;
                        fn_800D2718(&arg_sp10, temp_r4_2, temp_f4_2);
                    }
                }
                fn_8015E8DC(&arg_spE0, &arg_spE0, (lbl_11_rodata_10CC * FrameDeltaTime) / lbl_80385AF8);
                if (temp_f31_7 > (lbl_11_rodata_10D0 + M2C_FIELD(temp_r31, f32 *, 0x16C))) {
                    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x140) + arg_spE0);
                    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x148) + arg_spE8);
                } else {
                    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x140) - arg_spE0);
                    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x148) - arg_spE8);
                }
                arg_spE0 = M2C_FIELD(temp_r31, f32 *, 0x140);
                arg_spE4 = M2C_FIELD(temp_r31, f32 *, 0x144);
                temp_f1_4 = M2C_FIELD(temp_r31, f32 *, 0x148);
                arg_spE8 = temp_f1_4;
                arg_spE4 = lbl_11_rodata_109C;
                if (fn_8015ECE4(&arg_spE0, lbl_11_rodata_109C, temp_f1_4) > (temp_f0_2 = lbl_11_rodata_10B4 * FrameDeltaTime)) {
                    fn_8015E8DC(&arg_spE0, &arg_spE0, temp_f0_2);
                    M2C_FIELD(temp_r31, f32 *, 0x140) = arg_spE0;
                    M2C_FIELD(temp_r31, f32 *, 0x148) = arg_spE8;
                }
                if ((GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 1) - M2C_FIELD(temp_r31, f32 *, 0x134)) < lbl_11_rodata_10D4) {
                    M2C_FIELD(temp_r31, f32 *, 0x144) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x144) + M2C_FIELD(temp_r31, f32 *, 0x17C));
                    {
                        f32 t8;
                        t8 = lbl_11_rodata_10D8 * FrameDeltaTime;
                        t8 = t8 * FrameDeltaTime;
                        M2C_FIELD(temp_r31, f32 *, 0x17C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x17C) + t8);
                    }
                } else {
                    temp_f31_9 = lbl_11_rodata_10DC * FrameDeltaTime * FrameDeltaTime;
                    M2C_FIELD(temp_r31, f32 *, 0x17C) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x17C) - temp_f31_9);
                    temp_f31_12 = lbl_11_rodata_10B8 * FrameDeltaTime;
                    temp_f0_3 = temp_f31_12 / lbl_80385AF8;
                    if (M2C_FIELD(temp_r31, f32 *, 0x17C) < temp_f0_3) {
                        M2C_FIELD(temp_r31, f32 *, 0x17C) = temp_f0_3;
                    }
                    M2C_FIELD(temp_r31, f32 *, 0x144) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x144) + M2C_FIELD(temp_r31, f32 *, 0x17C));
                }
                M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
                if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_109C) {
                    if (IsInputDisabled(temp_r31 + 0x80) != 1) {
                        M2C_FIELD(arg0, s32 *, 8) = 8;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    } else {
                        M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_109C;
                        M2C_FIELD(arg0, s32 *, 8) = 7;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                }
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 7U) {
        temp_r0_9 = *arg2;
        if (temp_r0_9 == 1) {
            temp_r3_5 = fn_8001DB04(0);
            if (temp_r3_5 != NULL) {
                arg_spD0 = M2C_FIELD(temp_r3_5, f32 *, 0x80);
                arg_spD4 = M2C_FIELD(temp_r3_5, f32 *, 0x84);
                arg_spD8 = M2C_FIELD(temp_r3_5, f32 *, 0x88);
                fn_8015E8A8(&arg_spD0, &arg_spD0, temp_r31 + 0x80);
                SolveBallisticVelocity(temp_r31 + 0x140, &arg_spD0, &FrameDeltaTime, FrameDeltaTime * GetObjectParamFloat(M2C_FIELD(temp_r31, s32 *, 0x11C), 7), lbl_11_rodata_10B8);
            }
            return 1;
        }
        if (temp_r0_9 == 2) {
            temp_f4 = (f32) fn_80015AB8(3) / lbl_11_rodata_1090;
            M2C_FIELD(temp_r31, f32 *, 0x170) = (f32) ((lbl_11_rodata_1088 * temp_f4) + lbl_11_rodata_108C);
            fn_800911D4(0x2B, temp_r31 + 0x80, 0, temp_r31, lbl_11_rodata_1080, lbl_11_rodata_109C, lbl_11_rodata_1088, temp_f4);
            return 1;
        }
        if (temp_r0_9 == 3) {
            M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 0xB) / 256);
            if (M2C_FIELD(temp_r31, u16 *, 0x122) & 0x800) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 0xAU) {
        temp_r0_10 = *arg2;
        if (temp_r0_10 == 1) {
            temp_f0_5 = lbl_11_rodata_109C;
            M2C_FIELD(temp_r31, f32 *, 0x140) = temp_f0_5;
            M2C_FIELD(temp_r31, f32 *, 0x148) = temp_f0_5;
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_107C;
            return 1;
        }
        if (temp_r0_10 == 3) {
            var_r30 = 0;
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
            if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_109C) {
                temp_r3_6 = fn_8001DB04(0);
                if (temp_r3_6 != NULL) {
                    fn_8015E8A8(&arg_spC0, temp_r3_6 + 0x80, temp_r31 + 0x80);
                    arg_spC4 = lbl_11_rodata_109C;
                    if (fn_8015ECE4(&arg_spC0, lbl_11_rodata_109C) > lbl_11_rodata_10CC) {
                        M2C_FIELD(arg0, s32 *, 8) = 5;
                        var_r30 = 1;
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                    fn_8015E904(&arg_spC0, &arg_spC0);
                    if (((f32) fn_80015AB8(3) / lbl_11_rodata_1090) <= lbl_11_rodata_10B0) {
                        M2C_FIELD(temp_r31, s32 *, 0x130) = fn_8015F1BC(arg_spC0, arg_spC8);
                    } else {
                        M2C_FIELD(temp_r31, s32 *, 0x130) = fn_80015AB8(3);
                    }
                    temp_f0_7 = lbl_11_rodata_1098;
                    temp_f31_10 = lbl_80385AF8;
                    M2C_FIELD(temp_r31, f32 *, 0x140) = (f32) ((temp_f0_7 * arg_spC0) / temp_f31_10);
                    temp_f31_11 = lbl_80385AF8;
                    M2C_FIELD(temp_r31, f32 *, 0x148) = (f32) ((temp_f0_7 * arg_spC8) / temp_f31_11);
                }
                if (var_r30 == 0) {
                    M2C_FIELD(arg0, s32 *, 8) = 0xB;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 0xBU) {
        temp_r0_11 = *arg2;
        if (temp_r0_11 == 1) {
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) lbl_11_rodata_109C;
            return 1;
        }
        if (temp_r0_11 == 3) {
            M2C_FIELD(temp_r31, f32 *, 0x134) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x134) - FrameDeltaTime);
            if (M2C_FIELD(temp_r31, f32 *, 0x134) <= lbl_11_rodata_109C) {
                M2C_FIELD(arg0, s32 *, 8) = 0xC;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_203;
    }
    if (arg1 == 0xCU) {
        temp_r0_12 = *arg2;
        if (temp_r0_12 == 1) {
            if (fn_8001DB04(0) != NULL) {
                M2C_FIELD(temp_r31, f32 *, 0x144) = (f32) (FrameDeltaTime * (lbl_11_rodata_10E0 * (lbl_11_rodata_10D4 + ((f32) fn_80015AB8(3) / lbl_11_rodata_1090))));
            } else {
                M2C_FIELD(arg0, s32 *, 8) = 0xB;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        if (temp_r0_12 == 3) {
            M2C_FIELD(temp_r31, s32 *, 0x94) = StepAngleToward(M2C_FIELD(temp_r31, s32 *, 0x94), M2C_FIELD(temp_r31, s32 *, 0x130), (s32) (lbl_80385AFC << 8) / 256);
            if (M2C_FIELD(temp_r31, u16 *, 0x122) & 0x800) {
                if (((f32) fn_80015AB8(3) / lbl_11_rodata_1090) < lbl_11_rodata_10E4) {
                    M2C_FIELD(arg0, s32 *, 8) = 0xA;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                } else {
                    M2C_FIELD(arg0, s32 *, 8) = 0xB;
                    M2C_FIELD(arg0, s8 *, 0xC) = 1;
                }
            }
            if (M2C_FIELD(temp_r31, u16 *, 0x122) & 0x80) {
                M2C_FIELD(arg0, s32 *, 8) = 0xA;
                M2C_FIELD(arg0, s8 *, 0xC) = 1;
            }
            return 1;
        }
        goto block_203;
    }
    return 0;
block_203:
    return 0;
}
