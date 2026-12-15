#include "dolphin/types.h"
#include "main/game_object.h"

extern f32 FrameDeltaTime;

extern const f32 lbl_11_rodata_1310;
extern void fn_8001CF44();
extern const f32 lbl_11_rodata_1314;
extern u8 lbl_11_data_10E8[];
extern f32 lbl_11_bss_60[];
extern void fn_80040C8C();
extern void CutsceneTimerTick(u8* self);
extern void fn_8001CF98();
extern u8 SceneState[];
extern u8 lbl_11_data_10C0[];
extern void SamplePositionCurve();
extern void GetAngleFromEntry();
extern u32 fn_80030E00();
extern u32 fn_8001DBB8();
extern void fn_8003E14C();

/* ---- CutsceneTimerTick ---- */
void CutsceneTimerTick(u8* self) {
    switch (*(s32*)(self + 0x34)) {
    case 0:
        *(s32*)(self + 0x34) = *(s32*)(self + 0x34) + 1;
        break;
    case 1:
        SetPlayerObjectActive(0x10);
        *(s32*)(self + 0x34) = *(s32*)(self + 0x34) + 1;
        break;
    default:
        *(f32*)(self + 0x200) = *(f32*)(self + 0x200) - FrameDeltaTime;
        if (*(f32*)(self + 0x200) <= lbl_11_rodata_1310) {
            SetPlayerObjectActive(1);
            SetPlayerObjectVisible(1);
            fn_8001CF44();
        }
        break;
    }
}

/* ---- InitCutsceneObject ---- */
void InitCutsceneObject(u8 *self) {
    f32 f;

    fn_80040C8C(self + 0x110, lbl_11_data_10E8, lbl_11_rodata_1310, 1);
    *(void **)(self + 0x20) = (void *)CutsceneTimerTick;
    *(u32 *)(self + 0x24) = 0;
    f = lbl_11_bss_60[0];
    *(f32 *)(self + 0x1C0) = f;
    *(f32 *)(self + 0x40) = f;
    f = lbl_11_bss_60[1];
    *(f32 *)(self + 0x1C4) = f;
    *(f32 *)(self + 0x44) = f;
    f = lbl_11_bss_60[2];
    *(f32 *)(self + 0x1C8) = f;
    *(f32 *)(self + 0x48) = f;
    *(u32 *)(self + 0x1D0) = *(u32 *)(lbl_11_bss_60 + 4);
    *(u32 *)(self + 0x1D4) = *(u32 *)(lbl_11_bss_60 + 5);
    *(u32 *)(self + 0x1D8) = *(u32 *)(lbl_11_bss_60 + 6);
    *(u32 *)(self + 0x50) = *(u32 *)(self + 0x1D0);
    *(u32 *)(self + 0x54) = *(u32 *)(self + 0x1D4);
    *(u32 *)(self + 0x58) = *(u32 *)(self + 0x1D8);
    f = lbl_11_bss_60[7];
    *(f32 *)(self + 0x128) = f;
    *(f32 *)(self + 0x5C) = f;
    *(f32 *)(self + 0x12C) = lbl_11_rodata_1314;
    *(f32 *)(self + 0x60) = lbl_11_rodata_1314;
    *(f32 *)(self + 0x200) = lbl_11_bss_60[8];
    SetPlayerObjectVisible(0x10);
    fn_8001CF98();
}

/* ---- SpawnGlobalEffectFromCurve ---- */
u32 SpawnGlobalEffectFromCurve(u32 arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 s;
    f32 t;

    void *p;
    volatile f32 *vp = v;
    SamplePositionCurve(arg1, v);
    *(f32 *) (lbl_11_bss_60 + 0) = v[0];
    *(f32 *) (lbl_11_bss_60 + 4) = v[1];
    *(f32 *) (lbl_11_bss_60 + 8) = v[2];
    GetAngleFromEntry(arg1, v, &s, &t);
    *(u32 *) (lbl_11_bss_60 + 0x10) = fn_80030E00(v[0]);
    *(u32 *) (lbl_11_bss_60 + 0x14) = fn_80030E00(v[1]);
    *(u32 *) (lbl_11_bss_60 + 0x18) = fn_80030E00(v[2]);
    *(f32 *) (lbl_11_bss_60 + 0x1C) = s;
    *(f32 *) (lbl_11_bss_60 + 0x20) = t;
    if (*(u16 *) (SceneState + 0x148) == 0) {
        u32 q = fn_8001DBB8(0);
        if (q != 0) {
            u32 a[3];
            a[0] = q;
            a[1] = q + 0x80;
            a[2] = q + 0x90;
            fn_8003E14C(4, lbl_11_data_10C0, a, 1, lbl_11_rodata_1310);
        }
    }
    p = (void *)CreateObject(ObjectArena, arg0, -1, 0x400);
    if (p != 0) {
        return (u32) p;
    }
    return 0;
}
