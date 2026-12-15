#include "dolphin/types.h"
#include "m2c_macros.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern const Vec3 lbl_11_rodata_15B0;
typedef struct { u16 a; u16 b; u16 c; } Sw6;
extern const Sw6 lbl_11_rodata_15BC[];
extern const s32 lbl_11_rodata_15C4[];
extern const f32 lbl_11_rodata_15C8[];
extern const f32 lbl_11_rodata_15CC[];
extern const f32 lbl_11_rodata_15D0[];
extern const f32 lbl_11_rodata_15D4[];
extern const f32 lbl_11_rodata_15D8[];
extern const f32 lbl_11_rodata_15DC[];
extern const f32 lbl_11_rodata_15E0[];
extern const f32 lbl_11_rodata_15E4[];
extern const f32 lbl_11_rodata_15E8[];

extern void fn_800C9BF0(void *, u32, void *, void *, void *, void *, f32);

void SpawnTypedHitEffect(u8 *arg0) {
    Vec3 sp14;
    Sw6 spC;
    s32 sp8;
    f32 var_f1;
    s16 kind;
    u32 var_r4;

    sp14 = lbl_11_rodata_15B0;
    var_f1 = lbl_11_rodata_15C8[0];
    spC = lbl_11_rodata_15BC[0];
    kind = M2C_FIELD(arg0, s16 *, 0xF4);
    switch (kind) {
    case 0xE1:
        var_r4 = 0x27;
        spC.b = 0;
        sp14.z = lbl_11_rodata_15CC[0];
        break;
    case 0x47:
    case 0x48:
    case 0x5C:
        var_f1 = lbl_11_rodata_15D4[0];
        var_r4 = 0x10C;
        sp14.z = lbl_11_rodata_15D0[0];
        break;
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x59:
    case 0x5A:
    case 0x5B:
        var_r4 = 0;
        break;
    case 2:
    case 0x16:
    case 0x1C:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8[0];
        sp14.y = lbl_11_rodata_15CC[0];
        sp14.z = lbl_11_rodata_15DC[0];
        break;
    case 3:
    case 0x1D:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8[0];
        sp14.y = lbl_11_rodata_15E0[0];
        sp14.z = lbl_11_rodata_15D8[0];
        break;
    case 4:
    case 0x1E:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8[0];
        sp14.y = lbl_11_rodata_15E4[0];
        sp14.z = lbl_11_rodata_15E8[0];
        break;
    default:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8[0];
        sp14.y = lbl_11_rodata_15D8[0];
        sp14.z = lbl_11_rodata_15D0[0];
        break;
    }
    sp8 = lbl_11_rodata_15C4[0];
    fn_800C9BF0(arg0, var_r4, &sp14, &spC, (void *) (arg0 + 0x40), &sp8, var_f1);
}