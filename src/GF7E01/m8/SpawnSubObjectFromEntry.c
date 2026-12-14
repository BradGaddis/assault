#include "dolphin/types.h"
#include "main/game_object.h"

typedef struct {
    f32 x, y, z;
} Vec3;

extern u8 lbl_802A2D20[];
extern const f32 lbl_11_rodata_918;
extern const f32 lbl_11_rodata_920;
extern f32 lbl_11_rodata_924[];
extern const f32 lbl_11_rodata_92C;
extern const f32 lbl_11_rodata_950;
extern const f32 lbl_11_rodata_954;
extern f64 lbl_11_rodata_958;
extern f32 lbl_80385B08;

extern void fn_8002010C(void *, s32, s32);
extern s16 fn_80067D2C(s32, void *, s32, void *, s32);
extern void SetObjectIdFromParam(void *, s32);
extern void fn_8015E874(void *, void *, void *);
extern s32 SubObjectDamageCallback(u8 *, u8 *, u8 *);
extern void UpdateSubObject(void *);
extern void PlaySubObjectSound(void *);

extern s32 GetObjectStateValue(s32);
extern s32 fn_8001CFEC();
extern s32 fn_801F6038(u32);
extern void fn_800EB088(void *, u8, s32, s32);
extern s32 fn_8001EEC0(u8 *);
extern void fn_80126D9C(s32);
extern void fn_80020FD4(u8 *, s32, u8 *, u8 *);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);

extern void fn_8001FDE0(u8 *);
extern void UpdateObjectEffectAlt(u8 *, s32, u8 *, f32);
extern void CountMessageRepeat(s16);
extern void fn_8015D1C4(void);
extern void fn_8015D484(s32);
extern void fn_8015D2A4(s32);
extern void fn_8015EAE8(Vec3 *, void *);
extern void fn_8015E8A8(Vec3 *, Vec3 *, Vec3 *);
extern void fn_8015E904(Vec3 *, Vec3 *);
extern void fn_8015E8DC(Vec3 *, Vec3 *, f32);
extern s32 GameRand16__Fi(s32);
extern void fn_80067A14(s16);
extern void fn_8010A594(Vec3 *);

extern void fn_8001FD28(void *);
extern void fn_8001FCF0(void *);
extern void fn_8015D214(void *);
extern void fn_80162108(s32);
extern void fn_801621B0(s32, f32);

u32 SpawnSubObjectFromEntry(u32 arg0, s32 arg1, void *arg2) {
    u8 *t;
    u8 *s;
    u32 p;
    s32 v;

    p = (u32)CreateObject(ObjectArena, arg0, -1, 0x170);
    if (p != 0) {
        s = *(u8 **)(p + 0x10);
        t = (u8 *)arg2 + arg1 * 0x30;
        fn_8002010C((void *)p, 4, *(s32 *)(t + 0x24));
        v = *(s32 *)(t + 0x28);
        if (v >= 0) {
            *(s16 *)(p + 0xDC) = fn_80067D2C(v, (void *)p, 0, (void *)(p + 0x40), 0x19FF);
        }
        *(u8 *)(p + 0xAC) = 2;
        *(u32 *)(p + 0x160) = (u32)arg2;
        *(u32 *)(p + 0xA8) = *(u32 *)(t + 0xC);
        *(s16 *)(p + 0xF4) = *(s16 *)(s + 0xF4);
        *(u32 *)(p + 0x20) = (u32)UpdateSubObject;
        *(u32 *)(p + 0x2C) = (u32)PlaySubObjectSound;
        v = *(s32 *)(t + 0x20);
        if (v < *(s32 *)(s + 0x12C)) {
            *(s32 *)(s + 0x12C) = v;
        }
        if (*(s32 *)(t + 0x20) < 0) {
            SetObjectIdFromParam((void *)p, *(s32 *)(s + 0x100));
        } else {
            *(s16 *)(p + 0xE0) = 0x2710;
            *(s16 *)(p + 0xDE) = *(s16 *)(p + 0xE0);
            *(u32 *)(p + 0xC4) = 0;
        }
        *(u32 *)(p + 0xC4) = (u32)SubObjectDamageCallback;
        *(f32 *)(p + 0xEC) = lbl_11_rodata_920;
        *(u32 *)(p + 0x100) = (u32)arg1;
        *(f32 *)(p + 0x104) = lbl_11_rodata_918;
        fn_8015E874((void *)(p + 0x80), (void *)(s + 0x80), t);
        *(s32 *)(p + 0x90) = (s32)*(f32 *)(t + 0x10);
        *(s32 *)(p + 0x94) = (s32)*(f32 *)(t + 0x14);
        *(s32 *)(p + 0x98) = (s32)*(f32 *)(t + 0x18);
    }
    return p;
}

