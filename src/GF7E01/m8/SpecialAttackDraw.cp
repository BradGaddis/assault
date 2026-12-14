#include "dolphin/types.h"

extern "C" void fn_80070C78(void *, f32, f32);
extern "C" f32 fn_80070B80(void);
extern "C" void fn_8015D214(void *);
extern "C" u32 fn_8001DBB8(s32);
extern "C" void fn_8015CD34(void);
extern "C" void fn_8015CDF8(void);
extern "C" void fn_8015CE2C(void);
extern "C" void fn_8015CD98(void);
extern "C" void fn_8015EA1C(void *, void *);
extern "C" void fn_80162108(s32);
extern "C" void fn_8016213C(f32, s32, s32);
extern "C" void fn_801621B0(f32, s32);
extern "C" s32 GetObjectNameIdByPtr(s32, s32);
extern "C" void SetFadeValueAlt(f32);
extern "C" void BeginEffectRender(void *);
extern "C" void EndEffectRender(void *);

__declspec(section ".data") extern f32 lbl_11_rodata_ADC;
__declspec(section ".data") extern f32 lbl_11_rodata_AE0;
__declspec(section ".data") extern f32 lbl_11_rodata_B18;
__declspec(section ".data") extern f32 lbl_11_rodata_B1C;
__declspec(section ".data") extern f32 lbl_11_rodata_B20;
extern u8 lbl_802A2B50[];

extern "C" void SpecialAttackDraw(u8 *self) {
    f32 buf[2] __attribute__((aligned(16)));
    f32 fval;
    s32 ret;
    u32 p;
    u8 ok;

    fn_80070C78(self + 0x80, lbl_11_rodata_B18, lbl_11_rodata_AE0);
    fval = fn_80070B80();
    if (!(fval <= lbl_11_rodata_ADC)) {
        fn_8015D214(self + 0x40);
        p = fn_8001DBB8(0);
        if (p != 0 && *(s8 *)(p + 0x3A0) == 0) {
            fn_8015CD34();
            fn_8015CDF8();
            fn_8015CE2C();
            fn_8015EA1C((u8 *)buf + 0, lbl_802A2B50);
            ok = 0;
            if (lbl_11_rodata_ADC <= *(f32 *)((u8 *)buf + 0)) {
                if (*(f32 *)((u8 *)buf + 0) <= lbl_11_rodata_B1C) {
                    if (lbl_11_rodata_ADC <= *(f32 *)((u8 *)buf + 4)) {
                        if (*(f32 *)((u8 *)buf + 4) <= lbl_11_rodata_B20) {
                            ok = 1;
                        }
                    }
                }
            }
            *(s32 *)(self + 0x150) = ok != 0;
            fn_8015CD98();
        } else {
            *(s32 *)(self + 0x150) = 0;
        }
        SetFadeValueAlt(*(f32 *)(self + 0x104));
        BeginEffectRender(self);
        if (fval >= lbl_11_rodata_AE0) {
            fn_80162108(0x6BC);
            fn_80162108(0x6BF);
            fn_80162108(0x6C0);
            fn_8016213C(*(f32 *)(self + 0x11C), 0x6BD, 0x6BE);
        } else {
            ret = GetObjectNameIdByPtr(*(s32 *)(self + 0x100), 1);
            fn_801621B0(fval, ret);
        }
        EndEffectRender(self);
    }
}
