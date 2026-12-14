#include "dolphin/types.h"
typedef struct { s32 x, y, z; } V3;

typedef struct S_fn_11_F974_0 {
    u8 pad_000[0xDE];
    s16 f_0DE;
    u8 pad_0E0[0x2];
    u16 f_0E2;
    u8 pad_0E4[0xCC];
    s32 f_1B0;
    s32 f_1B4;
    s32 f_1B8;
    s32 f_1BC;
    s32 f_1C0;
    s32 f_1C4;
    s32 f_1C8;
    s32 f_1CC;
    s32 f_1D0;
    s32 f_1D4;
    u16 f_1D8;
    u8 f_1DA;
    u8 pad_1DB[0x1];
    s32 f_1DC;
    f32 f_1E0;
    s32 f_1E4;
    s32 f_1E8;
    s32 f_1EC;
    s32 f_1F0;
    s32 f_1F4;
    s32 f_1F8;
    u8 f_1FC;
} S_fn_11_F974_0;
typedef struct S_fn_11_F974_1 {
    s32 f_000;
    s32 f_004;
    s32 f_008;
    s32 f_00C;
    s32 f_010;
    s32 f_014;
    s32 f_018;
    s32 f_01C;
    s32 f_020;
    s32 f_024;
    u16 f_028;
    u8 f_02A;
} S_fn_11_F974_1;
typedef struct S_fn_11_F974_2 {
    s32 f_000;
    f32 f_004;
    s32 f_008;
    s32 f_00C;
    s32 f_010;
    s32 f_014;
    s32 f_018;
    s32 f_01C;
    u8 f_020;
} S_fn_11_F974_2;

s32 CaptureAttackParams(S_fn_11_F974_0 *__restrict arg0, S_fn_11_F974_1 *__restrict arg1, S_fn_11_F974_2 *arg2) {
    if (arg0->f_0DE <= 0) {
        return 1;
    }
    arg0->f_0E2 = fn_8001EEC0((u32) arg1, (u32) arg1);
    arg0->f_1B0 = arg1->f_000;
    arg0->f_1B4 = arg1->f_004;
    arg0->f_1B8 = arg1->f_008;
    arg0->f_1BC = arg1->f_00C;
    arg0->f_1C0 = arg1->f_010;
    arg0->f_1C4 = arg1->f_014;
    arg0->f_1C8 = arg1->f_018;
    arg0->f_1CC = arg1->f_01C;
    arg0->f_1D0 = arg1->f_020;
    arg0->f_1D4 = arg1->f_024;
    arg0->f_1D8 = arg1->f_028;
    arg0->f_1DA = arg1->f_02A;
    arg0->f_1DC = arg2->f_000;
    arg0->f_1E0 = arg2->f_004;
    { V3 a = *(V3 *)&arg2->f_008; *(V3 *)&arg0->f_1E4 = a; }
    { V3 a = *(V3 *)&arg2->f_014; *(V3 *)&arg0->f_1F0 = a; }
    arg0->f_1FC = arg2->f_020;
    return 0;
}
