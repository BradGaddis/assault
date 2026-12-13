#include "types.h"

extern f32 lbl_11_rodata_1028[];
extern void fn_11_3E3D4(f32 f);
extern void fn_11_3E41C(void* p);
extern void fn_11_3E04C(void* a, s32 b, void* c, s32 d, s32 e, s32 f);
void fn_11_1F640(u8* p) {
    u8* q = *(u8 **)(p + 0x198);
    u8* t;
    if (q != 0) t = q + 0x38;
    else t = p + 0x258;
    if (lbl_11_rodata_1028[0] != *(f32 *)(p + 0x128)) fn_11_3E3D4(*(f32 *)(p + 0x128));
    if (*(u32 *)(p + 0x19C) != 0) fn_11_3E41C(*(u8 **)(p + 0x19C));
    fn_11_3E04C(p, *(s16 *)(p + 0xF4), t, 0, 0, 0);
}