s32 SubObjectDamageCallback(u8 *self0, u8 *b, u8 *a) {
    u8 *self = self0;
    u8 *other = *(u8 **)(self0 + 0x10);
    u8 *p = self0;
    u8 *q;
    s32 v;
    s32 n;
    s32 sh;

    if (*(s16 *)(self + 0xDE) <= 0) {
        return 1;
    }
    if (b == NULL) {
        return 0;
    }
    if (*(u16 *)(b + 0x28) >= 0x27U) {
        return 0;
    }
    if (fn_8001CFEC() != 0) {
        return 0;
    }
    if (*(s16 *)(other + 0xDE) <= 0) {
        return 0;
    }
    if (*(u8 *)(lbl_802A2D20 + 0xA8) != 0) {
        return 0;
    }

    v = *(u32 *)(p + 0x100);
    p = *(u8 **)(p + 0x160);
    p = p + v * 0x30;
    v = (s32)fn_801F6038(*(u32 *)(p + 0x20));
    if (*(s32 *)(other + 0x128) == v) {
        *(f32 *)(self + 0xE8) = lbl_11_rodata_918;
        fn_800EB088(a + 8, *(u8 *)(b + 0x2A), 5, 0);
    }
    n = (s32)fn_8001EEC0(b);
    *(u16 *)(self + 0xE2) = (u16)(*(u16 *)(self + 0xE2) + n);
    *(s16 *)(self + 0xDE) = (s16)(*(s16 *)(self + 0xDE) - n);

    if (*(s32 *)(p + 0x20) == *(s32 *)(other + 0x12C)) {
        if (*(u16 *)(self + 0xE2) > *(u16 *)(other + 0xE2)) {
            *(u16 *)(other + 0xE2) = *(u16 *)(self + 0xE2);
        }
        if (*(s16 *)(other + 0xDE) - *(u16 *)(other + 0xE2) <= 0) {
            *(s16 *)(other + 0xDE) = 0;
            fn_80126D9C(GetObjectStateValue(*(s32 *)b));
            if (*(s16 *)(self + 0xF4) == 0x70) {
                q = *(u8 **)(other + 0x100);
                sh = q == NULL ? 0 : *(s8 *)(q + 4);
                *(s16 *)(lbl_802A2D20 + 0xD0) = (s16)(*(s16 *)(lbl_802A2D20 + 0xD0) | (1 << sh));
            }
            *(s16 *)(self + 0xDE) = 0;
            fn_80020FD4(self, 6, b, a);
            return 1;
        }
    } else if (*(s16 *)(self + 0xDE) <= 0) {
        fn_80126D9C(GetObjectStateValue(*(s32 *)b));
        if (*(s16 *)(self + 0xF4) == 0x70) {
            q = *(u8 **)(other + 0x100);
            sh = q == NULL ? 0 : *(s8 *)(q + 4);
            *(s16 *)(lbl_802A2D20 + 0xD0) = (s16)(*(s16 *)(lbl_802A2D20 + 0xD0) | (1 << sh));
        }
        *(s16 *)(self + 0xDE) = 0;
        fn_80020FD4(self, 6, b, a);
        return 1;
    }

    fn_8009145C(0x36, a + 8, 0, 0, lbl_11_rodata_918, lbl_11_rodata_92C);
    return 0;
}

