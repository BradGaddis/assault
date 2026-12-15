#include "dolphin/types.h"
#include "main/game_object.h"

typedef struct {
    f32 x, y, z;
} __attribute__((aligned(16))) Vec3;

typedef struct {
    void *p;
    s32 v;
} Handle;

typedef struct {
    u32 w[6];
} Mtx;

extern f32 lbl_11_rodata_12A4;
extern f32 lbl_11_rodata_12A8[];
extern f32 lbl_11_rodata_12AC;
extern f32 lbl_11_rodata_12B4;
extern f32 lbl_11_rodata_12C0;
extern const f64 lbl_11_rodata_12C8;
extern f32 lbl_11_rodata_12D0;
extern f32 lbl_11_rodata_12E0;
extern f32 lbl_11_rodata_12E4;
extern f32 lbl_11_rodata_12E8;
extern f32 lbl_11_rodata_12EC;
extern f32 lbl_11_rodata_12F0;
extern f32 lbl_11_rodata_12F4;
extern f32 lbl_11_rodata_12F8;
extern f32 lbl_11_rodata_12FC;
extern f32 lbl_11_rodata_1300;
extern f32 lbl_11_rodata_1304;
extern f32 lbl_11_rodata_1308;
extern u32 lbl_11_rodata_1288[6];
extern s32 lbl_80385AFC;
extern f32 FrameDeltaTime;
extern Handle lbl_80386170;

extern s32 GetEffectIdFromEntry(s32);
extern void fn_800FE83C(s32, s32, f32, f32, f32);
extern void GetObjectOffset(void *, s32, void *);
extern void fn_8010A61C(void *, void *);
extern void fn_8001FDE0(void *);
extern void fn_80024194(void *, void *);
extern f32 fn_8015F068(s32);
extern void fn_80067828(f32, f32, f32);
extern void fn_8015D214(void *);
extern void fn_8015EA1C(void *, void *);
extern void fn_8015E8A8(void *, void *, void *);
extern void fn_8015E904(void *, void *);
extern f32 fn_80061F84(void *, void *, void *, s32, s32, f32, f32);
extern void fn_800D335C(void *, void *, void *, f32, s32, s32, s32, s32, s32);
extern void fn_800D214C(void *, s32);
extern void fn_800D2EF8(void *, void *);
extern s32 fn_801F9500(void);
extern void fn_800EFBD0(void *, s32, f32, f32);
extern void fn_800EF1A0(void *, s32, void *, s32, s32, f32);
extern void fn_800EF830(void *, s32, f32, f32);
extern void fn_80067728(void);
extern void SpawnScenarioChildObject(s32, s32, void *, void *, s32);
extern void SpawnImpactEffect(void *, s32);
extern s32 UpdateObjectLifeState(void *, s32);

