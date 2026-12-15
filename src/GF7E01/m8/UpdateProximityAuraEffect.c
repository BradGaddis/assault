#include "dolphin/types.h"
#include "main/game_object.h"

typedef struct VEC3 { f32 x; f32 y; f32 z; } VEC3;

typedef struct {
    union { u8 s10[0x18]; struct { u8 pad[8]; VEC3 v; } v18; } u;
    u8 pad18[8];
    f32 v30[4] __attribute__((aligned(16)));
} FRONT;
typedef struct { u8 s40[0x24]; } MID;

extern f32 fn_800317AC(s32, f32, f32, f32);
extern f32 fn_80066520(void *, void *, s32, s32);
extern void fn_8015E8DC(VEC3 *, u8 *, f32);
extern void fn_8015EA1C(VEC3 *, u8 *);
extern void fn_8015D214(void *);
extern u8 *fn_8001DBB8(s32);
extern f32 fn_80020650(void *, void *);
extern u8 *fn_80025BE4(u8 *);
extern void fn_80025960(void *, void *);
extern void fn_80027C58(s32, void *, s32, s32, s32);
extern s32 fn_80091020(s32, f32);
extern s32 fn_800911D4(s32, void *, s32, void *, f32);
extern void fn_8009145C(s32, void *, s32, s32, f32, f32);
extern void fn_800D335C(void *, s32, s32, s32, void *, s32, s32, s32, f32);
extern void fn_8001FDE0(u8 *);
extern const f32 lbl_11_rodata_708[];
extern const f32 lbl_11_rodata_70C[];
extern const f32 lbl_11_rodata_710[];
extern const f32 lbl_11_rodata_714[];
extern const f32 lbl_11_rodata_718[];
extern const f32 lbl_11_rodata_71C[];
extern const f64 lbl_11_rodata_740[];
extern const f32 lbl_11_rodata_754[];
extern const f32 lbl_11_rodata_758[];
extern const f32 lbl_11_rodata_75C[];
extern const f32 lbl_11_rodata_760[];
extern u8 lbl_802A3050[];
extern s32 FrameRate[];
extern f32 lbl_80385B00[];
extern f32 FrameDeltaTime[];

void UpdateProximityAuraEffect(u8 *a) {
    u8 buf[0x38];
    u8 s64[0x2c];
    MID bk;
    FRONT fr;
    f32 f;
    u8 *t;
    u8 *u;

    *(f32 *)(a + 0x10C) = *(f32 *)(a + 0x10C) - FrameDeltaTime[0];
    if (*(s32 *)(a + 0x110) > 0) {
        *(f32 *)(a + 0x114) = fn_800317AC(0x2F8, *(f32 *)(a + 0x114),
                                          lbl_11_rodata_754[0], lbl_11_rodata_758[0]);
    }
    *(f32 *)(a + 0x104) = *(f32 *)(a + 0x104)
        - lbl_11_rodata_75C[0] * FrameDeltaTime[0];
    fn_8015E8DC((VEC3 *) fr.v30, a + 0x100, FrameDeltaTime[0]);
    *(f32 *)(a + 0x80) = *(f32 *)(a + 0x80) + fr.v30[0];
    *(f32 *)(a + 0x84) = *(f32 *)(a + 0x84) + fr.v30[1];
    *(f32 *)(a + 0x88) = *(f32 *)(a + 0x88) + fr.v30[2];
    f = fn_80066520(a + 0x80, buf, (s32) a, 0x20);
    f = f + lbl_11_rodata_71C[0];
    if (f >= *(f32 *)(a + 0x84)) {
        *(f32 *)(a + 0x84) = f;
        *(f32 *)(a + 0x104) = lbl_11_rodata_714[0];
        (*(s32 *)(a + 0x110))++;
        if (*(f32 *)(a + 0x10C) <= lbl_11_rodata_718[0]) {
            fn_80027C58(0, a + 0x80, 0x67, 0, 5);
            fn_8003CFD0(ObjectArena, a);
            return;
        }
        if (*(f32 *)(a + 0x118) > lbl_11_rodata_708[0]) {
            *(s16 *)(a + 0x11C) = (s16) fn_80091020(*(s16 *)(a + 0x11C), lbl_11_rodata_718[0]);
            fn_8009145C(0x2B, a + 0x80, 0, 0, lbl_11_rodata_71C[0], lbl_11_rodata_718[0]);
        } else if (*(s16 *)(a + 0x11C) < 0) {
            *(s16 *)(a + 0x11C) = (s16) fn_800911D4(0x2A, a + 0x80, 0, a, lbl_11_rodata_71C[0]);
        }
        *(f32 *)(a + 0x118) = lbl_11_rodata_718[0];
    } else {
        *(f32 *)(a + 0x118) = *(f32 *)(a + 0x118) + lbl_80385B00[0];
    }
    if (*(s16 *)(a + 0xDE) <= 0) {
        fn_800D335C(fr.u.s10, 0, 0, 0x18, a + 0x80, 0, 0, 1, lbl_11_rodata_71C[0]);
        fn_8003CFD0(ObjectArena, a);
        return;
    }
    memset(s64, 0, 0x2C);
    *(u8 **)(s64 + 0x00) = a;
    *(s32 *)(s64 + 0x24) = 0x10;
    *(u8 *)(s64 + 0x20) = 1;
    *(f32 *)(s64 + 0x04) = *(f32 *)(a + 0x80);
    *(f32 *)(s64 + 0x08) = *(f32 *)(a + 0x84);
    *(f32 *)(s64 + 0x0C) = *(f32 *)(a + 0x88);
    *(f32 *)(s64 + 0x10) = (f32) *(s16 *)(lbl_802A3050 + 0x1024) / lbl_11_rodata_760[0];
    *(s16 *)(s64 + 0x28) = 0x67;
    *(u8 *)(s64 + 0x2A) = 5;
    t = fn_8001DBB8(0);
    if (t != 0) {
        f = fn_80020650(a + 0x80, t + 0x80);
        if (!(f > lbl_11_rodata_708[0])) {
            u = fn_80025BE4(a);
            if (u != 0) {
                fn_8015D214(u + 0x50);
                fn_8015EA1C(&fr.u.v18.v, t + 0x80);
                if (!(fr.u.v18.v.x > lbl_11_rodata_70C[0])
                    && !(fr.u.v18.v.x < lbl_11_rodata_710[0])
                    && !((fr.u.v18.v.z * fr.u.v18.v.z) + (fr.u.v18.v.y * fr.u.v18.v.y) > lbl_11_rodata_714[0])) {
                    *(u8 **)(bk.s40 + 0x00) = t;
                    *(f32 *)(bk.s40 + 0x08) = *(f32 *)(u + 0x40);
                    *(f32 *)(bk.s40 + 0x0C) = *(f32 *)(u + 0x44);
                    *(f32 *)(bk.s40 + 0x10) = *(f32 *)(u + 0x48);
                    *(f32 *)(bk.s40 + 0x14) = lbl_11_rodata_718[0];
                    *(f32 *)(bk.s40 + 0x18) = lbl_11_rodata_71C[0];
                    *(f32 *)(bk.s40 + 0x1C) = lbl_11_rodata_718[0];
                    *(f32 *)(bk.s40 + 0x04) = lbl_11_rodata_71C[0];
                    *(u8 *)(bk.s40 + 0x20) = 7;
                    fn_80025960(s64, bk.s40);
                }
            }
        }
    }
    *(s32 *)(a + 0x90) = *(s32 *)(a + 0x90) + (0x10000 / FrameRate[0]);
    fn_8001FDE0(a);
}