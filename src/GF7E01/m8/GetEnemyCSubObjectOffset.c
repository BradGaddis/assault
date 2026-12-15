#include "dolphin/types.h"
#include "m2c_macros.h"

typedef f32 Mtx[4] __attribute__((aligned(16)));

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern f32 GetObjectParamFloat(u8 *, s32);                 /* extern */
extern M2C_UNK fn_800C25B8(s32);                   /* extern */
extern void fn_800D2A50(Pair *, Mtx *);            /* extern */
extern void fn_800D27A8(Pair *, f32);              /* extern */
extern void fn_800D1780(Pair *, u32, u32, u32, u32, u32); /* extern */
extern void fn_8015E904(Mtx *, u8 *);              /* extern */
extern void fn_8015E8DC(u8 *, Mtx *, f32);         /* extern */
extern void fn_8015E874(Mtx *, u8 *, Mtx *);       /* extern */
extern void fn_800D335C(Pair *, u32, u32, u32, Mtx *, void *, u32, u32, f32); /* extern */
extern void fn_800D2EF8(Pair *, u8 *);             /* extern */
extern void fn_800911D4(u32, u8 *, u32, u8 *, f32, f32); /* extern */

extern f32 lbl_11_rodata_918;
extern f32 lbl_11_rodata_924;
extern f32 lbl_11_rodata_92C;
extern f32 lbl_11_rodata_930;
extern f32 lbl_11_rodata_934;
extern f32 lbl_11_rodata_938;
extern f32 lbl_11_rodata_93C;
extern f32 lbl_11_rodata_940;
extern f32 lbl_11_rodata_944;
extern f32 lbl_11_rodata_948;
extern f32 lbl_11_rodata_94C;
extern f32 FrameDeltaTime[];

void GetEnemyCSubObjectOffset(u8 *arg0) {
    Mtx m80;
    Mtx m70;
    s16 h[3];
    Pair p60;
    Pair p58;
    Pair p50;
    Pair p48;
    Pair p40;
    Pair p38;
    Pair p30;
    Pair p28;
    Pair p20;
    Pair p18;
    Pair p10;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x12C);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x144) == temp_r0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x144) = temp_r0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x12C);
    if (temp_r0 == -2) {
        goto block_8;
    }
    if (temp_r0 >= -2) {
        goto block_4;
    }
    if (temp_r0 >= -3) {
        goto block_12;
    }
block_4:
    m80[0] = lbl_11_rodata_92C;
    m80[1] = lbl_11_rodata_92C;
    m80[2] = lbl_11_rodata_930;
    p60.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p60.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D2A50(&p60, &m80);
    p58.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p58.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D27A8(&p58, lbl_11_rodata_934);
    p50.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p50.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D1780(&p50, 0xFF, 0xFF, 0xFF, 0xFF, -1);
    temp_f1 = GetObjectParamFloat(M2C_FIELD(arg0, u8 **, 0x100), 7);
    if (temp_f1 != lbl_11_rodata_92C) {
        M2C_FIELD(arg0, f32 *, 0x18C) = temp_f1;
    } else {
        M2C_FIELD(arg0, f32 *, 0x18C) = (f32) (M2C_FIELD(arg0, f32 *, 0x18C) * lbl_11_rodata_938);
    }
    fn_8015E904(&m70, arg0 + 0x170);
    fn_8015E8DC(arg0 + 0x170, &m70, M2C_FIELD(arg0, f32 *, 0x18C) * FrameDeltaTime[0]);
    m80[2] = lbl_11_rodata_93C;
    m80[2] = lbl_11_rodata_92C;
    fn_8015E874(&m80, arg0 + 0x80, &m80);
    fn_800D335C(&p48, 0, 0, 0x233, &m80, 0, 0, 1, lbl_11_rodata_924);
    fn_800C25B8(0x4E8);
    return;
block_8:
    m80[0] = lbl_11_rodata_92C;
    m80[1] = lbl_11_rodata_92C;
    m80[2] = lbl_11_rodata_940;
    p40.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p40.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D2A50(&p40, &m80);
    p38.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p38.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D27A8(&p38, lbl_11_rodata_934);
    p30.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p30.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D1780(&p30, 0xFF, 0xFF, 0xFF, 0x80, -1);
    temp_f1_2 = GetObjectParamFloat(M2C_FIELD(arg0, u8 **, 0x100), 6);
    if (temp_f1_2 != lbl_11_rodata_92C) {
        M2C_FIELD(arg0, f32 *, 0x18C) = temp_f1_2;
    } else {
        M2C_FIELD(arg0, f32 *, 0x18C) = (f32) (M2C_FIELD(arg0, f32 *, 0x18C) * lbl_11_rodata_938);
    }
    fn_8015E904(&m70, arg0 + 0x170);
    fn_8015E8DC(arg0 + 0x170, &m70, M2C_FIELD(arg0, f32 *, 0x18C) * FrameDeltaTime[0]);
    m80[2] = lbl_11_rodata_944;
    m80[2] = lbl_11_rodata_92C;
    fn_8015E874(&m80, arg0 + 0x80, &m80);
    fn_800D335C(&p28, 0, 0, 0x233, &m80, 0, 0, 1, lbl_11_rodata_924);
    fn_800C25B8(0x4E7);
    return;
block_12:
    h[0] = 0;
    h[1] = -0x8000;
    h[2] = 0;
    m80[0] = lbl_11_rodata_92C;
    m80[1] = lbl_11_rodata_92C;
    m80[2] = lbl_11_rodata_948;
    fn_800D335C(&p20, 0, (u32) arg0, 0xDB, &m80, h, 0, 1, lbl_11_rodata_94C);
    M2C_FIELD(arg0, s32 *, 0x13C) = p20.a;
    M2C_FIELD(arg0, s32 *, 0x140) = p20.b;
    p18.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p18.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D1780(&p18, 0xFF, 0xFF, 0xFF, 0x40, -1);
    p10.a = M2C_FIELD(arg0, s32 *, 0x13C);
    p10.b = M2C_FIELD(arg0, s32 *, 0x140);
    fn_800D2EF8(&p10, arg0 + 0x40);
    fn_800911D4(0x70, arg0 + 0x80, 0, arg0, lbl_11_rodata_918, lbl_11_rodata_92C);
}