#include "dolphin/types.h"

extern u8 lbl_80223480[];
extern void fn_8015D1C4(void* a);
extern void fn_8015D484(u32 b);
extern void fn_8015D2A4(u32 b);
extern void fn_8015EAE8(void* a, void* b);
void SetDrawColorFromEntry(u8* a, void* b) {
    fn_8015D1C4(a);
    fn_8015D484(*(u32 *)(a + 0x4));
    fn_8015D2A4(*(u32 *)(a + 0x0));
    fn_8015EAE8(b, lbl_80223480);
}
