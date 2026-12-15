#include "dolphin/types.h"

typedef f32 A16[4] __attribute__((aligned(16)));

typedef struct {
    u32 unk0;
    s16 id;
    s16 pad;
    f32 rot[3];
    f32 pos[3];
    u32 tail[4];
} Res;

typedef struct {
    u32 v;
    u16 h;
} Pair;

typedef struct {
    u32 a;
    u32 b;
} U2;

extern const f32 lbl_11_rodata_9B0[];
extern const f32 lbl_11_rodata_9B4[];
extern const f32 lbl_11_rodata_9B8[];
extern const f32 lbl_11_rodata_9BC[];
extern const f32 lbl_11_rodata_9C0[];
extern const f32 lbl_11_rodata_9C4[];
extern const f32 lbl_11_rodata_9C8[];
extern const f32 lbl_11_rodata_9CC[];
extern const f32 lbl_11_rodata_9D0[];
extern u8 lbl_11_rodata_9A8[];
extern const f32 FrameDeltaTime[];

extern f32 fn_80065284(void *, Res *, f32, s32, s32);
extern void RotateTowardTarget(u8 *, u8 *, void *);
extern f32 fn_8015F068(u32);
extern void fn_801269FC(u32, void *);
extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern void SetDebugColorById(s32, u8 *);
extern void fn_800D335C(void *, void *, void *, s32, void *, void *, s32, f32, s32);
extern void fn_800D1834(void *, void *, s32);
extern void fn_800D32DC(void *__restrict, u32, f32, f32);
extern void fn_800D255C(void *, const f32 *, f32, f32, f32);
extern void UpdateProjectileEffect(u8 *, void *, u8 *, u8 *);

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
        fn_80065284(v70, &r, lbl_11_rodata_9B4[0], 0, 0x20);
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
        n = (s32) (lbl_11_rodata_9B8[0] * (lbl_11_rodata_9BC[0] * *(f32 *) (p + 0x114)));
        *(f32 *) (p + 0x104) = lbl_11_rodata_9C0[0] * fn_8015F068(n);
        *(s32 *) (p + 0x10C) = n;
        *(f32 *) (p + 0x108) = *(f32 *) (p + 0x104);
        d = 0x10000 - n;
        d = (u16) d;
        if ((s32) d >= 0x8000) {
            d += 0xFFFF0000;
        }
        *(s32 *) (p + 0x110) = d;
        *(f32 *) (p + 0x114) += FrameDeltaTime[0];
        break;
    }

    fn_801269FC(0, v50);
    fn_8015E8A8(v40, p + 0x80, v50);
    if (fn_8015ECE4(v40) < lbl_11_rodata_9C4[0]) {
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
            *(f32 *) (p + 0x124) += lbl_11_rodata_9C8[0];
            SetDebugColorById(*(s32 *) (p + 0x12C), (u8 *) &b10);
            fn_800D335C(&b28, p + 0x130, p, 0xD4, p + 0x120, &b20, 2, lbl_11_rodata_9CC[0], 1);
            b14 = b10;
            *(U2 *) b30 = *(U2 *) (p + 0x130);
            fn_800D1834(&b30, &b14, 2);
            *(U2 *) b38 = *(U2 *) (p + 0x130);
            fn_800D255C(&b38, lbl_11_rodata_9B0, lbl_11_rodata_9D0[0], lbl_11_rodata_9B0[0], lbl_11_rodata_9D0[0]);
        }
    } else {
        h = *(u32 **) (p + 0x130);
        ok = 0;
        if ((h != NULL) && (*h == *(u32 *) (p + 0x134))) {
            ok = 1;
        }
        if (ok != 0) {
            *(U2 *) b18 = *(U2 *) (p + 0x130);
            fn_800D32DC(&b18, 0, lbl_11_rodata_9D0[0], lbl_11_rodata_9D0[0]);
            *(u32 *) (p + 0x130) = 0;
            *(s32 *) (p + 0x134) = (*(u32 **) (p + 0x130) != 0) ? **(s32 **) (p + 0x130) : -1;
        }
    }

    UpdateProjectileEffect(p, *(void **) (p + 0x100), p + 0x138, p + 0x140);
}
