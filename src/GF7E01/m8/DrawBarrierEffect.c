#include "dolphin/types.h"

typedef f32 Mtx[4][4];

extern void BeginEffectRender(u8 *);
extern void EndEffectRender(u8 *);
extern void fn_8015D1C4(void);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8015D484(u32);
extern void fn_8015D2A4(u32);
extern void fn_8015D660(u32);
extern void fn_8015D25C(void *);
extern void fn_8015D214(void *);
extern void fn_80011C68(void *, void *);
extern void fn_80093594(void *, u8 *, u8 *, u32);
extern void fn_8009338C(u32, void *, s16, void *, u32, f32);
extern void fn_801621B0(u32, f32);
extern f32 lbl_11_rodata_EE4;
extern f32 lbl_11_rodata_F40;

void DrawBarrierEffect(u8 *self) {
    u8 c[0x360];
    u8 b[0x30];
    Mtx a __attribute__((aligned(16)));

    BeginEffectRender(self);
    fn_8015D1C4();
    fn_8015D840(*(f32 *)(self + 0x80), *(f32 *)(self + 0x84), *(f32 *)(self + 0x88));
    fn_8015D484(*(u32 *)(self + 0x94));
    fn_8015D2A4(*(u32 *)(self + 0x90));
    fn_8015D660(*(u32 *)(self + 0x98));
    fn_8015D25C(self + 0x40);
    fn_8015D214(self + 0x40);
    fn_8015D840(*(f32 *)(self + 0x140), *(f32 *)(self + 0x144), *(f32 *)(self + 0x148));
    fn_8015D2A4(*(u32 *)(self + 0x1E0));
    fn_8015D660(*(u32 *)(self + 0x1E8));
    fn_8015D25C(&a);
    fn_80011C68(&b, &a);
    fn_80093594(&c, self + 0x37C, self + 0x2A4, *(u32 *)(self + 0x278));
    fn_8009338C(0x633, &b, *(s16 *)(self + 0x280), &c, *(u32 *)(self + 0x2A0),
                *(f32 *)(self + 0x12C));
    fn_8015D214(self + 0x40);
    fn_8015D840(*(f32 *)(self + 0x14C), *(f32 *)(self + 0x150), *(f32 *)(self + 0x154));
    fn_8015D2A4(*(u32 *)(self + 0x1EC));
    fn_8015D660(*(u32 *)(self + 0x1F4));
    fn_801621B0(0x635, *(f32 *)(self + 0x12C));
    fn_8015D214(self + 0x40);
    fn_8015D840(*(f32 *)(self + 0x158), lbl_11_rodata_EE4 + *(f32 *)(self + 0x15C),
                *(f32 *)(self + 0x160) - lbl_11_rodata_F40);
    fn_8015D2A4(*(u32 *)(self + 0x1F8));
    fn_8015D660(*(u32 *)(self + 0x200));
    fn_8015D2A4(*(u32 *)(self + 0x130));
    fn_801621B0(0x636, *(f32 *)(self + 0x12C));
    fn_8015D214(self + 0x40);
    fn_8015D840(*(f32 *)(self + 0x164), lbl_11_rodata_EE4 + *(f32 *)(self + 0x168),
                *(f32 *)(self + 0x16C) - lbl_11_rodata_F40);
    fn_8015D2A4(*(u32 *)(self + 0x204));
    fn_8015D660(*(u32 *)(self + 0x20C));
    fn_8015D2A4(*(u32 *)(self + 0x130));
    fn_801621B0(0x637, *(f32 *)(self + 0x12C));
    fn_8015D214(self + 0x40);
    fn_8015D840(*(f32 *)(self + 0x170), lbl_11_rodata_EE4 + *(f32 *)(self + 0x174),
                *(f32 *)(self + 0x178) - lbl_11_rodata_F40);
    fn_8015D2A4(*(u32 *)(self + 0x210));
    fn_8015D660(*(u32 *)(self + 0x218));
    fn_8015D2A4(*(u32 *)(self + 0x130));
    fn_801621B0(0x638, *(f32 *)(self + 0x12C));
    EndEffectRender(self);
}