void UpdateObjectM(u8 *arg0) {
    Handle h20;
    Handle h18;
    Handle h10;
    Vec3 v30;
    u8 buf50[0x10] __attribute__((aligned(16)));
    Vec3 v40;
    Vec3 v60;
    Mtx m70;
    u8 buf88[0x38];
    s32 r23;
    s32 i;
    u8 ok;
    u8 *p26;
    u8 *p27;
    u32 w;
    f32 f29;
    f32 f1;
    f32 f0;
    f32 zero;
    f32 top;
    void *q;

    r23 = GetEffectIdFromEntry(*(s32 *) (arg0 + 0x128));
    if (*(s16 *) (arg0 + 0xDE) > 0) {
        fn_800FE83C(0, r23, *(f32 *) (arg0 + 0x80), *(f32 *) (arg0 + 0x84), *(f32 *) (arg0 + 0x88));
    }
    if (r23 == 1 || r23 == 3) {
        GetObjectOffset(buf50, *(s32 *) (arg0 + 0xC0), arg0 + 0x40);
        fn_8010A61C(buf50, arg0);
    }
    fn_8001FDE0(arg0);
    v60.x = *(f32 *) (arg0 + 0x80);
    v60.y = *(f32 *) (arg0 + 0x84);
    v60.z = *(f32 *) (arg0 + 0x88);
    f0 = lbl_11_rodata_12A8[0];
    *(f32 *) (arg0 + 0x80) += *(f32 *) (arg0 + 0xD0);
    *(f32 *) (arg0 + 0x84) += *(f32 *) (arg0 + 0xD4);
    *(f32 *) (arg0 + 0x88) += *(f32 *) (arg0 + 0xD8);
    *(f32 *) (arg0 + 0xD0) = f0;
    *(f32 *) (arg0 + 0xD4) = f0;
    *(f32 *) (arg0 + 0xD8) = f0;
    fn_80024194(arg0, &v40);
    *(f32 *) (arg0 + 0x80) = v60.x;
    *(f32 *) (arg0 + 0x84) = v60.y;
    *(f32 *) (arg0 + 0x88) = v60.z;
    *(s32 *) (arg0 + 0x1C0) += (s32) (lbl_80385AFC << 8) / 256;
    *(f32 *) (arg0 + 0x84) = FrameDeltaTime * fn_8015F068(*(s32 *) (arg0 + 0x1C0)) + *(f32 *) (arg0 + 0x84);
    fn_80067828(*(f32 *) (arg0 + 0x80), *(f32 *) (arg0 + 0x88), lbl_11_rodata_12E0);

    zero = lbl_11_rodata_12A8[0];
    top = lbl_11_rodata_12EC;
    i = 0;
    p26 = arg0;
    p27 = arg0;
    do {
        fn_8015D214(arg0 + 0x40);
        fn_8015EA1C(&v60, p27 + 0x1D4);
        fn_8015EA1C(&v30, p27 + 0x1E0);
        fn_8015E8A8(&v30, &v30, &v60);
        fn_8015E904(&v30, &v30);
        f1 = fn_80061F84(&v60, &v30, buf88, 0, 0x20, lbl_11_rodata_12E4, lbl_11_rodata_12E8);
        w = 1 << i;
        *(u16 *) (arg0 + 0x12E) &= ~w;
        if (f1 < zero || f1 >= lbl_11_rodata_12E8) {
            f1 = lbl_11_rodata_12A8[0];
        } else {
            *(u16 *) (arg0 + 0x12E) |= w;
        }
        *(f32 *) (p26 + 0x254) = top - f1;
        *(f32 *) (p26 + 0x264) -= FrameDeltaTime;
        if (*(f32 *) (p26 + 0x264) < zero) {
            fn_800D335C(&h20, &lbl_80386170, arg0, lbl_11_rodata_12B4, 0x2A0, 0, 0, 0, 1);
            ok = 0;
            if (lbl_80386170.p != 0 && *(u32 *) lbl_80386170.p == (u32) lbl_80386170.v) {
                ok = 1;
            }
            if (ok != 0) {
                h18 = lbl_80386170;
                fn_800D214C(&h18, 0);
                h10 = lbl_80386170;
                fn_800D2EF8(&h10, arg0 + 0x40);
                m70 = *(Mtx *) lbl_11_rodata_1288;
                m70 = *(Mtx *) (p27 + 0x1D4);
                q = lbl_80386170.p;
                ok = 0;
                if (q != 0 && *(u32 *) q == (u32) lbl_80386170.v) {
                    ok = 1;
                }
                q = ok != 0 ? q : 0;
                r23 = *(s32 *) ((u8 *) q + 0x1D8);
                if (*(u32 *) (arg0 + 0x274) != 0) {
                    *(f32 *) (p26 + 0x264) += lbl_11_rodata_12C0 + (lbl_11_rodata_12F0 * (f32) fn_801F9500()) / lbl_11_rodata_12F4;
                    f29 = lbl_11_rodata_12A8[0] + (lbl_11_rodata_12B4 * (f32) fn_801F9500()) / lbl_11_rodata_12F4;
                    fn_800EFBD0((void *) r23, 2, lbl_11_rodata_12E4, lbl_11_rodata_12E4 * f29 + lbl_11_rodata_12C0);
                    fn_800EF1A0((void *) r23, 2, &m70, 4, 1, lbl_11_rodata_12AC);
                    fn_800EF830((void *) r23, (s32) (lbl_11_rodata_12F8 - lbl_11_rodata_12FC * f29), lbl_11_rodata_12C0, lbl_11_rodata_1300);
                    ((void (**) (void *, s32, s32, s32, s32)) (*(void ***) (void *) r23))[7]((void *) r23, 0x80, 0xA0, 0xFF, 0xFF);
                } else {
                    *(f32 *) (p26 + 0x264) += lbl_11_rodata_12C0 + (lbl_11_rodata_12C0 * (f32) fn_801F9500()) / lbl_11_rodata_12F4;
                    f29 = lbl_11_rodata_12A8[0] + (lbl_11_rodata_12B4 * (f32) fn_801F9500()) / lbl_11_rodata_12F4;
                    fn_800EFBD0((void *) r23, 2, lbl_11_rodata_12A4, lbl_11_rodata_1304 * f29 + lbl_11_rodata_12C0);
                    fn_800EF1A0((void *) r23, 2, &m70, 4, 1, lbl_11_rodata_12AC);
                    fn_800EF830((void *) r23, (s32) (lbl_11_rodata_12F8 - lbl_11_rodata_12FC * f29), lbl_11_rodata_12C0, lbl_11_rodata_12D0);
                    ((void (**) (void *, s32, s32, s32, s32)) (*(void ***) (void *) r23))[7]((void *) r23, 0x80, 0xA0, 0xFF, 0xFF);
                }
            }
        }
        i++;
        p26 += 4;
        p27 += 0x18;
    } while (i < 4);
    fn_80067728();

    if (*(s16 *) (arg0 + 0xDE) <= 0) {
        SpawnScenarioChildObject(*(s32 *) (arg0 + 0x10), *(s16 *) (arg0 + 0xF4), arg0 + 0x80, arg0 + 0x90, 0);
        *(u16 *) (arg0 + 6) &= 0xFFFE;
        SpawnImpactEffect(arg0, *(s32 *) (arg0 + 0x128));
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    if (UpdateObjectLifeState(arg0, *(s32 *) (arg0 + 0x128)) < 0) {
        SpawnImpactEffect(arg0, *(s32 *) (arg0 + 0x128));
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
        return;
    }
    if (*(f32 *) (arg0 + 0x84) < lbl_11_rodata_1308) {
        SpawnImpactEffect(arg0, *(s32 *) (arg0 + 0x128));
        RemoveObjectChildren(ObjectArena, arg0);
        fn_8003CFD0(ObjectArena, arg0);
    }
}
