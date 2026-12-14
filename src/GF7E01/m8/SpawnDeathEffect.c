#include "dolphin/types.h"
#include "libc/string.h"

extern f32 lbl_11_rodata_16D0;
extern f32 lbl_11_rodata_16D4;
extern f32 lbl_11_rodata_16F8;
extern f32 lbl_11_rodata_16FC;

extern u8 *fn_8001F194(u16);
extern void fn_800CDEF4(s32, s32, s32, f32 *, s32, s32, f32, f32);
extern void fn_8009145C(s32, f32 *, s32, s32, f32, f32);
extern void fn_80025264(void *);

void SpawnDeathEffect(s32 arg0, f32 *arg1, u32 arg2) {
    u8 sp8[0x2c];
    u8 *p;
    f32 f;

    memset(sp8, 0, 0x2c);
    *(u16 *) (sp8 + 0x28) = arg2;
    p = fn_8001F194(arg2);
    *(s32 *) (sp8 + 0x00) = arg0;
    *(s32 *) (sp8 + 0x24) = 0x670;
    *(u8 *) (sp8 + 0x20) = 1;
    *(f32 *) (sp8 + 0x04) = arg1[0];
    *(f32 *) (sp8 + 0x08) = arg1[1];
    *(f32 *) (sp8 + 0x0c) = arg1[2];
    f = *(s16 *) (p + 6);
    *(f32 *) (sp8 + 0x10) = f / lbl_11_rodata_16D4;
    *(u8 *) (sp8 + 0x2a) = 4;
    fn_800CDEF4(0, arg2, 0x1e, arg1, 0, 1, lbl_11_rodata_16F8, f);
    fn_8009145C(0x81, arg1, 0, 0, lbl_11_rodata_16FC, lbl_11_rodata_16D0);
    fn_80025264(sp8);
}