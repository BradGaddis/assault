#include "dolphin/types.h"

extern f32 lbl_11_rodata_1378[1];
extern f32 lbl_11_rodata_1388;
extern f32 lbl_11_rodata_13B8;
extern f32 lbl_11_rodata_13BC;
extern u8 ScenarioState[];

f32 fn_80070A88(s32, void *, f32);
void fn_80162610(s32);
void fn_8008ABF4(void *, f32, f32, f32, f32);
void fn_800139B8(void *, void *, s32, s32);
void fn_800134B4(void *, void *, void *);
void fn_80016D70(s32, void *, f32);
void fn_8008ABB4(void);

void PlayBossAttackSfx(u8 *arg0) {
    f32 sp10[12];
    s16 sp8[3];
    f32 var_f31;

    if (*(u16 *) (ScenarioState + 0x14A) & 0x100) {
        return;
    }
    if (*(s16 *) (arg0 + 0x176) == 7) {
        return;
    }
    var_f31 = fn_80070A88(0x15AB, arg0 + 0x124, lbl_11_rodata_1378[0]);
    if (!(var_f31 > lbl_11_rodata_1388)) {
        return;
    }
    fn_80162610(1);
    if (*(s16 *) (arg0 + 0x178) > 0) {
        fn_8008ABF4(arg0 + 0x148, lbl_11_rodata_1378[0], lbl_11_rodata_1378[0],
                    lbl_11_rodata_1378[0], lbl_11_rodata_13B8);
        var_f31 *= lbl_11_rodata_13BC;
    }
    sp8[0] = *(s16 *) (arg0 + 0x17E);
    sp8[1] = *(s16 *) (arg0 + 0x17C);
    sp8[2] = 0;
    fn_800139B8(sp10, &sp8, 2, 0);
    fn_800134B4(sp10, sp10, arg0 + 0x124);
    fn_80016D70(0x15AB, sp10, var_f31);
    if (*(s16 *) (arg0 + 0x178) > 0) {
        fn_8008ABB4();
    }
}
