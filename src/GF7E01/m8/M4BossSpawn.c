#include "dolphin/types.h"
#include "m2c_macros.h"
#include "m8/m8_types.h"

#define arg_sp0 (*(void* *)(sp_frame + 0x10))
#define arg_sp10 (*(M2C_UNK *)(sp_frame + 0x0))
#define arg_sp20 (*(f32 *)(sp_frame + 0x10))
#define arg_sp24 (*(f32 *)(sp_frame + 0x14))
#define arg_sp28 (*(f32 *)(sp_frame + 0x18))
#define arg_sp2C (*(f32 *)(sp_frame + 0x1C))
#define arg_sp30 (*(f32 *)(sp_frame + 0x20))
#define arg_sp34 (*(f32 *)(sp_frame + 0x24))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))
#define arg_sp4C (*(f32 *)(sp_frame + 0x3C))
#define arg_sp50 (*(f32 *)(sp_frame + 0x40))
#define arg_sp54 (*(f32 *)(sp_frame + 0x44))
#define arg_sp58 (*(f32 *)(sp_frame + 0x48))
#define arg_sp5C (*(f32 *)(sp_frame + 0x4C))
#define arg_sp60 (*(f32 *)(sp_frame + 0x50))
#define arg_sp64 (*(f32 *)(sp_frame + 0x54))
#define arg_sp68 (*(f32 *)(sp_frame + 0x58))
#define arg_sp6C (*(f32 *)(sp_frame + 0x5C))

__declspec(section ".data") extern f32 lbl_11_rodata_14A0;
__declspec(section ".data") extern f32 lbl_11_rodata_14A4;
__declspec(section ".data") extern f32 lbl_11_rodata_14A8;
__declspec(section ".data") extern f32 lbl_11_rodata_14AC;
extern u32 fn_80127440();
extern s32 fn_801267D8();
extern s32 fn_8015E8A8();
extern f32 fn_8015ECE4();
extern s32 GetObjectValueByKeyA();
extern u8 * GetObjectDataEntry();
extern void fn_801268AC();
extern void fn_801269FC();
extern s32 fn_80126A4C();

/* ---- ComputeM4BossSpawnPosition ---- */
f32 ComputeM4BossSpawnPosition(s32 arg0, void *arg1, f32 farg0, f32 farg1) {
    u8 sp_frame[0x60] __attribute__((aligned(16)));

    f32 *var_r31;
    f32 temp_f1;
    f32 temp_f26;
    f32 temp_f26_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 var_f28;
    f32 var_f29;
    s32 var_r29;
    s32 var_r30;
    s32 var_r4;

    var_f29 = farg0;
    var_r29 = arg0;
    var_r31 = &arg_sp40;
    var_r30 = 0;
loop_1:
    var_r4 = var_r29;
    if (var_r29 >= 0) {
        goto block_3;
    }
    var_r4 = -var_r29;
block_3:
    if (var_r4 >= 0x2710) {
        goto block_6;
    }
    if (fn_80127440((u32) var_r31, (u32) var_r4) != 0) {
        goto block_7;
    }
    {
        f32 z = lbl_11_rodata_14A0;
        M2C_FIELD(var_r31, f32 *, 0) = z;
        M2C_FIELD(var_r31, f32 *, 4) = z;
        M2C_FIELD(var_r31, f32 *, 8) = z;
    }
    goto block_7;
block_6:
    fn_801267D8((u32) var_r31, 0U, 0U, (u32) var_r4);
block_7:
    var_r30 += 1;
    var_r29 += 1;
    var_r31 += 3;
    if (var_r30 < 4) {
        goto loop_1;
    }
    temp_f30 = lbl_11_rodata_14A4;
    temp_f2 = temp_f30 - var_f29;
    temp_f3 = var_f29 * var_f29;
    temp_f26 = temp_f2 * temp_f2;
    var_f28 = lbl_11_rodata_14A0;
    temp_f31 = lbl_11_rodata_14A8;
    arg_sp20 = (temp_f3 * (arg_sp64 * var_f29)) + ((temp_f3 * (arg_sp58 * temp_f2)) + ((temp_f2 * (arg_sp40 * temp_f26)) + (var_f29 * (arg_sp4C * temp_f26))));
    arg_sp24 = (temp_f3 * (arg_sp68 * var_f29)) + ((temp_f3 * (arg_sp5C * temp_f2)) + ((temp_f2 * (arg_sp44 * temp_f26)) + (var_f29 * (arg_sp50 * temp_f26))));
    arg_sp28 = (temp_f3 * (arg_sp6C * var_f29)) + ((temp_f3 * (arg_sp60 * temp_f2)) + ((temp_f2 * (arg_sp48 * temp_f26)) + (var_f29 * (arg_sp54 * temp_f26))));
    goto loop_10;
block_9:
    var_f29 += temp_f31;
    temp_f1 = temp_f30 - var_f29;
    temp_f2_2 = var_f29 * var_f29;
    temp_f26_2 = temp_f1 * temp_f1;
    arg_sp2C = (temp_f2_2 * (arg_sp64 * var_f29)) + ((temp_f2_2 * (arg_sp58 * temp_f1)) + ((temp_f1 * (arg_sp40 * temp_f26_2)) + (var_f29 * (arg_sp4C * temp_f26_2))));
    arg_sp30 = (temp_f2_2 * (arg_sp68 * var_f29)) + ((temp_f2_2 * (arg_sp5C * temp_f1)) + ((temp_f1 * (arg_sp44 * temp_f26_2)) + (var_f29 * (arg_sp50 * temp_f26_2))));
    arg_sp34 = (temp_f2_2 * (arg_sp6C * var_f29)) + ((temp_f2_2 * (arg_sp60 * temp_f1)) + ((temp_f1 * (arg_sp48 * temp_f26_2)) + (var_f29 * (arg_sp54 * temp_f26_2))));
    fn_8015E8A8(&arg_sp10, &arg_sp2C, &arg_sp20);
    var_f28 += fn_8015ECE4();
    arg_sp20 = arg_sp2C;
    arg_sp24 = arg_sp30;
    arg_sp28 = arg_sp34;
loop_10:
    if (var_f28 < farg1) {
        goto block_9;
    }
    if (var_f29 >= lbl_11_rodata_14AC) {
        goto block_9;
    }
    M2C_FIELD(arg1, f32 *, 0) = arg_sp20;
    M2C_FIELD(arg1, f32 *, 4) = arg_sp24;
    M2C_FIELD(arg1, f32 *, 8) = arg_sp28;
    return var_f29;
}

