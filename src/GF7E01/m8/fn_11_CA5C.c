#include "types.h"

extern u8* lbl_80386450;
extern s32 fn_11_C85C(void* p, s32 i);
extern u8* fn_11_34440(u8 key, s32 idx);
extern void fn_11_35784(s32 a, u32 b, u32 c, u32 d, u32 e);
void fn_11_CA5C(u8* a) {
    u8* q;
    u8* r;
    if (lbl_80386450 == 0) return;
    q = *(u8 **)(a + 0x100);
    fn_11_C85C(*(void **)(a + 0x10), *(s32 *)(a + 0x12C));
    r = fn_11_34440(*(u8 *)(q + 0xE), *(s16 *)(q + 0xA));
    if ((*(u8 *)(r + 0x6) & 1) == 0) return;
    fn_11_35784(*(s16 *)(q + 0xA), *(u8 *)(q + 0xE), 1, 1, 0);
}
