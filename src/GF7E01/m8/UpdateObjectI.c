#include "dolphin/types.h"
#include "main/game_object.h"

typedef f32 A16[4] __attribute__((aligned(16)));

extern f32 lbl_11_rodata_1028[];
extern f32 lbl_11_rodata_1038[];
extern const f32 lbl_11_rodata_1044[];
extern const f32 lbl_11_rodata_1060[];
extern const f32 lbl_11_rodata_1064[];
extern const f32 lbl_11_rodata_1068[];
extern const f32 lbl_11_rodata_106C[];
extern const f32 FrameDeltaTime[];

extern void fn_800FE83C(s32, void *, f32, f32, f32);
extern void *GetEffectIdFromEntry(u32);
extern void fn_8001FDE0(void *);
extern void UpdateSpringMotion(void *, void *);
extern s32 fn_801272A4(void);
extern f32 GetObjectParamFloat(u32, s32);
extern f32 GetVisibleTargetDistance(void *, void *, f32, s32, s32);
extern void fn_80011CCC(void *, void *);
extern void fn_8015D214(void *);
extern void fn_8015D974(void *);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8015D25C(void *);
extern void ClampVectorLength(void *, f32);
extern void fn_80024194(void *, void *);
extern void fn_80067828(f32, f32, f32);
extern f32 fn_80065284(void *, void *, f32, s32, s32);
extern void fn_8015E8DC(void *, void *);
extern f32 fn_80066520(void *, void *, s32, s32);
extern void fn_8008DFAC(s16, f32, void *, void *, void *, s32);
extern void fn_80067728(void);
extern void fn_800940CC(void *, void *);
extern void fn_80094654(void *, f32);
extern void SpawnDeathEffect(void *, void *, s32);
extern void SpawnImpactEffect(void *, u32);
extern void SpawnScenarioChildObject(u32, s16, void *, void *, s32);
extern s32 UpdateObjectLifeState(void *, u32);