/* ---- SetTableEntryFlags ---- */
s32 SetTableEntryFlags(s8 *a, u8 *b) {
    u8 *f;
    u8 *q;
    u8 *p;
    s32 i;

    f = (u8 *) GetObjectValueByKeyA(b[0xE]);
    switch (a[0x13]) {
    case 3:
        break;
    default:
        return 1;
    }

    q = f + *(u32 *) (f + 0x10) + 0x10 + (*(u32 *) (a + 0x14) << 3);
    p = f + *(u32 *) q;
    for (i = 0; i < *(s8 *) (q + 4); i++) {
        u8 *s = GetObjectDataEntry(b[0xE], *(s16 *) p);
        s[6] |= 1;
        p += 2;
    }
    return -1;
}

/* ---- ComputeSpreadPosition ---- */
s32 ComputeSpreadPosition(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Vec4 v30 __attribute__((aligned(16)));
    Vec3 v24;
    Vec3 v18;
    f32 a14;
    f32 a10;
    f32 x14;
    f32 x10;
    s32 r;

    fn_801268AC(&v30, &a14, &a10, arg3, arg4);
    x10 = a10;
    x14 = a14;
    if (arg1 != 2) {
        v18.x = *(f32 *) (arg0 + 0x80);
        v18.y = *(f32 *) (arg0 + 0x84);
        v18.z = *(f32 *) (arg0 + 0x88);
    } else {
        fn_801269FC(0, &v18);
    }
    switch (arg2) {
    default:
    case 1:
    case 3:
        v24.x = *(f32 *) (arg0 + 0x80);
        v24.y = *(f32 *) (arg0 + 0x84);
        v24.z = *(f32 *) (arg0 + 0x88);
        break;
    case 2:
        fn_801269FC(0, &v24);
        break;
    case 4:
        v24.x = v30.x;
        v24.y = v30.y;
        v24.z = v30.z;
        break;
    }
    r = 0;
    if (arg4 == 2) {
        if (fn_80126A4C(&v18, x14, x10, &v24) > 0) {
            r = 1;
        }
    } else {
        if (fn_80126A4C(&v18, x14, x10, &v24) < 0) {
            r = 1;
        }
    }
    return r;
}

/* ---- SetPositionFromIndex ---- */
void SetPositionFromIndex(f32* p, s32 n) {
    s32 a;
    f32 v;

    a = ((n >> 31) ^ n) - (n >> 31);
    if (a < 0x2710) {
        if (fn_80127440(p, a) == 0) {
            v = lbl_11_rodata_14A0;
            p[0] = v;
            p[1] = v;
            p[2] = v;
        }
    } else {
        fn_801267D8(p, 0, 0, a);
    }
}
