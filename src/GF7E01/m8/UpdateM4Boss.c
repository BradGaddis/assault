#pragma opt_common_subs off
#pragma opt_loop_invariants off
#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

M2C_UNK ComputeM4BossChildRotation(void *);                        /* extern */
void *M4BossChild(s16, void *, f32 *, void *, f32, f32, f32); /* extern */
f32 fn_80011CCC(void *, void *);                    /* extern */
M2C_UNK fn_8001D1FC(M2C_UNK, M2C_UNK, s32);         /* extern */
void fn_80013160(void *, void *, void *);           /* extern */
s32 fn_80015AFC(s32);                               /* extern */
void fn_80020FD4(u32, s32, u32, u32);               /* extern */
void fn_800D335C(u32, u32, u32, u32, u32, u32, u32, u32, f32); /* extern */
void fn_8009145C(s32, u32, u32, u32, f32, f32);     /* extern */
s32 fn_8001DBB8(u32);                               /* extern */
s32 fn_8006F280(u32, u32, f32);                     /* extern */
s32 fn_8015F1BC(f32, f32);                          /* extern */
f32 fn_8015EFD0(s32);                               /* extern */
f32 fn_8015F068(s32);                               /* extern */
f32 fn_80013454(void *, void *, void *);             /* extern */
f32 fn_80066520(u32, u32, s32, s32, f32);           /* extern */
f32 fn_80065284(u32, u32, s32, s32, f32);           /* extern */
void fn_800139B8(s32, s32, s32, s32);               /* extern */
void fn_800134B4(void *, void *, void *);           /* extern */
void fn_8001D024(f32);                              /* extern */
void fn_8001F670(u32, u32);                         /* extern */
void fn_800FE83C(s32, s32, f32, f32, f32);          /* extern */
s32 fn_80091020(u32, f32);                          /* extern */
s32 fn_800911D4(u32, u32, u32, u32, f32, f32);      /* extern */
void fn_800D2EF8(void *, void *);                   /* extern */
void fn_800D1D54(u32, u32);                         /* extern */
void fn_800D32DC(void *, s32, f32, f32);             /* extern */
void fn_800FCC9C(f32);                              /* extern */
__declspec(section ".data") extern M2C_UNK lbl_11_data_1108;
__declspec(section ".data") extern f32 lbl_11_rodata_135C;
__declspec(section ".data") extern f64 lbl_11_rodata_1360;
__declspec(section ".data") extern f32 lbl_11_rodata_1368;
__declspec(section ".data") extern f32 lbl_11_rodata_1378;
__declspec(section ".data") extern f32 lbl_11_rodata_1388;
__declspec(section ".data") extern f32 lbl_11_rodata_138C;
__declspec(section ".data") extern f64 lbl_11_rodata_1390;
__declspec(section ".data") extern f32 lbl_11_rodata_1398;
__declspec(section ".data") extern f32 lbl_11_rodata_139C;
__declspec(section ".data") extern f32 lbl_11_rodata_13A0;
__declspec(section ".data") extern f32 lbl_11_rodata_13A4;
__declspec(section ".data") extern f32 lbl_11_rodata_13A8;
__declspec(section ".data") extern f32 lbl_11_rodata_13AC;
__declspec(section ".data") extern f32 lbl_11_rodata_13B0;
__declspec(section ".data") extern f32 lbl_11_rodata_13B4;
__declspec(section ".data") extern f32 lbl_11_rodata_13B8;
__declspec(section ".data") extern f32 lbl_11_rodata_13D0;
__declspec(section ".data") extern f32 lbl_11_rodata_13D4;
__declspec(section ".data") extern f32 lbl_11_rodata_13D8;
__declspec(section ".data") extern f32 lbl_11_rodata_13F4;
__declspec(section ".data") extern f32 lbl_11_rodata_1400;
__declspec(section ".data") extern f32 lbl_11_rodata_1408;
__declspec(section ".data") extern f32 lbl_11_rodata_140C;
__declspec(section ".data") extern f32 lbl_11_rodata_1410;
__declspec(section ".data") extern f32 lbl_11_rodata_1414;
__declspec(section ".data") extern f32 lbl_11_rodata_1418;
__declspec(section ".data") extern f32 lbl_11_rodata_141C;
__declspec(section ".data") extern f32 lbl_11_rodata_1420;
__declspec(section ".data") extern f32 lbl_11_rodata_1424;
__declspec(section ".data") extern f32 lbl_11_rodata_1428;
__declspec(section ".data") extern f32 lbl_11_rodata_142C;
__declspec(section ".data") extern f32 lbl_11_rodata_1430;
__declspec(section ".data") extern f32 lbl_11_rodata_1434;
__declspec(section ".data") extern f32 lbl_11_rodata_1438;
__declspec(section ".data") extern f32 lbl_11_rodata_143C;
__declspec(section ".data") extern f32 lbl_11_rodata_1440;
__declspec(section ".data") extern f32 lbl_11_rodata_1444;
__declspec(section ".data") extern f32 lbl_11_rodata_1448;
__declspec(section ".data") extern f32 lbl_11_rodata_144C;
__declspec(section ".data") extern f32 lbl_11_rodata_1450;
__declspec(section ".data") extern f32 lbl_11_rodata_1454;
__declspec(section ".data") extern f32 lbl_11_rodata_1458;
extern M2C_UNK lbl_8021D220;
extern M2C_UNK ScenarioState;
extern M2C_UNK lbl_802A65B0;
extern f32 lbl_80385AF8;
extern s32 lbl_80385AFC;
extern f32 lbl_80385B00;
extern u8 lbl_80385C90;
extern u32 lbl_80385CD8;
extern void *lbl_80385F8C;

typedef struct { u32 *p; u32 v; } Pair8;
typedef struct {
    f32 m_sp8;
    f32 m_spC;
    s16 m_sp10;
    s16 m_sp12;
    s16 m_sp14;
    s16 m_p16;
    Pair8 m_sp18;
    Pair8 m_sp20;
    Pair8 m_sp28;
    Pair8 m_sp30;
    Pair8 m_sp38;
    Pair8 m_sp40;
    Pair8 m_sp48;
    Pair8 m_sp50;
    Pair8 m_sp58;
    Pair8 m_sp60;
    Pair8 m_sp68;
    Pair8 m_sp70;
    Pair8 m_sp78;
    Pair8 m_sp80;
    Pair8 m_sp88;
    Pair8 m_sp90;
    Pair8 m_sp98;
    Pair8 m_spA0;
    s16 m_spA8;
    s16 m_spAA;
    s16 m_spAC;
    s16 m_pAE;
    f32 m_spB0;
    f32 m_spB4;
    f32 m_spB8;
    f32 m_spBC;
    f32 m_spC0;
    f32 m_spC4;
    f32 m_spC8;
    f32 m_spCC;
    f32 m_spD0;
    f32 m_spD4;
    f32 m_spD8;
    f32 m_spDC;
    f32 m_spE0[12];
    u32 m_buf110[20];
    u32 m_buf160[26];
} Frame;

#define sp8 (F.m_sp8)
#define spC (F.m_spC)
#define sp10 (F.m_sp10)
#define sp12 (F.m_sp12)
#define sp14 (F.m_sp14)
#define sp18 (F.m_sp18)
#define sp20 (F.m_sp20)
#define sp28 (F.m_sp28)
#define sp30 (F.m_sp30)
#define sp38 (F.m_sp38)
#define sp40 (F.m_sp40)
#define sp48 (F.m_sp48)
#define sp50 (F.m_sp50)
#define sp58 (F.m_sp58)
#define sp60 (F.m_sp60)
#define sp68 (F.m_sp68)
#define sp70 (F.m_sp70)
#define sp78 (F.m_sp78)
#define sp80 (F.m_sp80)
#define sp88 (F.m_sp88)
#define sp90 (F.m_sp90)
#define sp98 (F.m_sp98)
#define spA0 (F.m_spA0)
#define spA8 (F.m_spA8)
#define spAA (F.m_spAA)
#define spAC (F.m_spAC)
#define spB0 (F.m_spB0)
#define spB4 (F.m_spB4)
#define spB8 (F.m_spB8)
#define spBC (F.m_spBC)
#define spC0 (F.m_spC0)
#define spC4 (F.m_spC4)
#define spC8 (F.m_spC8)
#define spCC (F.m_spCC)
#define spD0 (F.m_spD0)
#define spD4 (F.m_spD4)
#define spD8 (F.m_spD8)
#define spDC (F.m_spDC)
#define spE0 (F.m_spE0)
#define sp110 (F.m_buf110)
#define sp160 (F.m_buf160)
#define sp1C (F.m_sp18.v)
#define sp24 (F.m_sp20.v)
#define sp2C (F.m_sp28.v)
#define sp3C (F.m_sp38.v)
#define sp44 (F.m_sp40.v)
#define sp4C (F.m_sp48.v)
#define sp5C (F.m_sp58.v)
#define sp64 (F.m_sp60.v)
#define sp6C (F.m_sp68.v)
#define sp74 (F.m_sp70.v)
#define sp84 (F.m_sp80.v)
#define sp8C (F.m_sp88.v)
#define sp94 (F.m_sp90.v)
#define sp118 (*(f32 *)&F.m_buf110[2])
#define sp11C (*(f32 *)&F.m_buf110[3])
#define sp120 (*(f32 *)&F.m_buf110[4])
#define sp134 (F.m_buf110[9])
#define sp15C (*(s16 *)&F.m_buf110[19])
#define sp15E (*(s8 *)((u8 *)&F.m_buf110[19] + 2))
#define sp168 (*(f32 *)&F.m_buf160[2])
#define sp16C (*(f32 *)&F.m_buf160[3])
#define sp170 (*(f32 *)&F.m_buf160[4])
#define sp194 (F.m_buf160[13])

