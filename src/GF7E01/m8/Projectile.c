#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(s32 *)(sp_frame - 0x10))
#define arg_sp14 (*(s32 *)(sp_frame - 0xC))
#define arg_sp18 (*(s8 *)(sp_frame - 0x8))
#define arg_sp1C (*(s32 *)(sp_frame - 0x4))
#define arg_sp20 (*(s32 *)(sp_frame + 0x0))
#define arg_sp24 (*(s32 *)(sp_frame + 0x4))
#define arg_sp28 (*(s32 *)(sp_frame + 0x8))
#define arg_sp2C (*(s32 *)(sp_frame + 0xC))
#define arg_sp30 (*(s32 *)(sp_frame + 0x10))
#define arg_sp34 (*(s32 *)(sp_frame + 0x14))
#define arg_sp38 (*(s32 *)(sp_frame + 0x18))
#define arg_sp3C (*(s32 *)(sp_frame + 0x1C))
#define arg_sp40 (*(s32 *)(sp_frame + 0x20))
#define arg_sp44 (*(u16 *)(sp_frame + 0x24))
#define arg_sp50 (*(f32 *)(sp_frame + 0x30))
#define arg_sp54 (*(f32 *)(sp_frame + 0x34))
#define arg_sp58 (*(f32 *)(sp_frame + 0x38))
#define arg_sp60 (*(s32 *)(sp_frame + 0x40))
#define arg_sp64 (*(s32 *)(sp_frame + 0x44))
#define arg_sp68 (*(s32 *)(sp_frame + 0x48))
#define arg_sp70 (*(f32 *)(sp_frame + 0x50))
#define arg_sp74 (*(f32 *)(sp_frame + 0x54))
#define arg_sp78 (*(f32 *)(sp_frame + 0x58))
#define arg_sp80 (*(f32 *)(sp_frame + 0x60))
#define arg_sp84 (*(f32 *)(sp_frame + 0x64))
#define arg_sp88 (*(f32 *)(sp_frame + 0x68))
#define arg_sp8C (*(M2C_UNK *)(sp_frame + 0x6C))
#define arg_sp90 (*(s16 *)(sp_frame + 0x70))
#define arg_sp94 (*(f32 *)(sp_frame + 0x74))
#define arg_sp98 (*(f32 *)(sp_frame + 0x78))
#define arg_sp9C (*(f32 *)(sp_frame + 0x7C))
#define arg_spA0 (*(f32 *)(sp_frame + 0x80))
#define arg_spA4 (*(f32 *)(sp_frame + 0x84))
#define arg_spA8 (*(f32 *)(sp_frame + 0x88))

extern f32 lbl_11_rodata_98C;
extern f32 lbl_11_rodata_990;
extern void CountMessageRepeat();
extern s32 fn_8001CFEC();
extern s32 fn_8001EEC0();
extern void fn_800EB088();
extern void fn_80020FD4();
extern void fn_8009145C();
extern void UpdateObjectEffect();
extern void KillCheckAndDespawn();
extern void UpdateEnemyProjectile(u8 *arg0);
extern void fn_8001FDE0();
extern s32 CountActiveEntries();
extern s32 SelectProjectileEntry();
extern s32 SelectEntryByIndex();
extern M2C_UNK SetupProjectileFromEntry();
extern M2C_UNK UpdateProjectileEffect();
extern M2C_UNK RotateTowardTarget();
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_970;
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_978;
__declspec(section ".data") extern s32 lbl_11_rodata_984;
__declspec(section ".data") extern f32 lbl_11_rodata_994;
__declspec(section ".data") extern f32 lbl_11_rodata_998;
__declspec(section ".data") extern f32 lbl_11_rodata_99C;
extern void fn_80070C78();
extern f32 fn_80070B80();
extern u32 GetObjectNameId();
extern void fn_80014E84();
extern void fn_8015D214();
extern void BeginEffectRender();
extern void fn_80162108();
extern void fn_801621B0();
extern void EndEffectRender();

