#include "m8/m8_types.h"
#include "main/game_object.h"
#include "dolphin/types.h"

extern f32 FrameDeltaTime;

typedef f32 A16[4] __attribute__((aligned(16)));
typedef struct { u32 unk0; s16 id; s16 pad; f32 rot[3]; f32 pos[3]; u32 tail[4]; } Res;
typedef struct { u32 v; u16 h; } Pair;
typedef struct { u32 a; u32 b; } U2;
typedef struct E3 { s32 id;      /* 0x00 */ u8 pad0[0x0C]; f32 xyz[3];  /* 0x10 */ u8 pad1[4]; s32 s[3];    /* 0x20 */ u8 pad2[4]; u8 m[0x40] __attribute__((aligned(16))); /* 0x30 */ } E3;

extern const f32 lbl_11_rodata_9B0;
extern void fn_8002010C();
extern s32 fn_80067D2C();
extern s32 SamplePositionCurve();
extern s32 GetObjectNameIdByPtr();
extern s32 GetObjectTypeId();
extern s32 AllocColorSlot();
extern void SetObjectIdFromParam();
extern void DamageAndKnockback();
extern void ColorProjectileUpdate(void* p);
extern void ColorProjectileDestroy(u8* a);
extern void ColorProjectileDraw(u8 *self);
extern void UpdateObjectEffect();
extern void KillCheckAndDespawn();
extern void UpdateColorProjectile(u8 *p);
extern void fn_8001FDE0();
extern u8* lbl_80386450;
extern s32 ReleaseColorSlot();
extern u8* GetObjectDataEntry();
extern void AdjustObjectCounter();
extern const f32 lbl_11_rodata_9B4;
extern const f32 lbl_11_rodata_9B8;
extern const f32 lbl_11_rodata_9BC;
extern const f32 lbl_11_rodata_9C0;
extern const f32 lbl_11_rodata_9C4;
extern const f32 lbl_11_rodata_9C8;
extern const f32 lbl_11_rodata_9CC;
extern const f32 lbl_11_rodata_9D0;
extern u8 lbl_11_rodata_9A8[];
extern f32 fn_80065284();
extern void RotateTowardTarget();
extern f32 fn_8015F068();
extern void fn_801269FC();
extern void fn_8015E8A8();
extern f32 fn_8015ECE4();
extern void SetDebugColorById();
extern void fn_800D335C();
extern void fn_800D1834();
extern void fn_800D32DC();
extern void fn_800D255C();
extern void UpdateProjectileEffect();
extern const f32 lbl_11_rodata_9D4;
extern u32 lbl_802A2B50[];
extern void fn_80160E14();
extern f32 fn_80070C78();
extern void fn_80014E84();
extern void fn_800148BC();
extern void fn_8015D214();
extern void fn_80162108();
extern void fn_8008ABB4();
extern void BeginEffectRender();
extern void EndEffectRender();

/* ---- SpawnColorProjectile ---- */
u32 SpawnColorProjectile(u32 arg0, s32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x150);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));
        f32 v2;

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = (u32) arg1;
        fn_8002010C((void *) p, 4, 0x38);
        *(s16 *) (p + 0xDC) = fn_80067D2C(0x9C, (void *) p, 0, (void *) (p + 0x40), 0x19FF);
        *(u8 *) (p + 0xAC) = 2;
        *(u16 *) (p + 0xC8) |= 0xC000;
        *(u32 *) (p + 0xA8) = GetObjectNameIdByPtr(*(u32 *) (p + 0x100), 1);
        *(u16 *) (p + 0xF4) = GetObjectTypeId(*(u32 *) (p + 0x100));
        *(u32 *) (p + 0x20) = (u32) ColorProjectileUpdate;
        *(u32 *) (p + 0x2C) = (u32) ColorProjectileDraw;
        *(u32 *) (p + 0x28) = (u32) ColorProjectileDestroy;
        *(u32 *) (p + 0xC4) = (u32) DamageAndKnockback;
        *(f32 *) (p + 0x80) = v.x;
        *(f32 *) (p + 0x84) = v.y;
        v2 = v.z;
        *(f32 *) (p + 0x88) = v2;
        *(f32 *) (p + 0xEC) = lbl_11_rodata_9B0;
        SetObjectIdFromParam((void *) p, *(u32 *) (p + 0x100), v2);
        *(u32 *) (p + 0x12C) = AllocColorSlot(*(u32 *) (p + 0x10));
    }
    return p;
}