void UpdateM4Boss(u8 *arg0) {
    Frame F;
    u8 *p_data = (u8 *) &lbl_11_data_1108;

    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f29_3;
    f32 temp_f29_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_zero;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 var_f1;
    f32 var_f28;
    f32 var_f2;
    f32 var_f2_2;
    f64 var_f0;
    s16 *var_r27_2;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_6;
    s16 temp_r3;
    s32 temp_r3_8;
    s16 temp_r4_2;
    s32 temp_r4_5;
    s32 temp_r7;
    s16 temp_r7_2;
    s32 temp_r0_5;
    s32 temp_r3_3;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 temp_r4_6;
    s32 temp_rep;
    u8 *p_data2;
    s32 temp_r4_7;
    s32 var_r27_3;
    s32 var_r28_5;
    s32 var_r28_6;
    s32 temp_seven;
    s32 temp_base;
    s16 temp_q1, temp_q2;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r29_3;
    s32 var_r29_5;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_4;
    s32 var_r6;
    s32 var_r0;
    u32 temp_r5;
    u32 *temp_r3_10;
    u32 *temp_r3_11;
    u32 *temp_r3_12;
    u32 *temp_r3_13;
    u32 *temp_r3_14;
    u32 *temp_r3_15;
    u32 *temp_r3_16;
    u32 *temp_r3_17;
    u32 *temp_r3_18;
    u32 *temp_r3_19;
    u32 *temp_r3_20;
    u32 *temp_r3_21;
    u32 *temp_r6;
    u32 *temp_r6_2;
    u32 *temp_r6_3;
    u32 *temp_r6_4;
    u32 temp_r3_4;
    u32 temp_r3_7;
    u8 *var_r30_3;
    u8 temp_r3_5;
    u8 temp_r3_6;
    u8 var_r4;
    u8 var_r4_10;
    u8 var_r4_11;
    u8 var_r4_12;
    u8 var_r4_2;
    u8 var_r4_3;
    u8 var_r4_4;
    u8 var_r4_5;
    u8 var_r4_6;
    u8 var_r4_7;
    u8 var_r4_8;
    u8 var_r4_9;
    void *temp_r3_2;
    u8 *temp_r4_3;
    void *temp_r4_4;
    void *temp_r5_2;
    void *temp_r8;
    u8 *var_r27;
    u8 *var_r27_4;
    void *var_r28;
    u8 *var_r28_2;
    u8 *var_r28_3;
    u8 *var_r28_4;
    u8 *var_r28_7;
    u8 *var_r29_4;
    void *var_r5;
    f32 t_sq1a, t_sq1b, t_sq2a, t_sq2b, t_sq3a, t_sq3b, t_sq3c, t_sq4a, t_sq4b, t_sq4c, t_sq5a, t_sq5b;
    u8 *var_r29_6;

    if (M2C_FIELD(&ScenarioState, u16 *, 0x14A) & 0x100) {
        if (M2C_FIELD(arg0, s16 *, 0x172) == 7) {
            RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
            fn_8003CFD0((u32) ObjectArena, (u32) arg0);
        }
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x23C);
        temp_f30 = lbl_80385B00;
        temp_f31 = temp_f30 * temp_f30;
        if (temp_r4 <= 0) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0x238) != (u32) lbl_80385CD8) {
                spD4 = M2C_FIELD(&lbl_802A65B0, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0x154);
                spD8 = M2C_FIELD(&lbl_802A65B0, f32 *, 4) - M2C_FIELD(arg0, f32 *, 0x158);
                spDC = M2C_FIELD(&lbl_802A65B0, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0x15C);
                fn_80013160(&spD4, &spD4, arg0 + 0x130);
                t_sq1a = spD4 * spD4;
                t_sq1b = spD8 * spD8;
                if ((spDC > lbl_11_rodata_1368) && (spDC < lbl_11_rodata_140C) && ((t_sq1a + t_sq1b) < lbl_11_rodata_1410)) {
                    M2C_FIELD(arg0, s32 *, 0x23C) = (s32) (lbl_11_rodata_1378 + ((lbl_11_rodata_1414 * spDC) / lbl_11_rodata_140C));
                }
                M2C_FIELD(arg0, u32 *, 0x238) = (u32) lbl_80385CD8;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x23C) = (s32) (temp_r4 - lbl_80385AFC);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x23C) <= 0) {
                M2C_FIELD(arg0, s32 *, 0x23C) = 0;
                if (M2C_FIELD(arg0, s16 *, 0x192) != 0) {
                    sp134 = 0;
                    sp15C = 0x17;
                    sp15E = 0;
                    sp118 = M2C_FIELD(arg0, f32 *, 0x104);
                    sp11C = M2C_FIELD(arg0, f32 *, 0x108);
                    sp120 = M2C_FIELD(arg0, f32 *, 0x10C);
                    M2C_FIELD(arg0, s16 *, 0x18C) = 4;
                    M2C_FIELD(arg0, u16 *, 0xE2) = (u16) (M2C_FIELD(arg0, u16 *, 0xE2) + 0x4B0);
                    M2C_FIELD(arg0, s16 *, 0xDE) = (s16) (M2C_FIELD(arg0, s16 *, 0xDE) - 0x4B0);
                    M2C_FIELD(arg0, s16 *, 0x3A0) = 0;
                    temp_r4_2 = M2C_FIELD(arg0, s16 *, 0xDE);
                    if (temp_r4_2 <= 0) {
                        temp_r5 = M2C_FIELD(arg0, u16 *, 6) & 0xFFFFFFFD;
                        M2C_FIELD(arg0, u16 *, 6) = temp_r5;
                        temp_seven = 7;
                        temp_base = 0x10000;
                        M2C_FIELD(arg0, s16 *, 0x172) = temp_seven;
                        M2C_FIELD(arg0, s32 *, 0x178) = temp_base + 0x2C00;
                        fn_8001D1FC(temp_base, temp_seven, temp_r5);
                        fn_80020FD4((u32) arg0, 6, (u32) &F.m_buf110[9], (u32) &F.m_buf110);
                    } else {
                        temp_r3 = M2C_FIELD(arg0, s16 *, 0x232);
                        if (temp_r4_2 <= temp_r3) {
                            M2C_FIELD(arg0, s16 *, 0x232) = (s16) (temp_r3 - 0x4B0);
                            M2C_FIELD(arg0, s16 *, 0x172) = 6;
                            M2C_FIELD(arg0, s32 *, 0x178) = 0xB400;
                        }
                    }
                }
            }
        }
        temp_r0 = M2C_FIELD(arg0, s16 *, 0x172);
        switch ((u32) temp_r0) {
            case 0:
                M2C_FIELD(arg0, s16 *, 0x192) = 1;
                M2C_FIELD(arg0, s16 *, 0x190) = (s16) (M2C_FIELD(arg0, s16 *, 0x190) + lbl_80385AFC);
                if (M2C_FIELD(arg0, s16 *, 0x190) > 0x6000) {
                    M2C_FIELD(arg0, s16 *, 0x190) = 0x6000;
                    M2C_FIELD(arg0, s16 *, 0x172) = 1;
                    M2C_FIELD(arg0, s8 *, 0x174) = -1;
                    if ((s8) M2C_FIELD(arg0, u8 *, 0x176) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x175) = 1U;
                    }
                }
                goto block_70;
            case 1:
                M2C_FIELD(arg0, s16 *, 0x192) = 1;
                if ((u16) M2C_FIELD(arg0, u16 *, 8) < 0x1CU) {
                    if (fn_80015AFC(4) < 0x80) {
                        spD4 = M2C_FIELD(arg0, f32 *, 0x104);
                        spD8 = M2C_FIELD(arg0, f32 *, 0x108);
                        spDC = M2C_FIELD(arg0, f32 *, 0x10C);
                        spD4 = (lbl_11_rodata_1418 * (f32) (fn_80015AFC(4) - 0x80) * lbl_11_rodata_13D4) + spD4;
                        spD8 = (lbl_11_rodata_1418 * (f32) (fn_80015AFC(4) - 0x80) * lbl_11_rodata_13D4) + spD8;
                        temp_f3 = (f32) (fn_80015AFC(4) - 0x80);
                        temp_f2 = lbl_11_rodata_1418 * temp_f3;
                        spDC = (temp_f2 * lbl_11_rodata_13D4) + spDC;
                        temp_r3_2 = (void *)M4BossChild(M2C_FIELD(arg0, s16 *, 0x170), arg0, &spD4, arg0 + 0x11C, lbl_11_rodata_13D4, temp_f2, temp_f3);
                        if (temp_r3_2 != NULL) {
                            M2C_FIELD(temp_r3_2, s16 *, 0x17A) = (s16) M2C_FIELD(arg0, s16 *, 0x22C);
                        }
                        M2C_FIELD(arg0, s16 *, 0x22C) = (s16) (M2C_FIELD(arg0, s16 *, 0x22C) + 1);
                    }
                } else {
                    M2C_FIELD(arg0, s16 *, 0x172) = 2;
                    M2C_FIELD(arg0, s32 *, 0x178) = 0x38400;
                }
                goto block_70;
            case 2:
                M2C_FIELD(arg0, s16 *, 0x192) = 1;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x178) <= 0) {
                    M2C_FIELD(arg0, s16 *, 0x172) = 3;
                    M2C_FIELD(arg0, s32 *, 0x178) = 0xB400;
                    M2C_FIELD(arg0, s16 *, 0x18E) = 0;
                    M2C_FIELD(arg0, f32 *, 0x16C) = (f32) lbl_11_rodata_1368;
                }
                goto block_70;
            case 3:
                M2C_FIELD(arg0, s16 *, 0x192) = 1;
                temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x16C);
                if (temp_f3_2 < lbl_11_rodata_139C) {
                    M2C_FIELD(arg0, f32 *, 0x16C) = (f32) ((lbl_11_rodata_141C * (f32) lbl_80385AFC) + temp_f3_2);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x16C) = (f32) lbl_11_rodata_139C;
                }
                if ((s32) M2C_FIELD(arg0, s32 *, 0x178) <= 0) {
                    if ((M2C_FIELD(arg0, s16 *, 0x232) <= 0) && ((u8) lbl_80385C90 != 0)) {
                        M2C_FIELD(arg0, s16 *, 0x172) = 1;
                    } else {
                        M2C_FIELD(arg0, u8 *, 0x174) = 0U;
                        M2C_FIELD(arg0, s16 *, 0x172) = 4;
                    }
                }
                goto block_70;
            case 4:
                M2C_FIELD(arg0, s16 *, 0x192) = 1;
                M2C_FIELD(arg0, s16 *, 0x190) = (s16) (M2C_FIELD(arg0, s16 *, 0x190) - lbl_80385AFC);
                if (M2C_FIELD(arg0, s16 *, 0x190) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x190) = 0;
                    M2C_FIELD(arg0, s16 *, 0x172) = 5;
                    M2C_FIELD(arg0, u8 *, 0x174) = 1U;
                    if ((s8) M2C_FIELD(arg0, u8 *, 0x176) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x175) = 1U;
                    }
                }
                goto block_70;
            case 5:
                M2C_FIELD(arg0, s16 *, 0x192) = 0;
                if ((u16) M2C_FIELD(arg0, u16 *, 8) < 0x10U) {
                    M2C_FIELD(arg0, u8 *, 0x174) = 0U;
                    M2C_FIELD(arg0, s16 *, 0x172) = 0;
                }
                goto block_70;
            case 6:
                M2C_FIELD(arg0, s16 *, 0x192) = 0;
                M2C_FIELD(arg0, u8 *, 0x174) = 0U;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x178) > 0) {
                    M2C_FIELD(arg0, s16 *, 0x128) = -0x3800;
                }
                M2C_FIELD(arg0, s16 *, 0x190) = (s16) (M2C_FIELD(arg0, s16 *, 0x190) - lbl_80385AFC);
                if (M2C_FIELD(arg0, s16 *, 0x190) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x190) = 0;
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x178) <= 0) {
                        if ((M2C_FIELD(arg0, s16 *, 0x232) <= 0) && ((u8) lbl_80385C90 != 0)) {
                            M2C_FIELD(arg0, s16 *, 0x172) = 0;
                        } else {
                            M2C_FIELD(arg0, u8 *, 0x174) = 1U;
                            if ((s8) M2C_FIELD(arg0, u8 *, 0x176) != 0) {
                                M2C_FIELD(arg0, u8 *, 0x175) = 1U;
                            }
                            M2C_FIELD(arg0, s16 *, 0x172) = 5;
                        }
                    }
                }
                goto block_70;
            case 7:
                M2C_FIELD(arg0, s16 *, 0x192) = 0;
                var_r6 = 0;
                M2C_FIELD(arg0, u8 *, 0x174) = 0U;
                var_r5 = (void *)M2C_FIELD(arg0, void **, 0x18);
                while (var_r6 < (s32) M2C_FIELD(arg0, u16 *, 8)) {
                    if (((u8) M2C_FIELD(var_r5, u8 *, 4) == 4) && ((s16) M2C_FIELD(var_r5, s16 *, 0x176) != 7)) {
                        M2C_FIELD(var_r5, u16 *, 6) = (u16) (M2C_FIELD(var_r5, u16 *, 6) & 0xFFFFFFFD);
                        M2C_FIELD(var_r5, s16 *, 0x176) = 7;
                        M2C_FIELD(var_r5, s32 *, 0x16C) = 0x12C00;
                    }
                    var_r5 = (void *)M2C_FIELD(var_r5, void **, 0x18);
                    var_r6 += 1;
                }
                temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x178);
                if ((temp_r3_3 > 0) && ((u32) (temp_r3_3 + 0xFFFF0000) == 0x2C00U)) {
                    fn_800D335C((u32) &spA0, 0U, 0U, 0x233U, (u32) (arg0 + 0x104), 0U, 0U, 1U, lbl_11_rodata_13D0);
                    fn_8009145C(0x3BU, (u32) (arg0 + 0x104), 0U, 0U, lbl_11_rodata_1378, lbl_11_rodata_1368);
                }
                goto block_70;
            case 8:
                var_r28 = (void *)M2C_FIELD(arg0, void **, 0x18);
                var_r29 = 0;
                while (var_r29 < (s32) M2C_FIELD(arg0, u16 *, 8)) {
                    if ((u8) M2C_FIELD(var_r28, u8 *, 4) == 4) {
                        fn_8003CFD0((u32) ObjectArena, (u32) var_r28);
                    }
                    var_r28 = (void *)M2C_FIELD(var_r28, void **, 0x18);
                    var_r29 += 1;
                }
                M2C_FIELD(arg0, s16 *, 0x192) = 0;
                M2C_FIELD(arg0, u8 *, 0x174) = 0U;
                M2C_FIELD(arg0, u8 *, 0x175) = 0U;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x178) <= 0) {
                    temp_r3_4 = fn_8001DBB8(0U);
                    if (temp_r3_4 != 0) {
                        RemoveObjectChildren((u32) ObjectArena, temp_r3_4);
                        fn_8003CFD0((u32) ObjectArena, temp_r3_4);
                    }
                    RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
                    fn_8003CFD0((u32) ObjectArena, (u32) arg0);
                    return;
                }
                goto block_70;
        }