/* ---- ProjectileContactCallback ---- */
s32 ProjectileContactCallback(u8 * __restrict arg0, u8 * __restrict arg1, u8 * __restrict arg2) {
    u8 *self = arg0;
    u32 t;

    if (*(s16 *) (self + 0xDE) <= 0) {
        return 1;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (*(u16 *) (arg1 + 0x28) >= 0x27U) {
        return 0;
    }
    if (fn_8001CFEC() != 0) {
        return 0;
    }
    if (*(s32 *) (self + 0x120) == 1 && *(s32 *) (self + 0x11C) != 0) {
        CountMessageRepeat(*(s16 *) (self + 0xF4));
        *(u8 *) (arg2 + 0x20) = 0x1C;
        return 0;
    }
    fn_800EB088((void *) (arg2 + 8), arg1[0x2A], 5, 0);
    t = fn_8001EEC0(arg1);
    *(u16 *) (self + 0xE2) = (u16) t;
    *(f32 *) (self + 0xE8) = lbl_11_rodata_98C;
    *(s16 *) (self + 0xDE) = (s16) (*(s16 *) (self + 0xDE) - *(u16 *) (self + 0xE2));
    if (*(s16 *) (self + 0xDE) <= 0) {
        *(s16 *) (self + 0xDE) = 0;
        fn_80020FD4(self, 6, arg1, (void *) arg2);
        return 1;
    }
    fn_8009145C(0x36, (void *) (arg2 + 8), 0, 0, lbl_11_rodata_98C, lbl_11_rodata_990);
    return 0;
}

/* ---- ProjectileUpdate ---- */
void ProjectileUpdate(void* p) {
    UpdateObjectEffect(p, *(u32 *)((u8 *)p + 0x100));
    UpdateEnemyProjectile(p);
    fn_8001FDE0(p);
    KillCheckAndDespawn(p, *(u32 *)((u8 *)p + 0x100));
}

/* ---- UpdateEnemyProjectile ---- */
void UpdateEnemyProjectile(u8 *arg0) {
    u8 sp_frame[128] __attribute__((aligned(16)));

    f32 temp_f1;
    f32 __attribute__((aligned(16))) temp_f2;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r3_2;
    s32 temp_r3_5;
    s32 var_ctr;
    s32 var_r31;
    s32 var_r31_2;
    u32 temp_r0_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_ret;
    u32 temp_ret_2;
    u8 *temp_r31;
    u8 *temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_r31 = M2C_FIELD(arg0, void **, 0x100);
    switch (temp_r0) {                              /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        arg_sp80 = M2C_FIELD(arg0, f32 *, 0x80);
        arg_sp84 = M2C_FIELD(arg0, f32 *, 0x84);
        arg_sp88 = M2C_FIELD(arg0, f32 *, 0x88);
        fn_80065284((u32) &arg_sp80, (u32) &arg_sp8C, 0U, 0x20U, lbl_11_rodata_994);
        M2C_FIELD(arg0, u32 *, 0x94) = 0U;
        if (arg_sp90 != -1) {
            temp_r3 = arg0 + 0x90;
            arg_sp70 = arg_sp94;
            arg_sp74 = arg_sp98;
            arg_sp78 = arg_sp9C;
            RotateTowardTarget(temp_r3, temp_r3, &arg_sp70, arg_sp98, arg_sp94);
            M2C_FIELD(arg0, f32 *, 0x80) = arg_spA0;
            M2C_FIELD(arg0, f32 *, 0x84) = arg_spA4;
            M2C_FIELD(arg0, f32 *, 0x88) = arg_spA8;
            M2C_FIELD(arg0, s32 *, 0x128) = CountActiveEntries(arg0, M2C_FIELD(arg0, void **, 0x100));
            if (M2C_FIELD(temp_r31, s16 *, 0x10) < 0) {
                var_r31 = 0;
loop_9:
                if (var_r31 < (s32) M2C_FIELD(arg0, s32 *, 0x128)) {
                    do {

                    } while (SelectEntryByIndex(arg0, M2C_FIELD(arg0, void **, 0x100), arg0 + 0x80, var_r31) >= 0);
                    var_r31 += 1;
                    goto loop_9;
                }
                arg_sp40 = M2C_FIELD(&lbl_11_rodata_970, s32 *, 0);
                arg_sp44 = M2C_FIELD(&lbl_11_rodata_970, u16 *, 4);
                arg_sp60 = M2C_FIELD(&lbl_11_rodata_978, s32 *, 0);
                arg_sp64 = M2C_FIELD(&lbl_11_rodata_978, s32 *, 4);
                arg_sp68 = M2C_FIELD(&lbl_11_rodata_978, s32 *, 8);
                fn_800D335C((u32) &arg_sp38, 0U, (u32) arg0, 0xD5U, (u32) &arg_sp60, (u32) &arg_sp40, 2U, 1U, lbl_11_rodata_98C);
                M2C_FIELD(arg0, s32 *, 0x13C) = arg_sp38;
                M2C_FIELD(arg0, s32 *, 0x140) = arg_sp3C;
                arg_sp1C = lbl_11_rodata_984;
                arg_sp1C = fn_801F9500();
                arg_sp1C = fn_801F9500();
                arg_sp1C = fn_801F9500();
                arg_sp14 = arg_sp1C;
                arg_sp30 = M2C_FIELD(arg0, s32 *, 0x13C);
                arg_sp34 = M2C_FIELD(arg0, s32 *, 0x140);
                fn_800D1834(&arg_sp30, &arg_sp14, -1);
                arg_sp28 = M2C_FIELD(arg0, s32 *, 0x13C);
                arg_sp2C = M2C_FIELD(arg0, s32 *, 0x140);
                fn_800D2EF8(&arg_sp28, (s32) (arg0 + 0x40));
                M2C_FIELD(arg0, s32 *, 0x120) = 1;
                M2C_FIELD(arg0, s32 *, 0x12C) = 3;
            } else {
                M2C_FIELD(arg0, s32 *, 0x120) = 0;
                M2C_FIELD(arg0, s32 *, 0x12C) = 0;
            }
            M2C_FIELD(arg0, f32 *, 0x110) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
            M2C_FIELD(arg0, f32 *, 0x114) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x118) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        } else {
            M2C_FIELD(arg0, f32 *, 0x84) = (f32) -((lbl_11_rodata_998 * FrameDeltaTime) - M2C_FIELD(arg0, f32 *, 0x84));
        }
        break;
    case 1:                                         /* switch 1 */
        var_r31_2 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x120) == 1) {
            temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x11C);
            if (temp_r3_2) {
                if ((u16) M2C_FIELD(arg0, u16 *, 8) != 0) {
                    if ((s16) M2C_FIELD(arg0, s16 *, 0xDE) < temp_r3_2) {
                        CountMessageRepeat(M2C_FIELD(arg0, s16 *, 0xF4));
                    }
                    M2C_FIELD(arg0, s16 *, 0xDE) = (s16) M2C_FIELD(arg0, s32 *, 0x11C);
                    M2C_FIELD(arg0, s16 *, 0xE2) = 0;
                    M2C_FIELD(arg0, f32 *, 0x158) = (f32) (M2C_FIELD(arg0, f32 *, 0x158) - FrameDeltaTime);
                    if (M2C_FIELD(arg0, f32 *, 0x158) < lbl_11_rodata_990) {
                        var_ctr = 4;
loop_21:
                        temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x154) + 1;
                        temp_r3_4 = temp_r3_3 >> 0x1FU;
                        temp_r0_2 = (temp_r3_3 << 0x1E) - temp_r3_4;
                        M2C_FIELD(arg0, s32 *, 0x154) = (s32) (((temp_r0_2 << 2) | (temp_r0_2 >> 0x1EU)) + temp_r3_4);
                        temp_r3_5 = M2C_FIELD(arg0, s32 *, 0x154) * 4;
                        if ((s32) *(arg0 + (temp_r3_5 + 0x144)) != 0) {
                            temp_r0_3 = M2C_FIELD((arg0 + temp_r3_5), s32 *, 0x144);
                            arg_sp18 = 0xFF;
                            switch (temp_r0_3) {    /* switch 2; irregular */
                            default:                /* switch 2 */
                                arg_sp18 = 0xFF;
                                arg_sp18 = 0;
                                arg_sp18 = 0;
                                break;
                            case 2:                 /* switch 2 */
                                arg_sp18 = 0xFF;
                                arg_sp18 = 0;
                                arg_sp18 = 0;
                                break;
                            case 3:                 /* switch 2 */
                                arg_sp18 = 0xFF;
                                arg_sp18 = 0;
                                arg_sp18 = 0;
                                break;
                            }
                            arg_sp10 = (s32) arg_sp18;
                            arg_sp20 = M2C_FIELD(arg0, s32 *, 0x13C);
                            arg_sp24 = M2C_FIELD(arg0, s32 *, 0x140);
                            fn_800D1834(&arg_sp20, &arg_sp10, -1);
                        } else {
                            var_ctr -= 1;
                            if (var_ctr != 0) {
                                goto loop_21;
                            }
                        }
                        M2C_FIELD(arg0, f32 *, 0x158) = (f32) lbl_11_rodata_994;
                    }
                } else {
                    fn_800D3124(arg0 + 0x13C);
                    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
                }
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x128) > 3) {
                var_r31_2 = 1;
            }
        } else if ((s32) M2C_FIELD(arg0, s32 *, 0x128) > 0) {
            var_r31_2 = 1;
        }
        if (var_r31_2 == 1) {
            M2C_FIELD(arg0, f32 *, 0x124) = (f32) (M2C_FIELD(arg0, f32 *, 0x124) - FrameDeltaTime);
            if ((M2C_FIELD(arg0, f32 *, 0x124) <= lbl_11_rodata_990) && (SelectProjectileEntry(0, M2C_FIELD(arg0, void **, 0x100), arg0 + 0x80, M2C_FIELD(arg0, s32 *, 0x12C)) > 0)) {
                arg_sp50 = lbl_11_rodata_990;
                arg_sp54 = lbl_11_rodata_99C;
                arg_sp58 = lbl_11_rodata_990;
                fn_8015D1C4();
                temp_ret = fn_8015D484(M2C_FIELD(arg0, u32 *, 0x94));
                temp_ret_2 = fn_8015D2A4(M2C_FIELD(arg0, u32 *, 0x90), (u32) (u64) temp_ret, (*( f32 *)(void *)&(temp_ret)));
                fn_8015D660(M2C_FIELD(arg0, u32 *, 0x98), (u32) (u64) temp_ret_2, (*( f32 *)(void *)&(temp_ret_2)));
                fn_8015EAE8(&arg_sp50, &arg_sp50);
                temp_f2 = arg_sp54;
                temp_f1 = arg_sp58;
                arg_sp50 += M2C_FIELD(arg0, f32 *, 0x80);
                arg_sp54 = temp_f2 + M2C_FIELD(arg0, f32 *, 0x84);
                arg_sp58 = temp_f1 + M2C_FIELD(arg0, f32 *, 0x88);
                M2C_FIELD(arg0, f32 *, 0x124) = (f32) SelectEntryByIndex(NULL, M2C_FIELD(arg0, void **, 0x100), &arg_sp50, M2C_FIELD(arg0, s32 *, 0x12C), temp_f1, temp_f2);
                M2C_FIELD(arg0, s32 *, 0x12C) = (s32) (M2C_FIELD(arg0, s32 *, 0x12C) + 1);
                if ((s32) M2C_FIELD(arg0, s32 *, 0x12C) >= (s32) M2C_FIELD(arg0, s32 *, 0x128)) {
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x120) == 1) {
                        M2C_FIELD(arg0, s32 *, 0x12C) = 3;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
                    }
                }
                if (M2C_FIELD(arg0, f32 *, 0x124) >= lbl_11_rodata_990) {
                    SetupProjectileFromEntry(arg0, arg0 + 0x80, 1, lbl_11_rodata_98C);
                }
            }
        }
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x114);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x118);
    fn_8001F770((u32) arg0);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x114);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x118);
    UpdateProjectileEffect(arg0, M2C_FIELD(arg0, void **, 0x100), arg0 + 0x15C, arg0 + 0x164);
}

