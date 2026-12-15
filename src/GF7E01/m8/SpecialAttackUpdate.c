#include "dolphin/types.h"

extern const f32 lbl_11_rodata_AD8[];
extern const f32 lbl_11_rodata_ADC[];
extern const f32 lbl_11_rodata_AE0[];
extern const f32 FrameDeltaTime[];
extern void UpdateObjectEffect(u8 *, u32);
extern void fn_8001F770(u8 *);
extern f32 CountdownTimer(f32);
extern u8 *fn_8001DBB8(s32);
extern void CountMessageRepeat(s16);
extern void fn_80020FD4(u8 *, s32, void *, void *);
extern void CheckSpecialAttackHits(u8 *);
extern void KillCheckAndDespawn(u8 *, u32);

void SpecialAttackUpdate(u8 *self) {
    u16 d;
    u8 *p;

    UpdateObjectEffect(self, *(u32 *)(self + 0x100));
    fn_8001F770(self);
    *(f32 *)(self + 0x104) = CountdownTimer(*(f32 *)(self + 0x104));
    d = *(u16 *)(self + 0xE2);
    if (d != 0) {
        if (*(f32 *)(self + 0x11C) < lbl_11_rodata_AD8[0]) {
            p = fn_8001DBB8(0);
            if (p != 0 && *(s8 *)(p + 0x3A0) == 0)
                *(u32 *)(self + 0x180) = 1;
            else
                CountMessageRepeat(*(s16 *)(self + 0xF4));
            *(f32 *)(self + 0x104) = lbl_11_rodata_ADC[0];
        } else {
            *(s16 *)(self + 0xDE) = *(s16 *)(self + 0xDE) - d;
            *(f32 *)(self + 0x104) = lbl_11_rodata_AE0[0];
            fn_80020FD4(self, 6, self + 0x1B0, self + 0x1DC);
        }
        *(u16 *)(self + 0xE2) = 0;
    }
    CheckSpecialAttackHits(self);
    KillCheckAndDespawn(self, *(u32 *)(self + 0x100));
}
