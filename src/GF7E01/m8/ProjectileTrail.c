#include "dolphin/types.h"
#include "m2c_macros.h"

extern f32 FrameDeltaTime;

extern const f32 lbl_11_rodata_9E4;
extern const f32 lbl_11_rodata_9E8;
extern const f32 lbl_11_rodata_9EC;
extern void fn_80070C78();
extern f32 fn_80070B80();
extern void fn_8015D214();
extern void SetFadeValueAlt();
extern void BeginEffectRender();
extern void EndEffectRender();
extern s32 GetObjectNameIdByPtr();
extern void fn_80162108();
extern void fn_801621B0();
extern s32 fn_8001EEC0();
extern void fn_80020FD4();
extern const char lbl_11_rodata_9F0[];
extern const f32 lbl_11_rodata_9FC;
extern const f32 lbl_11_rodata_A00;
extern const f32 lbl_11_rodata_A04;
extern const char lbl_11_rodata_A08[];
extern const char lbl_11_rodata_A14[];
extern const char lbl_11_rodata_A20[];
extern const f32 lbl_11_rodata_A2C;
extern const f32 lbl_11_rodata_A30;
extern const f32 lbl_11_rodata_A34;
extern const f32 lbl_11_rodata_A38;
extern const f64 lbl_11_rodata_A40;
extern u8 lbl_80223480[];
extern void fn_800208FC();
extern void fn_8003B000();
extern void SetRotationFromAngle();
extern M2C_UNK fn_8001DB04();
extern f32 fn_8015ECE4();
extern void fn_8015EAE8();
extern f32 fn_8015ECBC();
extern void fn_8015E8A8();
extern s32 KillCheckAndDespawn();
extern void fn_8001F770();
extern f32 CountdownTimer();
extern s32 fn_800203E4();
extern void fn_8009145C();

/* ---- ProjectileTrailDraw ---- */
void ProjectileTrailDraw(u8* p) {
    f32 v;
    fn_80070C78(p + 0x80, lbl_11_rodata_9E4, lbl_11_rodata_9E8);
    v = fn_80070B80();
    if (v <= lbl_11_rodata_9EC) return;
    fn_8015D214(p + 0x40);
    SetFadeValueAlt(*(f32 *)(p + 0x184));
    BeginEffectRender(p);
    if (v >= lbl_11_rodata_9E8) {
        fn_80162108(GetObjectNameIdByPtr(*(void **)(p + 0x180), 0));
    } else {
        fn_801621B0(GetObjectNameIdByPtr(*(void **)(p + 0x180), 1), v);
    }
    EndEffectRender(p);
}

/* ---- DamageOverTimeTick ---- */
s32 DamageOverTimeTick(u8 *p, void *a, void *b) {
    u8 *s = p;
    s32 n;

    if (*(s16 *)(s + 0xDE) <= 0) {
        return 0;
    }
    n = fn_8001EEC0(a);
    *(u16 *)(s + 0xE2) = *(u16 *)(s + 0xE2) + n;
    *(s16 *)(s + 0xDE) = *(s16 *)(s + 0xDE) - n;
    if (*(s16 *)(s + 0xDE) < 0) {
        *(s16 *)(s + 0xDE) = 0;
        fn_80020FD4(s, 6, a, b);
        return 1;
    }
    return 0;
}

/* ---- DebugPrintDistance ---- */
void DebugPrintDistance(u8* self, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    u8 sp34[0xC];
    u8 sp28[0xC];
    u8 sp1C[0xC];
    u8 sp10[0xC];
    u8 sp8[8];
    f32 temp_f1;
    f32 f31;
    f32 f30;
    u8* r30;

    temp_f1 = *(f32*)(self + 0x17C);
    *(f32*)(self + 0x17C) = temp_f1 - FrameDeltaTime;
    fn_800208FC(self, self + 0x120, self + 0x120, &sp8, temp_f1);
    fn_8003B000(lbl_11_rodata_9F0, *(f32*)sp8);
    switch (*(s32*)(self + 0x34)) {
    case 0:
        *(f32*)(self + 0x138) = lbl_11_rodata_9FC;
        *(f32*)(self + 0x134) = lbl_11_rodata_A00;
        SetRotationFromAngle(*(u32*)(self + 0x180), self + 0x120);
        *(s32*)(self + 0x34) = *(s32*)(self + 0x34) + 1;
        /* fallthrough */
    case 1:
        if (*(f32*)(self + 0x17C) < lbl_11_rodata_9EC) {
            *(f32*)(self + 0x17C) = lbl_11_rodata_A04;
            r30 = (u8*)fn_8001DB04(0);
            fn_8003B000(lbl_11_rodata_A08, r30);
            if (r30 != 0 && *(u8*)(r30 + 4) == 6) {
                fn_8015E8A8(&sp28, self + 0x80, r30 + 0x80);
                f31 = fn_8015ECE4(&sp28);
                fn_8015D214(r30 + 0x40);
                fn_8015EAE8(&sp34, lbl_80223480);
                f30 = fn_8015ECBC(&sp34, &sp28) / f31;
            }
            fn_8003B000(lbl_11_rodata_A08, r30);
            if (r30 != 0) {
                fn_8003B000(lbl_11_rodata_A14, f31);
                fn_8003B000(lbl_11_rodata_A20, f30);
                if (f31 < lbl_11_rodata_A2C && f30 > lbl_11_rodata_A30) {
                    *(s32*)(self + 0x34) = 2;
                }
            }
        } else if (*(f32*)sp8 <= lbl_11_rodata_A34) {
            *(s32*)(self + 0x34) = 0;
        }
        break;
    case 2:
        *(f32*)(self + 0x138) = lbl_11_rodata_A00;
        *(f32*)(self + 0x134) = lbl_11_rodata_A38;
        SetRotationFromAngle(*(u32*)(self + 0x180), self + 0x120);
        *(f32*)(self + 0x17C) = lbl_11_rodata_A04 + (f32)fn_800203E4(10) / lbl_11_rodata_A34;
        *(s32*)(self + 0x34) = *(s32*)(self + 0x34) + 1;
        break;
    case 3:
        if (*(f32*)(self + 0x17C) < lbl_11_rodata_9EC) {
            r30 = (u8*)fn_8001DB04(0);
            fn_8003B000(lbl_11_rodata_A08, r30);
            if (r30 != 0 && *(u8*)(r30 + 4) == 6) {
                fn_8015E8A8(&sp10, self + 0x80, r30 + 0x80);
                f30 = fn_8015ECE4(&sp10);
                fn_8015D214(r30 + 0x40);
                fn_8015EAE8(&sp1C, lbl_80223480);
                f31 = fn_8015ECBC(&sp1C, &sp10) / f30;
            }
            *(s32*)(self + 0x34) = 2;
            if (r30 != 0) {
                if (f30 > lbl_11_rodata_A2C && f31 < lbl_11_rodata_A30) {
                    *(s32*)(self + 0x34) = 0;
                }
            }
        }
        break;
    }
    if (KillCheckAndDespawn(self, *(u32*)(self + 0x180)) == 0) {
        fn_8001F770(self);
        *(f32*)(self + 0x184) = CountdownTimer(*(f32*)(self + 0x184));
        if (*(u16*)(self + 0xE2) != 0) {
            fn_8009145C(0x36, lbl_11_rodata_9E8, lbl_11_rodata_9EC, self + 0x80, 0, 0);
            *(u16*)(self + 0xE2) = 0;
            *(f32*)(self + 0x170) = lbl_11_rodata_A04;
            *(f32*)(self + 0x184) = lbl_11_rodata_9E8;
        }
    }
}