/* ---- ProjectileDraw ---- */
void ProjectileDraw(u8 *self) {
    f32 f;
    s16 sv[4];
    u8 buf[0x40] __attribute__((aligned(16)));
    s32 r;
    s32 x;
    s32 id;
    f32 g;

    g = *(f32 *) (self + 0xec);
    fn_80070C78(self + 0x80, g, lbl_11_rodata_98C);
    f = fn_80070B80();
    if (f <= lbl_11_rodata_990) {
        return;
    }
    x = *(s16 *) (self + 0xf4);
    switch (x) {
    case 50:
        r = GetObjectNameId(x, 0);
        id = 1619;
        break;
    case 60:
        r = GetObjectNameId(x, 0);
        id = 1643;
        break;
    }
    sv[0] = *(u32 *) (self + 0x90);
    sv[1] = *(u32 *) (self + 0x94);
    sv[2] = *(u32 *) (self + 0x98);
    fn_80014E84(buf, sv, 2, self + 0x80);
    fn_8015D214(buf);
    BeginEffectRender(self);
    if (f >= lbl_11_rodata_98C) {
        fn_80162108(r);
        fn_80162108(id);
    } else {
        fn_801621B0(r, f);
        fn_801621B0(id, f);
    }
    EndEffectRender(self);
}
