#include "main/game_audio.h"
#include "main/game_object.h"
#include "main/game_render.h"
#include "m8/m8_effects.h"
#include "m8/m8_types.h"

/*
 * Draw callback of the BossSlot family (installed at self+0x2C by InitBossSlot).
 *
 * Flagged slots (+0x12E bit 0x40) build a full matrix from the position, the
 * offset config at +0xC0 and the X/Y/Z rotation ids before drawing the model;
 * the plain path just draws the model with the default matrix. The slot then
 * draws model 0x5AF at the offset recorded at +0x1CC.
 */

extern const f32 lbl_11_rodata_11B0;  /* 0.0 */
extern const f32 lbl_11_rodata_11B4;  /* 1.0 */

void DrawBossSlot(u8 *self) {
    u8 mtx[0x40] __attribute__((aligned(16)));
    u8 *node;
    u8 *cfg;

    if (*(u32 *) (self + 0x214) != 0) {
        node = (u8 *) *(u32 *) (self + 0x214) + 0x38;
    } else {
        node = self + 0x21C;
    }

    if (lbl_11_rodata_11B4 != *(f32 *) (self + 0x1C8)) {
        SetFadeValue(*(f32 *) (self + 0x1C8));
    }

    if (*(u16 *) (self + 0x12E) & 0x40) {
        cfg = (u8 *) *(u32 *) (self + 0xC0);
        fn_8015D1C4();
        fn_8015D840(*(f32 *) (self + 0x80), *(f32 *) (self + 0x84), *(f32 *) (self + 0x88));
        switch (*(s8 *) (cfg + 0x1C)) {
        case 2:
            fn_8015D840(*(f32 *) (cfg + 0x0), *(f32 *) (cfg + 0x4), *(f32 *) (cfg + 0x8));
            break;
        }
        fn_8015D484(*(u32 *) (self + 0x94));
        fn_8015D2A4(*(u32 *) (self + 0x90));
        fn_8015D660(*(u32 *) (self + 0x98));
        switch (*(s8 *) (cfg + 0x1C)) {
        case 2:
            fn_8015D840(-*(f32 *) (cfg + 0x0), -*(f32 *) (cfg + 0x4), -*(f32 *) (cfg + 0x8));
            break;
        }
        fn_8015D25C(mtx);
        DrawModelInstance(self, *(s16 *) (self + 0xF4), node, 0, 0, mtx);
    } else {
        DrawModelInstance(self, *(s16 *) (self + 0xF4), node, 0, 0, 0);
    }

    BeginEffectRender(self);
    fn_8001FD28(self);
    fn_8015D214(self + 0x40);
    fn_8015D840(lbl_11_rodata_11B0, lbl_11_rodata_11B0, *(f32 *) (self + 0x1CC));
    fn_80162108(0x5AF);
    fn_8001FCF0(self);
    EndEffectRender(self);
}
