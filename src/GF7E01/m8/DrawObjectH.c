#include "main/game_audio.h"
#include "main/game_object.h"
#include "main/game_render.h"
#include "m8/m8.h"
#include "m8/m8_data.h"
#include "m8/m8_effects.h"
#include "m8/m8_object_h.h"
#include "m8/m8_types.h"

/*
 * Draw callback of the ObjectH family (installed at self+0x2C by InitObjectH).
 *
 * Two very different paths:
 *
 *   mode 5/6 (self+0x104)  Build the full object matrix from the position and
 *                          the X/Y/Z rotation ids and hand it, plus the model
 *                          id, to DrawModelInstance.
 *
 *   anything else          Billboard: spin the +X axis by the yaw at +0x17C,
 *                          turn it into a tilt matrix from the angle at +0x180,
 *                          then draw the flat model 0x661 at the position.
 */
void DrawObjectH(u8 *self) {
    u8 worldMtx[0x40] __attribute__((aligned(16)));
    u8 rotMtx[0x40];
    Vec4 axis;
    Vec4 axisTilt;
    u8 *node;
    u32 mode;
    u32 light;

    /* Model nodes are attached objects; without one, use the matrix embedded
     * in the object itself at +0x230. */
    if (*(u32 *) (self + OBJECTH_CHILD) != 0) {node = (u8 *) *(u32 *) (self + OBJECTH_CHILD) + 0x38;} else {
        node = self + OBJECTH_NODE_MTX;
    }

    mode = *(u32 *) (self + OBJECTH_DRAW_MODE);
    if ((mode == 6) || (mode == 5)) {
        if (lbl_11_rodata_FD8 != *(f32 *) (self + OBJECTH_FADE)) {
            SetFadeValue(*(f32 *) (self + OBJECTH_FADE));
        }
        light = *(u32 *) (self + OBJECTH_LIGHT_CFG);
        if (light != 0) {
            SetGlobalLightColor((void *) light);
        }
        fn_8015D1C4();
        fn_8015D840(*(f32 *) (self + OBJECTH_POS), *(f32 *) (self + OBJECTH_POS + 4), *(f32 *) (self + OBJECTH_POS + 8));
        fn_8015D840(lbl_11_rodata_FD4, lbl_11_rodata_1018, lbl_11_rodata_FD4);
        fn_8015D484(*(u32 *) (self + OBJECTH_ROT_Y));
        fn_8015D2A4(*(u32 *) (self + OBJECTH_ROT_X));
        fn_8015D660(*(u32 *) (self + OBJECTH_ROT_Z));
        fn_8015D25C(worldMtx);
        DrawModelInstance(self, *(s16 *) (self + OBJECTH_MODEL_ID), node, 0, 0, worldMtx);
        return;
    }

    *(Vec3 *) &axis = lbl_11_rodata_FC4;
    fn_8015D1C4();
    fn_8015D484(*(u32 *) (self + OBJECTH_BILLBOARD_YAW));
    fn_8015EAE8((Vec *) &axis, (Vec *) &axis);
    *(Vec3 *) &axisTilt = *(Vec3 *) &axis;
    MakeRotationMatrixFromAxisAngle((f32 *) rotMtx, (f32 *) &axisTilt, *(u32 *) (self + OBJECTH_BILLBOARD_PITCH));
    fn_8015D1C4(); fn_8015D840(*(f32 *) (self + OBJECTH_POS), *(f32 *) (self + OBJECTH_POS + 4), *(f32 *) (self + OBJECTH_POS + 8)); fn_8015D974(rotMtx);
    BeginEffectRender(self);
    fn_8001FD28(self);
    fn_80162108(0x661);
    fn_8001FCF0(self);
    EndEffectRender(self);
}