void UpdateObjectI(u8 *p) {
    A16 w;
    A16 x;
    A16 y;
    s16 ids[8] __attribute__((aligned(16)));
    u8 buf[192];
    f32 t;
    f32 f31;

    if (*(s16 *)(p + 0xDE) > 0) {
        fn_800FE83C(0, GetEffectIdFromEntry(*(u32 *)(p + 0x11C)),
                    *(f32 *)(p + 0x80), *(f32 *)(p + 0x84), *(f32 *)(p + 0x88));
    }
    fn_8001FDE0(p);
    UpdateSpringMotion(p, p + 0x1D0);
    if ((*(u32 *)(p + 0x100) & 7) == ((u32)fn_801272A4() & 7)) {
        *(f32 *)(p + 0x14C) = GetVisibleTargetDistance(p + 0x80, p + 0x90,
            lbl_11_rodata_1064[0] + GetObjectParamFloat(*(u32 *)(p + 0x11C), 4),
            0x10000, 0x10000);
    }
    { f32 d = lbl_11_rodata_1068[0] * FrameDeltaTime[0];
      *(f32 *)(p + 0x144) -= d * FrameDeltaTime[0]; }
    *(f32 *)(p + 0x84) = *(f32 *)(p + 0x84) + *(f32 *)(p + 0x144);
    *(f32 *)(p + 0x80) = *(f32 *)(p + 0x80) + *(f32 *)(p + 0x140);
    *(f32 *)(p + 0x88) = *(f32 *)(p + 0x88) + *(f32 *)(p + 0x148);
    if (*(u32 *)(p + 0x198) != 0) {
        fn_80011CCC((buf + 0x80), (u8 *)(*(u32 *)(p + 0x198)) + 0x158);
    } else {
        fn_80011CCC((buf + 0x80), p + 0x378);
    }
    fn_8015D214(p + 0x40);
    fn_8015D974((buf + 0x80));
    fn_8015D840(lbl_11_rodata_1028[0], lbl_11_rodata_1038[0], lbl_11_rodata_1038[0]);
    fn_8015D25C(p + 0x210);
    ClampVectorLength(p + 0xD0, lbl_11_rodata_1044[0]);
    *(f32 *)(p + 0x80) = *(f32 *)(p + 0x80) + *(f32 *)(p + 0xD0);
    *(f32 *)(p + 0x84) = *(f32 *)(p + 0x84) + *(f32 *)(p + 0xD4);
    *(f32 *)(p + 0x88) = *(f32 *)(p + 0x88) + *(f32 *)(p + 0xD8);
    *(f32 *)(p + 0xD0) = lbl_11_rodata_1038[0];
    *(f32 *)(p + 0xD4) = lbl_11_rodata_1038[0];
    *(f32 *)(p + 0xD8) = lbl_11_rodata_1038[0];
    fn_80024194(p, buf);
    ClampVectorLength(buf, lbl_11_rodata_1044[0]);
    *(f32 *)(p + 0x80) = *(f32 *)(p + 0x80) + *(f32 *)(buf + 0x00);
    *(f32 *)(p + 0x84) = *(f32 *)(p + 0x84) + *(f32 *)(buf + 0x04);
    *(f32 *)(p + 0x88) = *(f32 *)(p + 0x88) + *(f32 *)(buf + 0x08);
    fn_80067828(*(f32 *)(p + 0x80), *(f32 *)(p + 0x88), lbl_11_rodata_1064[0]);
    w[0] = *(f32 *)(p + 0x80);
    w[1] = *(f32 *)(p + 0x84);
    w[2] = *(f32 *)(p + 0x88);
    w[1] = *(f32 *)(p + 0x84) + lbl_11_rodata_1060[0];
    t = fn_80065284(w, buf + 0x44, *(f32 *)(p + 0x12C), 0, 0x20);
    if (t >= lbl_11_rodata_1038[0]) {
        fn_8015E8DC(w, buf + 0x4C);
        *(f32 *)(p + 0x80) = *(f32 *)(p + 0x80) + w[0];
        *(f32 *)(p + 0x84) = *(f32 *)(p + 0x84) + w[1];
        *(f32 *)(p + 0x88) = *(f32 *)(p + 0x88) + w[2];
    }
    x[0] = *(f32 *)(p + 0x80);
    x[1] = *(f32 *)(p + 0x84);
    x[2] = *(f32 *)(p + 0x88);
    x[1] = *(f32 *)(p + 0x84) + lbl_11_rodata_1028[0];
    f31 = fn_80066520(x, buf + 0x10, 0, 0x20);
    ids[0] = *(u32 *)(p + 0x90);
    ids[1] = *(u32 *)(p + 0x94);
    ids[2] = *(u32 *)(p + 0x98);
    fn_8008DFAC(*(s16 *)(p + 0x120), *(f32 *)(p + 0x84), buf + 0x24,
                buf + 0x18, ids, 0);
    t = *(f32 *)(p + 0x84) - f31;
    if (t < *(f32 *)(p + 0x15C)) {
        *(f32 *)(p + 0x84) = *(f32 *)(p + 0x84) - (t - *(f32 *)(p + 0x15C));
        *(f32 *)(p + 0x144) = lbl_11_rodata_1038[0];
    }
    fn_80067728();
    if (*(u32 *)(p + 0x16C) != 0) {
        if (*(u32 *)(p + 0x198) != 0) {
            fn_800940CC((u8 *)(*(u32 *)(p + 0x198)) + 0x38, p + 0x170);
        } else {
            fn_800940CC(p + 0x258, p + 0x170);
        }
        fn_80094654(p + 0x170, lbl_11_rodata_1028[0]);
    }
    if ((*(u16 *)(p + 0x122) & 0x40) != 0) {
        y[0] = *(f32 *)(p + 0x80);
        y[1] = *(f32 *)(p + 0x84);
        y[2] = *(f32 *)(p + 0x88);
        y[1] = *(f32 *)(p + 0x84) + lbl_11_rodata_1028[0];
        SpawnDeathEffect(p, y, 0x55);
        SpawnImpactEffect(p, *(u32 *)(p + 0x11C));
        RemoveObjectChildren(ObjectArena, p);
        fn_8003CFD0(ObjectArena, p);
    } else if (*(s16 *)(p + 0xDE) <= 0) {
        SpawnScenarioChildObject(*(u32 *)(p + 0x10), *(s16 *)(p + 0xF4), p + 0x80, p + 0x90, 0);
        *(u16 *)(p + 0x6) = *(u16 *)(p + 0x6) & 0xFFFE;
        SpawnImpactEffect(p, *(u32 *)(p + 0x11C));
        RemoveObjectChildren(ObjectArena, p);
        fn_8003CFD0(ObjectArena, p);
    } else if (UpdateObjectLifeState(p, *(u32 *)(p + 0x11C)) < 0) {
        SpawnImpactEffect(p, *(u32 *)(p + 0x11C));
        RemoveObjectChildren(ObjectArena, p);
        fn_8003CFD0(ObjectArena, p);
    } else if (*(f32 *)(p + 0x84) < lbl_11_rodata_106C[0]) {
        SpawnImpactEffect(p, *(u32 *)(p + 0x11C));
        RemoveObjectChildren(ObjectArena, p);
        fn_8003CFD0(ObjectArena, p);
    }
}
