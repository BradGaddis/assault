#include "main/game_audio.h"
#include "main/game_object.h"
#include "main/game_render.h"
#include "m8/m8_effects.h"
#include "m8/m8_types.h"

/*
 * Draw callback of the ObjectM family (installed at self+0x2C by InitObjectM).
 *
 * Draws the object model, then brackets six copies of model 0x5A7 around it:
 * the six faces of a cage. Each copy starts from the matrix captured at
 * +0x10 and is pushed out 2.8 units before the segment sound plays.
 */

extern const f32 lbl_11_rodata_12A8;  /* 0.0 */
extern const f32 lbl_11_rodata_12B4;  /* 1.0 */
extern const f32 lbl_11_rodata_12DC;  /* 2.8 */

void DrawObjectM(u8 *self) {
    u8 mtx[0x40] __attribute__((aligned(16)));
    s32 count;
    s32 angle;

    if (lbl_11_rodata_12B4 != *(f32 *) (self + 0x1B8)) {
        SetFadeValue(*(f32 *) (self + 0x1B8));
    }

    DrawModelInstance(self, *(s16 *) (self + 0xF4), 0, 0, 0, 0);
    BeginEffectRender(self);
    fn_8001FD28(self);

    fn_8015D214(self + 0x40);
    fn_8015D660(*(s32 *) (self + 0x1C0));
    fn_8015D2A4(*(s32 *) (self + 0x1C0) / 2);
    fn_8015D25C(mtx);

    count = *(s32 *) (self + 0x1C0) * 2;

    fn_8015D214(mtx);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(count);
    fn_80162108(0x5A7);

    fn_8015D214(mtx);
    fn_8015D660(0x8000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(count);
    fn_80162108(0x5A7);

    fn_8015D214(mtx);
    fn_8015D484(0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(count);
    fn_80162108(0x5A7);

    fn_8015D214(mtx);
    fn_8015D484(-0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(count);
    fn_80162108(0x5A7);

    fn_8015D214(mtx);
    fn_8015D660(0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(count);
    fn_80162108(0x5A7);

    fn_8015D214(mtx);
    fn_8015D660(-0x4000);
    fn_8015D840(lbl_11_rodata_12DC, lbl_11_rodata_12A8, lbl_11_rodata_12A8);
    fn_8015D2A4(count);
    fn_80162108(0x5A7);

    fn_8001FCF0(self);
    EndEffectRender(self);
}
