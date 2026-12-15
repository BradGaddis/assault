#include "dolphin/types.h"
#include "main/game_object.h"

extern const f32 FrameDeltaTime;
extern const f32 lbl_11_rodata_131C;
extern const f32 lbl_11_rodata_1320;
extern const f32 lbl_11_rodata_1324;
extern const f32 lbl_11_rodata_1328;
extern u8 lbl_80223B40[];
extern u8 ScenarioState[];

extern void fn_8001F4C0(void *, u16);
extern void fn_800D335C(void *, u32, u32, u32, void *, u32, u32, u32, f32);

void UpdateSfxObject(u8 *arg0) {
    u8 sp8[8];
    f32 var_f1;
    s32 var_r3;
    u8 *bp;

    switch (*(s32 *) (arg0 + 0x34)) {
    case 0:
        fn_8001F4C0(arg0, 0);
        *(f32 *) (arg0 + 0x100) = *(f32 *) (arg0 + 0x100) - FrameDeltaTime;
        if (*(f32 *) (arg0 + 0x100) <= lbl_11_rodata_131C) {
            *(s32 *) (arg0 + 0x108) = 0;
            *(f32 *) (arg0 + 0x100) = lbl_11_rodata_131C;
            *(s32 *) (arg0 + 0x10C) = 0;
        }
        if (*(u16 *) (arg0 + 0xE2) != 0) {
            *(f32 *) (arg0 + 0x100) = lbl_11_rodata_1320;
            *(s32 *) (arg0 + 0x108) = *(s32 *) (arg0 + 0x108) + 1;
            *(s32 *) (arg0 + 0x10C) = *(s32 *) (arg0 + 0x10C) + *(u16 *) (arg0 + 0xE2);
            *(u16 *) (arg0 + 0xE2) = 0;
        }
        if (*(s32 *) (arg0 + 0x108) >= 3 && *(s32 *) (arg0 + 0x10C) >= 0x50) {
            bp = lbl_80223B40;
            var_r3 = 0x17;
            if (*(s32 *) (arg0 + 0x104) != 0) {
                var_r3 = 0x18;
            }
            var_f1 = (f32) bp[var_r3 * 0xE + 4] / (f32) lbl_80223B40[0x146];
            if (ScenarioState[0x13F] == 1) {
                var_f1 *= lbl_11_rodata_1324;
            }
            fn_800D335C(sp8, 0, 0, 0x9E, arg0 + 0x80, 0, 0, 1, var_f1);
            *(f32 *) (arg0 + 0x100) = lbl_11_rodata_1328;
            *(u16 *) (arg0 + 0x6) = *(u16 *) (arg0 + 0x6) & 0xFFFFFFFD;
            *(s32 *) (arg0 + 0x34) = 1;
        }
        break;
    case 1:
        *(f32 *) (arg0 + 0x100) = *(f32 *) (arg0 + 0x100) - FrameDeltaTime;
        if (*(f32 *) (arg0 + 0x100) <= lbl_11_rodata_131C) {
            fn_8003CFD0(ObjectArena, arg0);
        }
        break;
    }
}