void UpdateSubObject(void *arg) {
    Vec3 sp __attribute__((aligned(16)));
    u8 *self;
    u8 *a;
    u8 *p;
    f32 r;
    s16 v;
    p = *(u8 **)(self + 0x160);
    p += *(u32 *)(self + 0x100) * 0x30;
    self = (u8 *)arg;
    a = *(u8 **)(self + 0x10);

    p = *(u8 **)(self + 0x160);
    p += *(u32 *)(self + 0x100) * 0x30;
    a = *(u8 **)(self + 0x10);
    fn_8001FDE0(self);
    if (*(s32 *)(p + 0x20) == *(s32 *)(a + 0x12c) &&
        *(s32 *)(p + 0x24) >= 0) {
        if (*(s16 *)(a + 0xe0) != 0) {
            r = (f32)*(s16 *)(a + 0xde) / (f32)*(s16 *)(a + 0xe0);
        } else {
            r = lbl_11_rodata_918;
        }
        UpdateObjectEffectAlt(a, *(s32 *)(a + 0x100), self, r);
        *(u16 *)(self + 0xc8) = *(u16 *)(self + 0xc8) | 0xc000;
    }
    switch (*(s32 *)(self + 0x34)) {
    case 0:
        *(s32 *)(self + 0x90) =
            (s32)((f32)*(s32 *)(a + 0x90) + *(f32 *)(p + 0x10));
        *(s32 *)(self + 0x94) =
            (s32)((f32)*(s32 *)(a + 0x94) + *(f32 *)(p + 0x14));
        *(s32 *)(self + 0x98) =
            (s32)((f32)*(s32 *)(a + 0x98) + *(f32 *)(p + 0x18));
        fn_8015D1C4();
        fn_8015D484(*(s32 *)(a + 0x94));
        fn_8015D2A4(*(s32 *)(a + 0x90));
        fn_8015EAE8(&sp, p);
        fn_8015E874((Vec3 *)(self + 0x80), (Vec3 *)(a + 0x80), &sp);
        if (*(u16 *)(self + 0xe2) != 0) {
            if (*(s32 *)(p + 0x20) == *(s32 *)(a + 0x12c)) {
                *(u16 *)(self + 0xe2) = 0;
                *(u32 *)(a + 0x124) = fn_801F6038(*(u32 *)(p + 0x20));
            } else {
                CountMessageRepeat(*(s16 *)(self + 0xf4));
                *(u16 *)(self + 0xe2) = 0;
                *(s16 *)(self + 0xde) = *(s16 *)(self + 0xe0);
            }
        }
        if (*(s32 *)(a + 0x128) == fn_801F6038(*(u32 *)(p + 0x20))) {
            *(f32 *)(self + 0xe8) = lbl_11_rodata_918;
        }
        r = lbl_11_rodata_950 * ((f32)*(s16 *)(a + 0xde) /
                                 (f32)*(s16 *)(a + 0xe0));
        if (r <= *(f32 *)(p + 0x1c)) {
            fn_80067A14(*(s16 *)(self + 0xdc));
            if (*(s32 *)(p + 0x20) == *(s32 *)(a + 0x12c)) {
                *(s32 *)(a + 0x12c) = *(s32 *)(p + 0x20) + 1;
                if (*(s16 *)(a + 0xde) <= 0) {
                    fn_8010A594((Vec3 *)(self + 0x80));
                }
            }
            *(s16 *)(self + 0xde) = 0;
            fn_8015E8A8(&sp, (Vec3 *)(self + 0x80), (Vec3 *)(a + 0x80));
            fn_8015E904(&sp, &sp);
            fn_8015E8DC((Vec3 *)(self + 0x120), &sp,
                        lbl_11_rodata_924[0] * lbl_80385B08);
            *(s32 *)(self + 0x110) = (u8)GameRand16__Fi(0) - 0x80;
            *(s32 *)(self + 0x34) = *(s32 *)(self + 0x34) + 1;
        }
        break;
    case 1:
        *(u16 *)(self + 0xc8) = *(u16 *)(self + 0xc8) & 0x3fff;
        *(s32 *)(self + 0x90) = *(s32 *)(self + 0x90) - *(s32 *)(self + 0x110);
        fn_8015E874((Vec3 *)(self + 0x80), (Vec3 *)(self + 0x80),
                    (Vec3 *)(self + 0x120));
        fn_8015E874((Vec3 *)(self + 0x120), (Vec3 *)(self + 0x120),
                    (Vec3 *)(self + 0x130));
        *(f32 *)(self + 0x104) = *(f32 *)(self + 0x104) - lbl_11_rodata_954 * lbl_80385B08;
        if (*(f32 *)(self + 0x104) < lbl_11_rodata_92C) {
            fn_8003CFD0(ObjectArena, self);
        }
        break;
    }
}

void PlaySubObjectSound(void *a) {
    u8 *q = (u8 *)a;
    u8 *e = *(u8 **)(q + 0x10);
    if (*(s32 *)(e + 0x138) != 0 && *(s32 *)(q + 0xA8) >= 0) {
        f32 v;
        fn_8001FD28(q);
        fn_8015D214(q + 0x40);
        v = *(f32 *)(q + 0x104) * (*(f32 *)(e + 0x130) * *(f32 *)(e + 0x134));
        if (v >= lbl_11_rodata_918) {
            fn_80162108(*(s32 *)(q + 0xA8));
        } else {
            fn_801621B0(*(s32 *)(q + 0xA8), v);
        }
        fn_8001FCF0(q);
    }
}