/* ---- ColorProjectileUpdate ---- */
void ColorProjectileUpdate(void* p) {
    UpdateObjectEffect(p, *(u32 *)((u8 *)p + 0x100));
    UpdateColorProjectile(p);
    fn_8001FDE0(p);
    KillCheckAndDespawn(p, *(u32 *)((u8 *)p + 0x100));
}

/* ---- ColorProjectileDestroy ---- */
void ColorProjectileDestroy(u8* a) {
    u8* q;
    u8* r;
    if (lbl_80386450 == 0) return;
    q = *(u8 **)(a + 0x100);
    ReleaseColorSlot(*(void **)(a + 0x10), *(s32 *)(a + 0x12C));
    r = GetObjectDataEntry(*(u8 *)(q + 0xE), *(s16 *)(q + 0xA));
    if ((*(u8 *)(r + 0x6) & 1) == 0) return;
    AdjustObjectCounter(*(s16 *)(q + 0xA), *(u8 *)(q + 0xE), 1, 1, 0);
}

/* ---- UpdateColorProjectile ---- */
void UpdateColorProjectile(u8 *p) {
    Res r;
    f32 v70[3];
    A16 v60;
    A16 v50;
    A16 v40;
    u32 b38[2];
    u32 b30[2];
    u32 b28[2];
    Pair b20;
    u32 b18[2];
    u32 b14;
    u32 b10;
    u32 *h;
    u8 ok;
    s32 n;
    u32 d;

    switch (*(s32 *) (p + 0x34)) {
    case 0:
        v70[0] = *(f32 *) (p + 0x80);
        v70[1] = *(f32 *) (p + 0x84);
        v70[2] = *(f32 *) (p + 0x88);
        fn_80065284(v70, &r, lbl_11_rodata_9B4, 0, 0x20);
        *(u32 *) (p + 0x94) = 0;
        if (r.id != -1) {
            v60[0] = r.rot[0];
            v60[1] = r.rot[1];
            v60[2] = r.rot[2];
            RotateTowardTarget(p + 0x90, p + 0x90, v60);
            *(f32 *) (p + 0x80) = r.pos[0];
            *(f32 *) (p + 0x84) = r.pos[1];
            *(f32 *) (p + 0x88) = r.pos[2];
        }
        *(s32 *) (p + 0x34) += 1;
        break;
    case 1:
        n = (s32) (lbl_11_rodata_9B8 * (lbl_11_rodata_9BC * *(f32 *) (p + 0x114)));
        *(f32 *) (p + 0x104) = lbl_11_rodata_9C0 * fn_8015F068(n);
        *(s32 *) (p + 0x10C) = n;
        *(f32 *) (p + 0x108) = *(f32 *) (p + 0x104);
        d = 0x10000 - n;
        d = (u16) d;
        if ((s32) d >= 0x8000) {
            d += 0xFFFF0000;
        }
        *(s32 *) (p + 0x110) = d;
        *(f32 *) (p + 0x114) += FrameDeltaTime;
        break;
    }

    fn_801269FC(0, v50);
    fn_8015E8A8(v40, p + 0x80, v50);
    if (fn_8015ECE4(v40) < lbl_11_rodata_9C4) {
        h = *(u32 **) (p + 0x130);
        ok = 0;
        if ((h != NULL) && (*h == *(u32 *) (p + 0x134))) {
            ok = 1;
        }
        if (ok == 0) {
            *(u32 *) &b20 = *(u32 *) lbl_11_rodata_9A8;
            b20.h = *(u16 *) (lbl_11_rodata_9A8 + 4);
            *(f32 *) (p + 0x120) = *(f32 *) (p + 0x80);
            *(f32 *) (p + 0x124) = *(f32 *) (p + 0x84);
            *(f32 *) (p + 0x128) = *(f32 *) (p + 0x88);
            *(f32 *) (p + 0x124) += lbl_11_rodata_9C8;
            SetDebugColorById(*(s32 *) (p + 0x12C), (u8 *) &b10);
            fn_800D335C(&b28, p + 0x130, p, 0xD4, p + 0x120, &b20, 2, lbl_11_rodata_9CC, 1);
            b14 = b10;
            *(U2 *) b30 = *(U2 *) (p + 0x130);
            fn_800D1834(&b30, &b14, 2);
            *(U2 *) b38 = *(U2 *) (p + 0x130);
            fn_800D255C(&b38, lbl_11_rodata_9B0, lbl_11_rodata_9D0, lbl_11_rodata_9B0, lbl_11_rodata_9D0);
        }
    } else {
        h = *(u32 **) (p + 0x130);
        ok = 0;
        if ((h != NULL) && (*h == *(u32 *) (p + 0x134))) {
            ok = 1;
        }
        if (ok != 0) {
            *(U2 *) b18 = *(U2 *) (p + 0x130);
            fn_800D32DC(&b18, 0, lbl_11_rodata_9D0, lbl_11_rodata_9D0);
            *(u32 *) (p + 0x130) = 0;
            *(s32 *) (p + 0x134) = (*(u32 **) (p + 0x130) != 0) ? **(s32 **) (p + 0x130) : -1;
        }
    }

    UpdateProjectileEffect(p, *(void **) (p + 0x100), p + 0x138, p + 0x140);
}

