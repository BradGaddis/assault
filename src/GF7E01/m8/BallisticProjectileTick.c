#include "dolphin/types.h"
#include "main/game_object.h"
u8 *fn_8001F194(u32);
void fn_8015E874(void *, void *, void *);
f32 fn_8015ECE4(void *);
void fn_80066520(void *, void *, s32, s32);
void fn_8008DFAC(s32, void *, void *, void *, s32, f32);
void fn_800319F0(void *, void *, void *);
void fn_8015D1C4(void);
void fn_8015D484(s32);
void fn_8015D2A4(s32);
void fn_8015D660(s32);
void fn_8015D25C(void *);
f32 fn_80020510(void *, void *);
f32 fn_80061F84(void *, void *, void *, void *, s32, f32, f32);
void fn_8015E8DC(void *, void *);
void fn_800CDEF4(s32, u32, s32, void *, f32, s32, s32);
void fn_8009145C(s32, void *, f32, f32, s32, s32);
s32 fn_80025264(void *);

extern const f32 lbl_11_rodata_16D0;
extern const f32 lbl_11_rodata_16D4;
extern const f32 lbl_11_rodata_16E0;
extern const f32 lbl_11_rodata_16F0;
extern const f32 lbl_11_rodata_16F4;
extern const f32 lbl_11_rodata_16F8;
extern const f32 lbl_11_rodata_16FC;
extern const f32 lbl_11_rodata_1700;
extern const f32 lbl_80385B08;
extern s32 lbl_80385AF4;

void BallisticProjectileTick(u8 *arg0) {
    u16 mat[4];
    f32 v20[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v40[4] __attribute__((aligned(16)));
    u8 buf[0x2C];
    f32 v5c[3];
    u8 pad5[0x08];
    u8 X[0x10];
    u8 *q;
    u8 *q2;
    u8 *p;
    u16 id;
    f32 f;
    f32 r;
    f32 f2;

    q = fn_8001F194(*(u16 *)(arg0 + 0x108));
    v40[0] = *(f32 *)(arg0 + 0x80);
    v40[1] = *(f32 *)(arg0 + 0x84);
    v40[2] = *(f32 *)(arg0 + 0x88);
    if (*(s32 *)(arg0 + 0x34) <= 0) {
        return;
    }
    *(f32 *)(arg0 + 0x114) = *(f32 *)(arg0 + 0x114) - (lbl_11_rodata_16E0 * lbl_80385B08 * lbl_80385B08);
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, arg0 + 0x110);
    f = fn_8015ECE4(arg0 + 0x110);
    *(f32 *)(arg0 + 0x11C) = *(f32 *)(arg0 + 0x11C) + f;
    fn_80066520(arg0 + 0x80, v5c, 0, 0x20);
    mat[0] = (u16) * (u32 *)(arg0 + 0x90);
    mat[1] = (u16) * (u32 *)(arg0 + 0x94);
    mat[2] = (u16) * (u32 *)(arg0 + 0x98);
    fn_8008DFAC(0x2CE, X, (u8 *)&v5c[0] + 8, mat, 0, *(f32 *)(arg0 + 0x84));
    fn_800319F0(arg0 + 0x90, arg0 + 0x94, arg0 + 0x110);
    p = arg0 + 0x40;
    fn_8015D1C4();
    fn_8015D484(*(s32 *)(p + 0x54));
    fn_8015D2A4(*(s32 *)(p + 0x50));
    *(s32 *)(p + 0x58) = *(s32 *)(p + 0x58) + (0x20000 / lbl_80385AF4);
    fn_8015D660(*(s32 *)(p + 0x58));
    fn_8015D25C(p);
    *(f32 *)(arg0 + 0xE4) = *(f32 *)(arg0 + 0x80);
    *(f32 *)(arg0 + 0xE8) = *(f32 *)(arg0 + 0x84);
    *(f32 *)(arg0 + 0xEC) = *(f32 *)(arg0 + 0x88);
    f = fn_80020510(v30, arg0 + 0x110);
    f2 = lbl_11_rodata_16F4 + f;
    r = fn_80061F84(v40, v30, v5c, arg0, 0x30, lbl_11_rodata_16F0, f2);
    if (r > lbl_11_rodata_16D0) {
        goto block_4;
    }
    if (*(s32 *)(arg0 + 0x10C) <= 0) {
        goto block_4;
    }
    if (!(*(f32 *)(arg0 + 0x11C) >= (f32)(*(s16 *)(q + 2)))) {
        goto block_5;
    }
block_4:
    fn_8015E8DC(v20, (u8 *)&v5c[0] + 8);
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, v20);
    id = *(u16 *)(arg0 + 0x108);
    memset(buf, 0, 0x2C);
    *(u16 *)(buf + 0x28) = id;
    q2 = fn_8001F194(id);
    *(u32 *)(buf + 0x00) = (u32)arg0;
    *(u32 *)(buf + 0x24) = 0x670;
    *(u8 *)(buf + 0x20) = 1;
    *(f32 *)(buf + 0x04) = *(f32 *)(arg0 + 0x80);
    *(f32 *)(buf + 0x08) = *(f32 *)(arg0 + 0x84);
    *(f32 *)(buf + 0x0C) = *(f32 *)(arg0 + 0x88);
    *(u8 *)(buf + 0x2A) = 4;
    *(f32 *)(buf + 0x10) = (f32)(*(s16 *)(q2 + 6)) / lbl_11_rodata_16D4;
    fn_800CDEF4(0, id, 0x1E, arg0 + 0x80, lbl_11_rodata_16F8, 0, 1);
    fn_8009145C(0x81, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
    fn_80025264(buf);
    fn_8003CFD0(ObjectArena, arg0);
    return;
block_5:
    if (fn_80025264(arg0 + 0xE0) != 0) {
        fn_8009145C(0x81, arg0 + 0x80, lbl_11_rodata_16FC, lbl_11_rodata_16D0, 0, 0);
        fn_800CDEF4(0, *(u16 *)(arg0 + 0x108), 0x1E, arg0 + 0x80, lbl_11_rodata_16F8, 0, 1);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    if (*(f32 *)(arg0 + 0x84) < lbl_11_rodata_1700) {
        fn_8003CFD0(ObjectArena, arg0);
    }
}