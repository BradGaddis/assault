#include "dolphin/types.h"

extern void fn_8015D1C4(void* a);
extern void fn_80020318(void* a);
extern void fn_8015D2A4(u32 a);
extern void fn_8015D484(u32 a);
extern void fn_8015D660(u32 a);
extern void fn_8015D8DC(f32 a, f32 b, f32 c);
extern void fn_8015D25C(void* a);
extern void fn_80025C58(void* a);
void UpdateMissionEffectTransform(u8* p) {
    fn_8015D1C4(p);
    fn_80020318(p + 0x80);
    fn_8015D2A4(*(u32 *)(p + 0x90));
    fn_8015D484(*(u32 *)(p + 0x94));
    fn_8015D660(*(u32 *)(p + 0x90));
    fn_8015D8DC(*(f32 *)(p + 0x9C), *(f32 *)(p + 0xA0), *(f32 *)(p + 0xA4));
    fn_8015D25C(p + 0x40);
    if ((*(u16 *)(p + 0x6) & 2) != 0) fn_80025C58(p);
}