block_70:
            if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
                temp_f4 = M2C_FIELD(arg0, f32 *, 0x104);
                temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x10C);
                temp_r3_5 = M2C_FIELD(arg0, u8 *, 0x176);
                t_sq2a = temp_f4 * temp_f4;
                t_sq2b = temp_f3_3 * temp_f3_3;
                temp_f29 = t_sq2a + t_sq2b;
                if ((s8) temp_r3_5 < 0) {
                    if (temp_f29 > lbl_11_rodata_1420) {
                        M2C_FIELD(arg0, u8 *, 0x176) = 0U;
                    }
                } else if ((s8) temp_r3_5 > 0) {
                    spD4 = lbl_11_rodata_1424 * temp_f4;
                    temp_f1 = lbl_11_rodata_1424 * M2C_FIELD(arg0, f32 *, 0x108);
                    spDC = lbl_11_rodata_1424 * temp_f3_3;
                    spD8 = temp_f1;
                    if (fn_8006F280((u32) &spD4, 0U, temp_f1) == 0) {
                        M2C_FIELD(arg0, u8 *, 0x176) = 0U;
                    }
                } else {
                    if ((M2C_FIELD(arg0, s16 *, 0x172) == 5) && ((s8) M2C_FIELD(arg0, u8 *, 0x175) == 0) && (fn_80015AFC(0) < 1)) {
                        M2C_FIELD(arg0, s16 *, 0x12A) = (s16) (fn_80015AFC(4) << 8);
                        M2C_FIELD(arg0, u8 *, 0x175) = 1U;
                    }
                    if (temp_f29 <= lbl_11_rodata_1428) {
                        M2C_FIELD(arg0, s8 *, 0x176) = -1;
                        M2C_FIELD(arg0, u8 *, 0x175) = 1U;
                        M2C_FIELD(arg0, s16 *, 0x12A) = fn_8015F1BC(M2C_FIELD(arg0, f32 *, 0x104), M2C_FIELD(arg0, f32 *, 0x10C));
                        M2C_FIELD(arg0, s16 *, 0x12A) = (s16) (M2C_FIELD(arg0, s16 *, 0x12A) + ((fn_80015AFC(4) - 0x80) << 5));
                    } else {
                        spD4 = lbl_11_rodata_142C * M2C_FIELD(arg0, f32 *, 0x104);
                        spD8 = lbl_11_rodata_142C * M2C_FIELD(arg0, f32 *, 0x108);
                        spDC = lbl_11_rodata_142C * M2C_FIELD(arg0, f32 *, 0x10C);
                        if (fn_8006F280((u32) &spD4, 0U, lbl_11_rodata_142C) != 0) {
                            M2C_FIELD(arg0, u8 *, 0x176) = 1U;
                            M2C_FIELD(arg0, u8 *, 0x175) = 1U;
                            M2C_FIELD(arg0, s16 *, 0x12A) = (s16) (fn_8015F1BC(M2C_FIELD(arg0, f32 *, 0x104), M2C_FIELD(arg0, f32 *, 0x10C)) + 0x8000);
                        }
                    }
                }
                if ((M2C_FIELD(arg0, s16 *, 0x232) <= 0) && ((u8) lbl_80385C90 != 0)) {
                    if ((s8) M2C_FIELD(arg0, u8 *, 0x174) != 0) {
                        M2C_FIELD(arg0, s16 *, 0x128) = (s16) (lbl_11_rodata_1400 * fn_8015EFD0(M2C_FIELD(arg0, s32 *, 0x17C)));
                        M2C_FIELD(arg0, s16 *, 0x124) = (s16) ((temp_f31 * (lbl_11_rodata_1430 * fn_8015F068((s32) M2C_FIELD(arg0, s32 *, 0x17C) >> 4))) + (f32) M2C_FIELD(arg0, s16 *, 0x124));
                        if ((s8) M2C_FIELD(arg0, u8 *, 0x176) != 0) {
                            temp_f29_2 = lbl_11_rodata_1434 * temp_f31;
                            spD4 = temp_f29_2 * fn_8015F068((s32) M2C_FIELD(arg0, s16 *, 0x12A));
                            spD8 = lbl_11_rodata_1368;
                            spDC = temp_f29_2 * fn_8015EFD0((s32) M2C_FIELD(arg0, s16 *, 0x12A));
                            M2C_FIELD(arg0, f32 *, 0x110) = (f32) (M2C_FIELD(arg0, f32 *, 0x110) + spD4);
                            M2C_FIELD(arg0, f32 *, 0x114) = (f32) (M2C_FIELD(arg0, f32 *, 0x114) + spD8);
                            M2C_FIELD(arg0, f32 *, 0x118) = (f32) (M2C_FIELD(arg0, f32 *, 0x118) + spDC);
                        }
                    }
                } else if ((s8) M2C_FIELD(arg0, u8 *, 0x175) != 0) {
                    if ((s8) M2C_FIELD(arg0, u8 *, 0x174) >= 0) {
                        temp_r7 = M2C_FIELD(arg0, s16 *, 0x12A) - M2C_FIELD(arg0, s16 *, 0x11E);
                        var_f2 = lbl_11_rodata_1438 * (f32) (s16) temp_r7;
                        if (var_f2 < lbl_11_rodata_143C) {
                            var_f2 = lbl_11_rodata_143C;
                        }
                        if (var_f2 > lbl_11_rodata_1440) {
                            var_f2 = lbl_11_rodata_1440;
                        }
                        M2C_FIELD(arg0, s16 *, 0x124) = (s16) ((var_f2 * temp_f31) + (f32) M2C_FIELD(arg0, s16 *, 0x124));
                        if (((s16) temp_r7 > -0x400) && ((s16) temp_r7 < 0x400)) {
                            M2C_FIELD(arg0, u8 *, 0x175) = 0U;
                        }
                    }
                } else {
                    temp_r3_6 = M2C_FIELD(arg0, u8 *, 0x174);
                    if ((s8) temp_r3_6 > 0) {
                        temp_f2_2 = lbl_11_rodata_1434 * temp_f31;
                        M2C_FIELD(arg0, f32 *, 0x110) = (f32) ((M2C_FIELD(arg0, f32 *, 0x148) * temp_f2_2) + M2C_FIELD(arg0, f32 *, 0x110));
                        M2C_FIELD(arg0, f32 *, 0x114) = (f32) ((M2C_FIELD(arg0, f32 *, 0x14C) * temp_f2_2) + M2C_FIELD(arg0, f32 *, 0x114));
                        M2C_FIELD(arg0, f32 *, 0x118) = (f32) ((M2C_FIELD(arg0, f32 *, 0x150) * temp_f2_2) + M2C_FIELD(arg0, f32 *, 0x118));
                    } else if ((s8) temp_r3_6 < 0) {
                        temp_f2_3 = lbl_11_rodata_1444 * temp_f31;
                        M2C_FIELD(arg0, f32 *, 0x110) = (f32) ((M2C_FIELD(arg0, f32 *, 0x148) * temp_f2_3) + M2C_FIELD(arg0, f32 *, 0x110));
                        M2C_FIELD(arg0, f32 *, 0x114) = (f32) ((M2C_FIELD(arg0, f32 *, 0x14C) * temp_f2_3) + M2C_FIELD(arg0, f32 *, 0x114));
                        M2C_FIELD(arg0, f32 *, 0x118) = (f32) ((M2C_FIELD(arg0, f32 *, 0x150) * temp_f2_3) + M2C_FIELD(arg0, f32 *, 0x118));
                    }
                    M2C_FIELD(arg0, s16 *, 0x124) = (s16) ((temp_f31 * (lbl_11_rodata_1430 * fn_8015F068((s32) M2C_FIELD(arg0, s32 *, 0x17C) >> 1))) + (f32) M2C_FIELD(arg0, s16 *, 0x124));
                }
                temp_q1 = M2C_FIELD(arg0, s16 *, 0x128);
                temp_q2 = M2C_FIELD(arg0, s16 *, 0x11C);
                var_f2_2 = lbl_11_rodata_1438 * (f32) (s16) (temp_q1 - temp_q2);
                if (var_f2_2 < lbl_11_rodata_143C) {
                    var_f2_2 = lbl_11_rodata_143C;
                }
                if (var_f2_2 > lbl_11_rodata_1440) {
                    var_f2_2 = lbl_11_rodata_1440;
                }
                M2C_FIELD(arg0, s16 *, 0x122) = (s16) ((var_f2_2 * temp_f31) + (f32) M2C_FIELD(arg0, s16 *, 0x122));
                M2C_FIELD(arg0, f32 *, 0x114) = (f32) ((lbl_11_rodata_1448 * fn_8015F068(M2C_FIELD(arg0, s32 *, 0x17C) * 4)) + M2C_FIELD(arg0, f32 *, 0x114));
                M2C_FIELD(arg0, f32 *, 0x114) = (f32) ((lbl_11_rodata_1438 * fn_8015F068(M2C_FIELD(arg0, s32 *, 0x17C) * 2)) + M2C_FIELD(arg0, f32 *, 0x114));
            }
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x110);
            temp_f4_2 = lbl_11_rodata_1388 * temp_f30;
            temp_f3_4 = lbl_11_rodata_13F4 * temp_f30;
            M2C_FIELD(arg0, f32 *, 0x110) = (f32) -((temp_f1_2 * temp_f4_2) - temp_f1_2);
            temp_f0_5 = M2C_FIELD(arg0, f32 *, 0x114);
            M2C_FIELD(arg0, f32 *, 0x114) = (f32) -((temp_f0_5 * temp_f4_2) - temp_f0_5);
            temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x118);
            M2C_FIELD(arg0, f32 *, 0x118) = (f32) -((temp_f0_6 * temp_f4_2) - temp_f0_6);
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x122);
            M2C_FIELD(arg0, s16 *, 0x122) = (s16) -(((f32) temp_r0_2 * temp_f3_4) - (f32) temp_r0_2);
            temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x124);
            M2C_FIELD(arg0, s16 *, 0x124) = (s16) -(((f32) temp_r0_3 * temp_f3_4) - (f32) temp_r0_3);
            temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x126);
            M2C_FIELD(arg0, s16 *, 0x126) = (s16) -(((f32) temp_r0_4 * temp_f3_4) - (f32) temp_r0_4);
            M2C_FIELD(arg0, f32 *, 0x104) = (f32) (M2C_FIELD(arg0, f32 *, 0x104) + M2C_FIELD(arg0, f32 *, 0x110));
            M2C_FIELD(arg0, f32 *, 0x108) = (f32) (M2C_FIELD(arg0, f32 *, 0x108) + M2C_FIELD(arg0, f32 *, 0x114));
            M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (M2C_FIELD(arg0, f32 *, 0x10C) + M2C_FIELD(arg0, f32 *, 0x118));
            M2C_FIELD(arg0, s16 *, 0x11C) = (s16) (M2C_FIELD(arg0, s16 *, 0x11C) + M2C_FIELD(arg0, s16 *, 0x122));
            M2C_FIELD(arg0, s16 *, 0x11E) = (s16) (M2C_FIELD(arg0, s16 *, 0x11E) + M2C_FIELD(arg0, s16 *, 0x124));
            M2C_FIELD(arg0, s16 *, 0x120) = (s16) (M2C_FIELD(arg0, s16 *, 0x120) + M2C_FIELD(arg0, s16 *, 0x126));
            fn_800139B8((s32) (arg0 + 0x130), (s32) (arg0 + 0x11C), 4, (s32) (arg0 + 0x104));
            M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x104);
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x108);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x10C);
            M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(arg0, s16 *, 0x11C);
            M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg0, s16 *, 0x11E);
            M2C_FIELD(arg0, s32 *, 0x98) = (s32) M2C_FIELD(arg0, s16 *, 0x120);
            var_f1 = fn_80011CCC(arg0 + 0x40, arg0 + 0x130);
            var_f28 = lbl_11_rodata_144C;
            var_r28_2 = (u8 *)arg0;
            temp_f29_3 = lbl_11_rodata_1418;
            var_r29_2 = 0;
            p_data2 = p_data + 0x144;
            do {
                temp_f1_3 = fn_80013454((void *) &spD4, (void *) p_data2, (void *) (arg0 + 0x130));
                spD8 += temp_f29_3;
                M2C_FIELD(var_r28_2, f32 *, 0x160) = M2C_BITWISE(f32, fn_80066520((u32) &spD4, (u32) &sp160, M2C_FIELD(arg0, u32 *, 0x100), 0x20U, temp_f1_3));
                var_f1 = spD8;
                temp_f0_7 = var_f1 - M2C_FIELD(var_r28_2, f32 *, 0x160);
                if (var_f28 > temp_f0_7) {
                    var_f28 = temp_f0_7;
                }
                var_r29_2 += 1;
                var_r28_2 += 4;
                p_data2 += 0xC;
            } while (var_r29_2 < 3);
            if (var_f28 > lbl_11_rodata_13B0) {
                M2C_FIELD(arg0, f32 *, 0x114) = (f32) ((lbl_11_rodata_1438 * (lbl_11_rodata_13B0 - var_f28) * temp_f31) + M2C_FIELD(arg0, f32 *, 0x114));
            } else if (var_f28 < lbl_11_rodata_1398) {
                M2C_FIELD(arg0, f32 *, 0x114) = (f32) ((lbl_11_rodata_1438 * (lbl_11_rodata_1398 - var_f28) * temp_f31) + M2C_FIELD(arg0, f32 *, 0x114));
            }
            M2C_FIELD(arg0, s16 *, 0x128) = fn_8015F1BC(lbl_11_rodata_13F4 * (M2C_FIELD(arg0, f32 *, 0x168) - M2C_FIELD(arg0, f32 *, 0x164)), lbl_11_rodata_135C);
            temp_f1_4 = M2C_BITWISE(f32, fn_80065284((u32) (arg0 + 0x104), (u32) &sp160, M2C_FIELD(arg0, u32 *, 0x100), 0x20U, lbl_11_rodata_1450));
            temp_zero = lbl_11_rodata_1368;
            if (temp_f1_4 > temp_zero) {
                temp_f3_5 = temp_f1_4 * (lbl_11_rodata_138C * temp_f30);
                M2C_FIELD(arg0, f32 *, 0x104) = (f32) ((sp168 * temp_f3_5) + M2C_FIELD(arg0, f32 *, 0x104));
                M2C_FIELD(arg0, f32 *, 0x108) = (f32) ((sp16C * temp_f3_5) + M2C_FIELD(arg0, f32 *, 0x108));
                M2C_FIELD(arg0, f32 *, 0x10C) = (f32) ((sp170 * temp_f3_5) + M2C_FIELD(arg0, f32 *, 0x10C));
                temp_f5 = M2C_FIELD(arg0, f32 *, 0x110);
                temp_f2_4 = (M2C_FIELD(arg0, f32 *, 0x118) * sp170) + ((temp_f5 * sp168) + (M2C_FIELD(arg0, f32 *, 0x114) * sp16C));
                if (temp_f2_4 < temp_zero) {
                    temp_f2_5 = temp_f2_4 * (lbl_11_rodata_1454 * temp_f30);
                    M2C_FIELD(arg0, f32 *, 0x110) = (f32) ((sp168 * temp_f2_5) + temp_f5);
                    M2C_FIELD(arg0, f32 *, 0x114) = (f32) ((sp16C * temp_f2_5) + M2C_FIELD(arg0, f32 *, 0x114));
                    M2C_FIELD(arg0, f32 *, 0x118) = (f32) ((sp170 * temp_f2_5) + M2C_FIELD(arg0, f32 *, 0x118));
                }
            }
            ComputeM4BossChildRotation(arg0);
            temp_f31_2 = lbl_11_rodata_1368;
            var_r27 = (u8 *)arg0;
            temp_f29_4 = lbl_11_rodata_13A0;
            var_r28_3 = p_data + 0x28;
            var_r29_3 = 0;
            do {
                sp10 = M2C_FIELD(var_r27, s16 *, 0x24C);
                sp12 = M2C_FIELD(var_r27, s16 *, 0x24E);
                sp14 = 0;
                fn_800139B8((s32) &spE0, (s32) &sp10, 4, (s32) var_r28_3);
                fn_800134B4((void *) (var_r27 + 0x260), (void *) &spE0, (void *) (arg0 + 0x130));
                sp10 = M2C_FIELD(var_r27, s16 *, 0x250);
                sp12 = 0;
                sp14 = 0;
                fn_800139B8((s32) &spE0, (s32) &sp10, 4, (s32) (var_r28_3 + 0xC));
                fn_800134B4((void *) (var_r27 + 0x290), (void *) &spE0, (void *) (var_r27 + 0x260));
                temp_f0_8 = M2C_FIELD(var_r27, f32 *, 0x284) - M2C_FIELD(var_r27, f32 *, 0x240);
                spC8 = temp_f0_8;
                temp_f0_9 = M2C_FIELD(var_r27, f32 *, 0x288) - M2C_FIELD(var_r27, f32 *, 0x244);
                spCC = temp_f0_9;
                temp_f3_6 = M2C_FIELD(var_r27, f32 *, 0x28C);
                temp_f2_6 = temp_f3_6 - M2C_FIELD(var_r27, f32 *, 0x248);
                spD0 = temp_f2_6;
                t_sq3a = temp_f2_6 * temp_f2_6;
                t_sq3b = temp_f0_8 * temp_f0_8;
                t_sq3c = temp_f0_9 * temp_f0_9;
                temp_f1_5 = t_sq3a + (t_sq3b + t_sq3c);
                if (temp_f31_2 == temp_f1_5) {
                    var_f0 = lbl_11_rodata_1360;
                } else {
                    var_f0 = (f64) temp_f1_5 * __frsqrte(temp_f1_5);
                }
                M2C_FIELD(var_r27, f32 *, 0x2C0) = (f32) var_f0;
                fn_80013454((void *) &spC8, (void *) (p_data + 0x174), (void *) (var_r27 + 0x290));
                temp_f0_10 = spC8 - M2C_FIELD(var_r27, f32 *, 0x240);
                spC8 = temp_f0_10;
                temp_f0_11 = spCC - M2C_FIELD(var_r27, f32 *, 0x244);
                spCC = temp_f0_11;
                temp_f2_7 = spD0 - M2C_FIELD(var_r27, f32 *, 0x248);
                spD0 = temp_f2_7;
                t_sq4a = temp_f2_7 * temp_f2_7;
                t_sq4b = temp_f0_10 * temp_f0_10;
                t_sq4c = temp_f0_11 * temp_f0_11;
                if ((t_sq4a + (t_sq4b + t_sq4c)) < temp_f29_4) {
                    M2C_FIELD(var_r27, s16 *, 0x258) = 1;
                }
                var_r29_3 += 1;
                var_r28_3 += 0x18;
                var_r27 += 0x84;
            } while (var_r29_3 < 2);
            temp_f5_2 = M2C_FIELD(arg0, f32 *, 0x134);
            temp_f6 = M2C_FIELD(arg0, f32 *, 0x130);
            temp_f7 = M2C_FIELD(arg0, f32 *, 0x138);
            if ((((M2C_FIELD(arg0, f32 *, 0x248) - M2C_FIELD(arg0, f32 *, 0x28C)) * temp_f7) + (((M2C_FIELD(arg0, f32 *, 0x240) - M2C_FIELD(arg0, f32 *, 0x284)) * temp_f6) + ((M2C_FIELD(arg0, f32 *, 0x244) - M2C_FIELD(arg0, f32 *, 0x288)) * temp_f5_2))) < lbl_11_rodata_1368) {
                var_r30 = 0;
            } else if ((((M2C_FIELD(arg0, f32 *, 0x2CC) - M2C_FIELD(arg0, f32 *, 0x310)) * temp_f7) + (((M2C_FIELD(arg0, f32 *, 0x2C4) - M2C_FIELD(arg0, f32 *, 0x308)) * temp_f6) + ((M2C_FIELD(arg0, f32 *, 0x2C8) - M2C_FIELD(arg0, f32 *, 0x30C)) * temp_f5_2))) > lbl_11_rodata_1368) {
                var_r30 = 1;
            } else {
                temp_f3_7 = M2C_FIELD(arg0, f32 *, 0x2C0) - lbl_11_rodata_1398;
                temp_f0_12 = M2C_FIELD(arg0, f32 *, 0x344) - lbl_11_rodata_1398;
                temp_f1_6 = (temp_f3_7 * temp_f3_7) / lbl_11_rodata_139C;
                temp_f0_13 = (temp_f0_12 * temp_f0_12) / lbl_11_rodata_139C;
                sp8 = temp_f1_6;
                spC = temp_f0_13;
                temp_f1_7 = temp_f1_6 + temp_f0_13;
                if (temp_f1_6 >= temp_f0_13) {
                    if (temp_f1_7 >= lbl_11_rodata_1378) {
                        var_r30 = 0;
                    } else {
                        var_r30 = -1;
                    }
                } else {
                    if (temp_f1_7 >= lbl_11_rodata_1378) {
                        var_r30 = 1;
                    } else {
                        var_r30 = -1;
                    }
                }
            }
            if (var_r30 >= 0) {
                temp_r0_5 = var_r30 * 0xC;
                temp_r4_3 = p_data + 0x10;
                temp_r5_2 = (u8 *)temp_r4_3 + temp_r0_5;
                temp_f5_3 = *(f32 *) (temp_r4_3 + temp_r0_5);
                temp_f1_8 = M2C_FIELD(temp_r5_2, f32 *, 4);
                temp_f0_14 = M2C_FIELD(temp_r5_2, f32 *, 8);
                spB0 = temp_f5_3;
                spB4 = temp_f1_8;
                spB8 = temp_f0_14;
                temp_f2_8 = lbl_11_rodata_13A4 * (f32) M2C_FIELD(arg0, s16 *, 0x124);
                temp_f1_9 = temp_f2_8 / lbl_11_rodata_13A8;
                spB0 = (f32) ((f64) temp_f5_3 + __fabs(temp_f1_9 * (f32) (1 - (var_r30 * 2))));
                fn_80013454((void *) &spB0, (void *) &spB0, (void *) (arg0 + 0x130));
                temp_rep = 1 - var_r30;
                fn_80013454((void *) &spBC, (void *) (p_data + 0x28 + 24 * temp_rep), (void *) (arg0 + 0x130));
                temp_r8 = (u8 *)arg0 + (temp_rep * 0x84);
                temp_f7_2 = M2C_FIELD(temp_r8, f32 *, 0x240) - spBC;
                spBC = temp_f7_2;
                temp_f8 = (lbl_11_rodata_13B0 * lbl_80385AF8) / lbl_11_rodata_13B4;
                temp_f6_2 = M2C_FIELD(temp_r8, f32 *, 0x244) - spC0;
                temp_f3_8 = (lbl_11_rodata_13AC * temp_f7_2) + spB0;
                spC0 = temp_f6_2;
                temp_f2_9 = (lbl_11_rodata_13AC * temp_f6_2) + spB4;
                temp_f5_4 = M2C_FIELD(temp_r8, f32 *, 0x248) - spC4;
                spB0 = temp_f3_8;
                spB4 = temp_f2_9;
                temp_f1_10 = (lbl_11_rodata_13AC * temp_f5_4) + spB8;
                spC4 = temp_f5_4;
                spB8 = temp_f1_10;
                spB0 = (M2C_FIELD(arg0, f32 *, 0x110) * temp_f8) + temp_f3_8;
                spB4 = (M2C_FIELD(arg0, f32 *, 0x114) * temp_f8) + temp_f2_9;
                spB8 = (M2C_FIELD(arg0, f32 *, 0x118) * temp_f8) + temp_f1_10;
                spB4 = M2C_BITWISE(f32, fn_80066520((u32) &spB0, 0U, M2C_FIELD(arg0, u32 *, 0x100), 0x20U, temp_f1_10));
                temp_r4_4 = (u8 *)arg0 + (var_r30 * 0x84);
                M2C_FIELD(temp_r4_4, f32 *, 0x240) = spB0;
                M2C_FIELD(temp_r4_4, f32 *, 0x244) = spB4;
                M2C_FIELD(temp_r4_4, f32 *, 0x248) = spB8;
                M2C_FIELD(temp_r4_4, s16 *, 0x258) = 0;
                M2C_FIELD(temp_r4_4, s16 *, 0x25E) = 0xA00;
            }
            var_r27_2 = (s16 *) (p_data + 0x7C);
            var_r28_4 = p_data + 0x58;
            var_r29_6 = arg0;
            var_r30_2 = 0;
            do {
                spA8 = 0;
                spAA = 0;
                spAC = 0;
                spAA = 0;
                spA8 = -M2C_FIELD(arg0, s16 *, 0x190);
                spAC = *var_r27_2;
                fn_800139B8((s32) &sp194, (s32) &spA8, 0, (s32) var_r28_4);
                fn_800134B4((void *) (var_r29_6 + 0x19C), (void *) &sp194, (void *) (arg0 + 0x130));
                var_r30_2 += 1;
                var_r28_4 += 0xC;
                var_r27_2 += 1;
                var_r29_6 += 0x30;
            } while (var_r30_2 < 3);
            if (M2C_FIELD(arg0, s16 *, 0x172) == 3) {
                temp_r4_5 = M2C_FIELD(arg0, s16 *, 0x18E);
                if (temp_r4_5 <= 0) {
                    temp_r3_7 = fn_8001DBB8(0U);
                    if (temp_r3_7 != 0) {
                        spD4 = M2C_FIELD(temp_r3_7, f32 *, 0x13C) - M2C_FIELD(arg0, f32 *, 0x154);
                        spD8 = M2C_FIELD(temp_r3_7, f32 *, 0x140) - M2C_FIELD(arg0, f32 *, 0x158);
                        spDC = M2C_FIELD(temp_r3_7, f32 *, 0x144) - M2C_FIELD(arg0, f32 *, 0x15C);
                        fn_80013160(&spD4, &spD4, arg0 + 0x130);
                        t_sq5a = spD4 * spD4;
                        t_sq5b = spD8 * spD8;
                        if ((spDC > lbl_11_rodata_1368) && (spDC < M2C_FIELD(arg0, f32 *, 0x16C)) && ((t_sq5a + t_sq5b) < lbl_11_rodata_13D8)) {
                            M2C_FIELD(arg0, s16 *, 0x18E) = 0x600;
                            fn_8001F670((u32) arg0, 0xA6U);
                        }
                    }
                } else {
                    M2C_FIELD(arg0, s16 *, 0x18E) = (s16) (temp_r4_5 - lbl_80385AFC);
                    if (M2C_FIELD(arg0, s16 *, 0x18E) <= 0) {
                        M2C_FIELD(arg0, s16 *, 0x18E) = 0;
                    }
                }
            }
            temp_r7_2 = M2C_FIELD(arg0, s16 *, 0x234);
            temp_r4_6 = (lbl_80385AFC * (s8) M2C_FIELD(arg0, u8 *, 0x174)) - temp_r7_2;
            M2C_FIELD(arg0, s16 *, 0x234) = (s16) ((temp_f30 * (lbl_11_rodata_1388 * (f32) temp_r4_6)) + (f32) temp_r7_2);
            M2C_FIELD(arg0, s16 *, 0x236) = (s16) (M2C_FIELD(arg0, s16 *, 0x236) + M2C_FIELD(arg0, s16 *, 0x234));
            M2C_FIELD(arg0, s16 *, 0x230) = (s16) M2C_FIELD(arg0, s16 *, 0x22E);
            M2C_FIELD(arg0, s16 *, 0x22E) = 0;
            temp_r3_8 = M2C_FIELD(arg0, s16 *, 0x18C);
            if (temp_r3_8 > 0) {
                M2C_FIELD(arg0, s16 *, 0x18C) = (s16) (temp_r3_8 - ((s32) lbl_80385AFC >> 8));
                if (M2C_FIELD(arg0, s16 *, 0x18C) <= 0) {
                    M2C_FIELD(arg0, s16 *, 0x18C) = 0;
                }
            }
            temp_r4_7 = M2C_FIELD(arg0, s32 *, 0x178);
            if (temp_r4_7 > 0) {
                M2C_FIELD(arg0, s32 *, 0x178) = (s32) (temp_r4_7 - lbl_80385AFC);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x178) <= 0) {
                    M2C_FIELD(arg0, s32 *, 0x178) = 0;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (M2C_FIELD(arg0, s32 *, 0x17C) + lbl_80385AFC);
            if (M2C_FIELD(arg0, s16 *, 0x172) != 7) {
                fn_800FE83C((s32) M2C_FIELD(arg0, s16 *, 0x11E), 0x16, M2C_FIELD(arg0, f32 *, 0x104), M2C_FIELD(arg0, f32 *, 0x108), M2C_FIELD(arg0, f32 *, 0x10C));
            }
            temp_r0_6 = M2C_FIELD(arg0, s16 *, 0x172);
            if ((temp_r0_6 != 7) && (temp_r0_6 != 8)) {
                M2C_FIELD(arg0, s32 *, 0x180) = (s32) (M2C_FIELD(arg0, s32 *, 0x180) + lbl_80385AFC);
                temp_r3_9 = M2C_FIELD(arg0, s32 *, 0x184);
                if ((temp_r3_9 != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x180) >= temp_r3_9)) {
                    M2C_FIELD(arg0, s32 *, 0x184) = 0;
                    fn_8001D024(lbl_11_rodata_1368);
                    if ((void *) lbl_80385F8C != NULL) {
                        M2C_FIELD(lbl_80385F8C, s16 *, 0x14E) = 4;
                    }
                    M2C_FIELD(arg0, s16 *, 0x172) = 8;
                    M2C_FIELD(arg0, s32 *, 0x178) = 0x25800;
                }
            }
            if (M2C_FIELD(arg0, s16 *, 0x172) == 3) {
                temp_r3_10 = (u32 *)M2C_FIELD(arg0, u32 **, 0x350);
                var_r4 = 0;
                if ((temp_r3_10 != NULL) && ((u32) *temp_r3_10 == (u32) M2C_FIELD(arg0, u32 *, 0x354))) {
                    var_r4 = 1;
                }
                if (var_r4 == 0) {
                    fn_800D335C((u32) &sp98, (u32) (arg0 + 0x350), (u32) arg0, 0xDDU, (u32) (p_data + 0x84), 0U, 0U, 1U, lbl_11_rodata_135C);
                }
                temp_r3_11 = (u32 *)M2C_FIELD(arg0, u32 **, 0x350);
                var_r4_2 = 0;
                if ((temp_r3_11 != NULL) && ((u32) *temp_r3_11 == (u32) M2C_FIELD(arg0, u32 *, 0x354))) {
                    var_r4_2 = 1;
                }
                if (var_r4_2 != 0) {
                    F.m_sp90.p = (u32 *)M2C_FIELD(arg0, u32 **, 0x350);
                    sp94 = M2C_FIELD(arg0, u32 *, 0x354);
                    fn_800D2EF8(&sp90, (void *) (arg0 + 0x40));
                    F.m_sp88.p = (u32 *)M2C_FIELD(arg0, u32 **, 0x350);
                    sp8C = M2C_FIELD(arg0, u32 *, 0x354);
                    fn_800D1D54((u32) &sp88, 0x100U);
                }
                if (M2C_FIELD(arg0, s16 *, 0x358) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x358) = fn_800911D4(0x64U, (u32) (arg0 + 0x104), 0U, 0U, lbl_11_rodata_1378, lbl_11_rodata_1368);
                }
                if (M2C_FIELD(arg0, s16 *, 0x35A) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x35A) = fn_800911D4(0x65U, (u32) (arg0 + 0x104), 0U, 0U, lbl_11_rodata_1378, lbl_11_rodata_1368);
                }
            } else {
                M2C_FIELD(arg0, s16 *, 0x358) = fn_80091020((u32) M2C_FIELD(arg0, s16 *, 0x358), lbl_11_rodata_13B4);
                M2C_FIELD(arg0, s16 *, 0x35A) = fn_80091020((u32) M2C_FIELD(arg0, s16 *, 0x35A), lbl_11_rodata_13B4);
                var_r4_3 = 0;
                temp_r3_12 = (u32 *)M2C_FIELD(arg0, u32 **, 0x350);
                if ((temp_r3_12 != NULL) && ((u32) *temp_r3_12 == (u32) M2C_FIELD(arg0, u32 *, 0x354))) {
                    var_r4_3 = 1;
                }
                if (var_r4_3 != 0) {
                    temp_r6 = (u32 *)M2C_FIELD(arg0, u32 **, 0x350);
                    F.m_sp80.p = (u32 *)temp_r6;
                    sp84 = M2C_FIELD(arg0, u32 *, 0x354);
                    fn_800D32DC((void *) &sp80, 0, lbl_11_rodata_1368, lbl_11_rodata_1378);
                }
            }
            if (__fabs((f64) M2C_FIELD(arg0, s16 *, 0x124)) > (lbl_11_rodata_1458 * lbl_80385B00)) {
                var_r27_3 = 0;
                var_r29_4 = (u8 *)arg0;
                var_r28_5 = var_r27_3;
                var_r30_3 = p_data + 0x12C;
                do {
                    if ((M2C_FIELD(arg0, s16 *, 0x124) * (s8) *var_r30_3) > 0) {
                        temp_r3_13 = (u32 *)M2C_FIELD(var_r29_4, u32 **, 0x380);
                        var_r4_4 = 0;
                        if ((temp_r3_13 != NULL) && ((u32) *temp_r3_13 == (u32) M2C_FIELD(var_r29_4, u32 *, 0x384))) {
                            var_r4_4 = 1;
                        }
                        if (var_r4_4 == 0) {
                            fn_800D335C((u32) &sp78, (u32) (var_r29_4 + 0x380), (u32) arg0, 0xD8U, (u32) &lbl_8021D220, 0U, 0U, 1U, lbl_11_rodata_1418);
                        }
                        temp_r3_14 = (u32 *)M2C_FIELD(var_r29_4, u32 **, 0x380);
                        var_r4_5 = 0;
                        if ((temp_r3_14 != NULL) && ((u32) *temp_r3_14 == (u32) M2C_FIELD(var_r29_4, u32 *, 0x384))) {
                            var_r4_5 = 1;
                        }
                        if (var_r4_5 != 0) {
                            F.m_sp70.p = (u32 *)M2C_FIELD(var_r29_4, u32 **, 0x380);
                            sp74 = M2C_FIELD(var_r29_4, u32 *, 0x384);
                            fn_800D2EF8(&sp70, (void *) (M2C_FIELD(arg0, u32 *, 0x100) + (var_r28_5 + 0x1E0)));
                            F.m_sp68.p = (u32 *)M2C_FIELD(var_r29_4, u32 **, 0x380);
                            sp6C = M2C_FIELD(var_r29_4, u32 *, 0x384);
                            fn_800D1D54((u32) &sp68, 0x100U);
                        }
                    } else {
                        temp_r3_15 = (u32 *)M2C_FIELD(var_r29_4, u32 **, 0x380);
                        var_r4_6 = 0;
                        if ((temp_r3_15 != NULL) && ((u32) *temp_r3_15 == (u32) M2C_FIELD(var_r29_4, u32 *, 0x384))) {
                            var_r4_6 = 1;
                        }
                        if (var_r4_6 != 0) {
                            temp_r6_2 = (u32 *)M2C_FIELD(var_r29_4, u32 **, 0x380);
                            F.m_sp60.p = (u32 *)temp_r6_2;
                            sp64 = M2C_FIELD(var_r29_4, u32 *, 0x384);
                            fn_800D32DC((void *) &sp60, 0, lbl_11_rodata_1368, lbl_11_rodata_1378);
                        }
                    }
                    var_r27_3 += 1;
                    var_r29_4 += 8;
                    var_r28_5 += 0x40;
                    var_r30_3 += 1;
                } while (var_r27_3 < 4);
            } else {
                var_r28_6 = 0;
                var_r27_4 = (u8 *)arg0;
                do {
                    temp_r3_16 = (u32 *)M2C_FIELD(var_r27_4, u32 **, 0x380);
                    var_r4_7 = 0;
                    if ((temp_r3_16 != NULL) && ((u32) *temp_r3_16 == (u32) M2C_FIELD(var_r27_4, u32 *, 0x384))) {
                        var_r4_7 = 1;
                    }
                    if (var_r4_7 != 0) {
                        temp_r6_3 = (u32 *)M2C_FIELD(var_r27_4, u32 **, 0x380);
                        F.m_sp58.p = (u32 *)temp_r6_3;
                        sp5C = M2C_FIELD(var_r27_4, u32 *, 0x384);
                        fn_800D32DC((void *) &sp58, 0, lbl_11_rodata_1368, lbl_11_rodata_1378);
                    }
                    var_r28_6 += 1;
                    var_r27_4 += 8;
                } while (var_r28_6 < 4);
            }
            if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
                var_r30_4 = 0;
                var_r28_7 = (u8 *)arg0;
                var_r29_5 = var_r30_4;
                do {
                    if (fn_80015AFC(0) < 0x10) {
                        temp_r3_17 = (u32 *)M2C_FIELD(var_r28_7, u32 **, 0x360);
                        var_r4_8 = 0;
                        if ((temp_r3_17 != NULL) && ((u32) *temp_r3_17 == (u32) M2C_FIELD(var_r28_7, u32 *, 0x364))) {
                            var_r4_8 = 1;
                        }
                        if (var_r4_8 == 0) {
                            fn_800D335C((u32) &sp50, (u32) (var_r28_7 + 0x360), (u32) arg0, 0xDFU, (u32) &lbl_8021D220, 0U, 0U, 1U, lbl_11_rodata_1378);
                            temp_r3_18 = (u32 *)M2C_FIELD(var_r28_7, u32 **, 0x360);
                            var_r4_9 = 0;
                            if ((temp_r3_18 != NULL) && ((u32) *temp_r3_18 == (u32) M2C_FIELD(var_r28_7, u32 *, 0x364))) {
                                var_r4_9 = 1;
                            }
                            if (var_r4_9 != 0) {
                                F.m_sp48.p = (u32 *)M2C_FIELD(var_r28_7, u32 **, 0x360);
                                sp4C = M2C_FIELD(var_r28_7, u32 *, 0x364);
                                fn_800D2EF8(&sp48, (void *) (M2C_FIELD(arg0, u32 *, 0x100) + (var_r29_5 + 0xE0)));
                                F.m_sp40.p = (u32 *)M2C_FIELD(var_r28_7, u32 **, 0x360);
                                sp44 = M2C_FIELD(var_r28_7, u32 *, 0x364);
                                fn_800D1D54((u32) &sp40, 0x100U);
                                F.m_sp38.p = (u32 *)M2C_FIELD(var_r28_7, u32 **, 0x360);
                                sp3C = M2C_FIELD(var_r28_7, u32 *, 0x364);
                                fn_800D32DC((void *) &sp38, 0, lbl_11_rodata_1408, ((lbl_11_rodata_1408 * (f32) fn_80015AFC(0)) * lbl_11_rodata_13D4) + lbl_11_rodata_1408);
                            }
                        }
                    }
                    var_r30_4 += 1;
                    var_r29_5 += 0x40;
                    var_r28_7 += 8;
                } while (var_r30_4 < 4);
            }
            if ((M2C_FIELD(arg0, s16 *, 0x172) == 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x178) < 0x12C00)) {
                temp_r3_19 = (u32 *)M2C_FIELD(arg0, u32 **, 0x348);
                var_r4_10 = 0;
                if ((temp_r3_19 != NULL) && ((u32) *temp_r3_19 == (u32) M2C_FIELD(arg0, u32 *, 0x34C))) {
                    var_r4_10 = 1;
                }
                if (var_r4_10 == 0) {
                    fn_800D335C((u32) &sp30, (u32) (arg0 + 0x348), (u32) arg0, 0xDCU, (u32) (p_data + 0x90), 0U, 0U, 1U, lbl_11_rodata_135C);
                }
                temp_r3_20 = (u32 *)M2C_FIELD(arg0, u32 **, 0x348);
                var_r4_11 = 0;
                if ((temp_r3_20 != NULL) && ((u32) *temp_r3_20 == (u32) M2C_FIELD(arg0, u32 *, 0x34C))) {
                    var_r4_11 = 1;
                }
                if (var_r4_11 != 0) {
                    F.m_sp28.p = (u32 *)M2C_FIELD(arg0, u32 **, 0x348);
                    sp2C = M2C_FIELD(arg0, u32 *, 0x34C);
                    fn_800D2EF8(&sp28, (void *) (arg0 + 0x40));
                    F.m_sp20.p = (u32 *)M2C_FIELD(arg0, u32 **, 0x348);
                    sp24 = M2C_FIELD(arg0, u32 *, 0x34C);
                    fn_800D1D54((u32) &sp20, 0x100U);
                }
                if (M2C_FIELD(arg0, s16 *, 0x35C) < 0) {
                    M2C_FIELD(arg0, s16 *, 0x35C) = fn_800911D4(0x63U, (u32) (arg0 + 0x104), 0U, 0U, lbl_11_rodata_1378, lbl_11_rodata_1368);
                }
            } else {
                temp_r3_21 = (u32 *)M2C_FIELD(arg0, u32 **, 0x348);
                var_r4_12 = 0;
                if ((temp_r3_21 != NULL) && ((u32) *temp_r3_21 == (u32) M2C_FIELD(arg0, u32 *, 0x34C))) {
                    var_r4_12 = 1;
                }
                if (var_r4_12 != 0) {
                    temp_r6_4 = (u32 *)M2C_FIELD(arg0, u32 **, 0x348);
                    F.m_sp18.p = (u32 *)temp_r6_4;
                    sp1C = M2C_FIELD(arg0, u32 *, 0x34C);
                    fn_800D32DC((void *) &sp18, 0, lbl_11_rodata_1368, lbl_11_rodata_13B8);
                }
                M2C_FIELD(arg0, s16 *, 0x35C) = fn_80091020((u32) M2C_FIELD(arg0, s16 *, 0x35C), lbl_11_rodata_1368);
            }
            fn_800FCC9C((f32) M2C_FIELD(arg0, s16 *, 0xDE) * __fres((f32) M2C_FIELD(arg0, s16 *, 0x3A4)));
            if ((M2C_FIELD(arg0, s16 *, 0x172) == 2) && ((s32) M2C_FIELD(arg0, s32 *, 0x178) < 0x12C00)) {
                M2C_FIELD(arg0, s8 *, 0x3AE) = 1;
                M2C_FIELD(arg0, u16 *, 0x3A2) = (u16) (M2C_FIELD(arg0, s32 *, 0x178) / 15360);
            } else {
                M2C_FIELD(arg0, s8 *, 0x3AE) = 0;
                M2C_FIELD(arg0, u16 *, 0x3A2) = 0U;
            }
            M2C_FIELD(arg0, s8 *, 0x3AC) = (s8) (M2C_FIELD(arg0, s16 *, 0x190) > 0);
            if (M2C_FIELD(arg0, s16 *, 0x172) == 6) {
                var_r0 = (M2C_FIELD(arg0, s16 *, 0x232) <= 0) + 1;
            } else {
                var_r0 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0x3AD) = var_r0;
            M2C_FIELD(arg0, s8 *, 0x3AF) = (s8) (M2C_FIELD(arg0, s16 *, 0x172) == 3);
            M2C_FIELD(arg0, s8 *, 0x3B0) = (s8) (M2C_FIELD(arg0, s16 *, 0x172) == 8);
            M2C_FIELD(arg0, s8 *, 0x3B1) = (s8) (M2C_FIELD(arg0, s16 *, 0x172) == 7);
    }
}
