#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern s32 lbl_11_rodata_1338;
__declspec(section ".data") extern s32 lbl_11_rodata_1344;
__declspec(section ".data") extern s32 lbl_11_rodata_1350;
__declspec(section ".data") extern const f32 lbl_11_rodata_1378;
__declspec(section ".data") extern f32 lbl_11_rodata_1388;
__declspec(section ".data") extern f32 lbl_11_rodata_13B8;
__declspec(section ".data") extern f32 lbl_11_rodata_13BC;
__declspec(section ".data") extern f32 lbl_11_rodata_1408;
extern u8 ScenarioState;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} W3;

typedef struct {
    s16 a;
    s16 b;
    s16 c;
} H3;

void fn_80162610(s32);
f32 fn_80070A88(s32, void *, f32);
void fn_80016D70(s32, void *, f32);
void fn_800139B8(void *, void *, s32, void *);
void fn_800134B4(void *, void *, void *);
void fn_8008ABF4(void *, f32, f32, f32, f32);
void fn_8008ABB4(void);

void M4BossDraw(u8 *arg0) {
    u8 sp34[0x3C];
    W3 v28;
    W3 v1C;
    W3 v10;
    H3 v08;
    f32 f31;
    f32 t;
    s32 i;
    u8 *p;
    s16 phase;

    v28.a = M2C_FIELD(&lbl_11_rodata_1338, s32 *, 0);
    v28.b = M2C_FIELD(&lbl_11_rodata_1338, s32 *, 4);
    v28.c = M2C_FIELD(&lbl_11_rodata_1338, s32 *, 8);
    v1C.a = M2C_FIELD(&lbl_11_rodata_1344, s32 *, 0);
    v1C.b = M2C_FIELD(&lbl_11_rodata_1344, s32 *, 4);
    v1C.c = M2C_FIELD(&lbl_11_rodata_1344, s32 *, 8);
    v10.a = M2C_FIELD(&lbl_11_rodata_1350, s32 *, 0);
    v10.b = M2C_FIELD(&lbl_11_rodata_1350, s32 *, 4);
    v10.c = M2C_FIELD(&lbl_11_rodata_1350, s32 *, 8);
    if (!(M2C_FIELD(&ScenarioState, u16 *, 0x14A) & 0x100)) {
        fn_80162610(1);
        f31 = fn_80070A88(0x166F, arg0 + 0x130, lbl_11_rodata_1408);
        if (f31 > lbl_11_rodata_1388) {
            fn_80016D70(0x166F, arg0 + 0x130, f31);
            v08.a = 0;
            v08.b = 0;
            v08.c = M2C_FIELD(arg0, s16 *, 0x236);
            fn_800139B8(sp34, &v08, 0, &v28);
            fn_800134B4(sp34, sp34, arg0 + 0x130);
            fn_80016D70(0x1673, sp34, f31);
            v08.a = 0;
            v08.b = 0;
            v08.c = 0;
            fn_800139B8(sp34, &v08, 0, &v1C);
            fn_800134B4(sp34, sp34, arg0 + 0x130);
            fn_80016D70(0x1670, sp34, f31);
            fn_80016D70(0x1672, arg0 + 0x19C, f31);
            fn_80016D70(0x1672, arg0 + 0x1CC, f31);
            fn_80016D70(0x1672, arg0 + 0x1FC, f31);
            if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
                if (M2C_FIELD(arg0, s16 *, 0x18C) > 0) {
                    fn_8008ABF4(arg0 + 0x154, lbl_11_rodata_1378, lbl_11_rodata_1378,
                                lbl_11_rodata_1378, lbl_11_rodata_13B8);
                    f31 *= lbl_11_rodata_13BC;
                }
                v08.a = 0;
                v08.b = 0;
                v08.c = 0;
                fn_800139B8(sp34, &v08, 0, &v10);
                fn_800134B4(sp34, sp34, arg0 + 0x130);
                fn_80016D70(0x1671, sp34, f31);
                if (M2C_FIELD(arg0, s16 *, 0x18C) > 0) {
                    fn_8008ABB4();
                }
            }
        }
        f31 = lbl_11_rodata_1388;
        p = arg0;
        phase = 0;
        for (i = 0; i < 2; i++) {
            v08.c = phase;
            v08.b = 0;
            v08.a = 0;
            fn_800139B8(sp34, &v08, 4, NULL);
            fn_800134B4(sp34, sp34, p + 0x260);
            t = fn_80070A88(0x166B, sp34, lbl_11_rodata_1378);
            if (t > f31) {
                fn_80016D70(0x166B, sp34, t);
            }
            fn_800139B8(sp34, &v08, 4, NULL);
            fn_800134B4(sp34, sp34, p + 0x290);
            t = fn_80070A88(0x166C, sp34, lbl_11_rodata_1378);
            if (t > f31) {
                fn_80016D70(0x166C, sp34, t);
            }
            phase += 0x8000;
            p += 0x84;
        }
    }
}
