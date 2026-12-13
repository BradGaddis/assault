#include "types.h"

extern void memset(void *, int, u32);
extern u8 *fn_8001F194(u32);
extern const f32 lbl_11_rodata_16B0;

void fn_11_41EFC(u8 *arg0, u16 arg1) {
    u8 *p;

    memset(arg0, 0, 0x2C);
    p = fn_8001F194(arg1 & 0xFFFF);
    *(u16 *) (arg0 + 0x28) = arg1;
    *(u8 *) (arg0 + 0x20) = 1;
    *(f32 *) (arg0 + 0x10) = (f32) *(s16 *) (p + 6) / lbl_11_rodata_16B0;
    *(u32 *) (arg0 + 0x24) = 0x670;
    *(u8 *) (arg0 + 0x2A) = 4;
}
