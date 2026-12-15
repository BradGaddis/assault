#include "dolphin/types.h"

extern u8 BattleState[];
__declspec(section ".data") extern u8 *lbl_80386450;
extern const f32 lbl_11_rodata_1544[];
extern const f32 lbl_11_rodata_154C[];
extern void SetupBattleState(u8 *);
extern void fn_800FCC3C(void);

void ResetBattleState(u8 *p) {
    f32 a, b;

    *(u16 *) (BattleState + 0xAC) = 0;
    *(u16 *) (p + 0x44) = 0;
    *(u32 *) (p + 0x3C) = 0;
    *(u16 *) (BattleState + 0xAA) = 0;
    *(u16 *) (p + 0x46) = 0;
    *(u32 *) (p + 0x40) = 0;
    *(u16 *) (lbl_80386450 + 0x120) = 1;
    *(u16 *) (lbl_80386450 + 0x122) = 1;
    *(f32 *) (p + 0x13C) = lbl_11_rodata_1544[0];
    *(f32 *) (p + 0x14C) = lbl_11_rodata_1544[0];
    *(f32 *) (p + 0x148) = lbl_11_rodata_1544[0];
    SetupBattleState(p);
    a = lbl_11_rodata_154C[0];
    b = lbl_11_rodata_1544[0];
    *(f32 *) (p + 0x124) = a;
    *(f32 *) (p + 0x120) = a;
    *(f32 *) (p + 0x12C) = b;
    *(f32 *) (p + 0x128) = b;
    *(f32 *) (p + 0x114) = a;
    *(f32 *) (p + 0x110) = a;
    *(f32 *) (p + 0x11C) = b;
    *(f32 *) (p + 0x118) = b;
    fn_800FCC3C();
    *(u32 *) (p + 0x38) = *(u32 *) (p + 0x38) + 1;
}
