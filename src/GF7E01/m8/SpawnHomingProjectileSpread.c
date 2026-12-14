#include "dolphin/types.h"

extern s32 lbl_11_rodata_16C4[3];
extern f32 lbl_11_rodata_16D0;
extern f32 lbl_11_rodata_1704;
extern f32 lbl_11_rodata_1708;

s32 fn_8001DB04(u32);
void fn_8015E8A8(void *, void *, void *);
f32 fn_8015ECE4(void);
void fn_8015D214(s32);
void fn_8015D2A4(s32);
void fn_8015D484(s32);
void fn_8015EAE8(void *, void *);
void SpawnHomingProjectile(s32, void *, void *, s32, f32);

void SpawnHomingProjectileSpread(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 sp_frame[0x30] __attribute__((aligned(16)));
#define SP10 (sp_frame + 0x0)
#define SP20 (sp_frame + 0x10)
#define SP30 (sp_frame + 0x20)

    s32 var_r31;
    s32 var_r25;
    s32 var_r31_2;
    s32 var_r30;
    s32 var_r24;
    void *p;

    var_r31 = 0;
    ((s32 *) SP20)[0] = lbl_11_rodata_16C4[0];
    ((s32 *) SP20)[1] = lbl_11_rodata_16C4[1];
    ((s32 *) SP20)[2] = lbl_11_rodata_16C4[2];
    p = (void *) fn_8001DB04(0U);
    if (p == 0) {
        goto after_check;
    }
    fn_8015E8A8(SP10, (u8 *) p + 0x80, arg1);
    {
        f32 f = fn_8015ECE4();
        if (f < lbl_11_rodata_1704) {
            var_r31 = 1;
        }
        if (f < lbl_11_rodata_1708) {
            var_r31 = 2;
        }
    }
after_check:
    if (arg3 != 0x52) {
        goto other;
    }
    var_r25 = 0;
    var_r31_2 = 0xE38;
    if (var_r31 != 0) {
        var_r25 = -0xE38;
        var_r31_2 = var_r31_2 / 2;
    }
    fn_8015D214(arg2);
    var_r30 = -var_r25 / 2;
    fn_8015D2A4(var_r30);
    fn_8015D484(var_r31_2 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile(arg0, arg1, SP30, arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r30);
    fn_8015D484(-var_r31_2 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile(arg0, arg1, SP30, arg3, lbl_11_rodata_16D0);
    return;
other:
    var_r25 = 0x1C71;
    var_r30 = -var_r25;
    var_r24 = var_r30 / 2;
    if (var_r31 != 0) {
        var_r24 = -var_r24 / 4;
        var_r30 = var_r30 / 2;
    }
    if (var_r31 == 2) {
        var_r25 = var_r25 / 2;
    }
    var_r31 = var_r25 / 2;
    fn_8015D214(arg2);
    fn_8015D2A4(var_r24);
    fn_8015D484(var_r31);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile(arg0, arg1, SP30, arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r24);
    fn_8015D484(-var_r25 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile(arg0, arg1, SP30, arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r30);
    fn_8015D484(var_r31);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile(arg0, arg1, SP30, arg3, lbl_11_rodata_16D0);
    fn_8015D214(arg2);
    fn_8015D2A4(var_r30);
    fn_8015D484(-var_r25 / 2);
    fn_8015EAE8(SP30, SP20);
    SpawnHomingProjectile(arg0, arg1, SP30, arg3, lbl_11_rodata_16D0);
}