/* ---- ColorProjectileDraw ---- */
void ColorProjectileDraw(u8 *self) {
    E3 e[3];
    u8 m0[0x40] __attribute__((aligned(16)));
    f32 pos[3] __attribute__((aligned(16)));
    f32 tmp[4] __attribute__((aligned(16)));
    s16 sv[3];
    f32 f;
    s32 i;

    e[0].id = 0x65e;
    fn_80160E14(0x65e, -1, (u8 *) tmp);
    pos[0] = tmp[0];
    pos[1] = tmp[1];
    pos[2] = tmp[2];
    pos[0] += *(f32 *) (self + 0x80);
    pos[1] += *(f32 *) (self + 0x84);
    pos[2] += *(f32 *) (self + 0x88);
    f = fn_80070C78(pos, tmp[3], lbl_11_rodata_9C8);
    if (f <= lbl_11_rodata_9D0) {
        return;
    }
    BeginEffectRender(self);
    e[0].xyz[0] = lbl_11_rodata_9D0;
    e[0].xyz[1] = lbl_11_rodata_9D0;
    e[0].xyz[2] = lbl_11_rodata_9D0;
    e[1].xyz[0] = lbl_11_rodata_9D0;
    e[1].xyz[2] = lbl_11_rodata_9D0;
    e[2].xyz[0] = lbl_11_rodata_9D0;
    e[2].xyz[2] = lbl_11_rodata_9D0;
    e[1].xyz[1] = lbl_11_rodata_9D4 + *(f32 *) (self + 0x104);
    e[2].xyz[1] = lbl_11_rodata_9D4 + *(f32 *) (self + 0x108);
    e[0].s[0] = *(s32 *) (self + 0x90);
    e[0].s[1] = *(s32 *) (self + 0x94);
    e[0].s[2] = *(s32 *) (self + 0x98);
    e[1].s[0] = lbl_802A2B50[0];
    e[1].s[1] = lbl_802A2B50[1];
    e[1].s[2] = lbl_802A2B50[2];
    e[2].s[0] = lbl_802A2B50[0];
    e[2].s[1] = lbl_802A2B50[1];
    e[2].s[2] = lbl_802A2B50[2];
    e[1].s[1] = (u16) * (s32 *) (self + 0x10c);
    e[1].id = 0x65f;
    e[2].s[1] = (u16) * (s32 *) (self + 0x110);
    e[2].id = 0x660;
    sv[0] = lbl_802A2B50[0];
    sv[1] = lbl_802A2B50[1];
    sv[2] = lbl_802A2B50[2];
    fn_80014E84(m0, sv, *(u8 *) (self + 0xac), self + 0x80);
    for (i = 0; i < 3; i++) {
        sv[0] = e[i].s[0];
        sv[1] = e[i].s[1];
        sv[2] = e[i].s[2];
        fn_80014E84(e[i].m, sv, *(u8 *) (self + 0xac), e[i].xyz);
    }
    fn_800148BC(e[0].m, e[0].m, m0);
    fn_800148BC(e[1].m, e[1].m, e[0].m);
    fn_800148BC(e[2].m, e[2].m, e[0].m);
    fn_8015D214(e[2].m);
    fn_80162108(e[2].id);
    fn_8015D214(e[1].m);
    fn_80162108(e[1].id);
    fn_8008ABB4();
    fn_8015D214(e[0].m);
    fn_80162108(e[0].id);
    EndEffectRender(self);
}
