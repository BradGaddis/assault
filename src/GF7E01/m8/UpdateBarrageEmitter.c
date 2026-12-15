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

extern const f32 lbl_11_rodata_A48[];
extern const f32 lbl_11_rodata_A58[];
extern const f32 lbl_11_rodata_A5C[];
extern const f32 lbl_11_rodata_A60[];
extern const f32 lbl_11_rodata_A64[];
extern const f32 lbl_11_rodata_A68[];
extern const f32 lbl_11_rodata_A6C[];
extern const f32 FrameDeltaTime[];
extern f32 fn_80065284(void *, Res *, f32, s32, s32);
extern void RotateTowardTarget(u8 *, u8 *, void *);
extern s32 SelectProjectileEntry(s32, void *, void *, s16);
extern s32 SelectEntryByIndex(s32, void *, void *, s16);
extern void SetupProjectileFromEntry(u8 *, void *, s32);
extern void UpdateProjectileEffect(u8 *, void *, u8 *, u8 *);

void UpdateBarrageEmitter(u8 *p) {
    f32 in[3];
    A16 v;
    Res r;

    switch (*(s32 *)(p + 0x34)) {
    case 0:
        in[0] = *(f32 *)(p + 0x80);
        in[1] = *(f32 *)(p + 0x84);
        in[2] = *(f32 *)(p + 0x88);
        fn_80065284(in, &r, lbl_11_rodata_A58[0], 0, 0x20);
        *(u32 *)(p + 0x94) = 0;
        if (r.id != -1) {
            v[0] = r.rot[0];
            v[1] = r.rot[1];
            v[2] = r.rot[2];
            RotateTowardTarget(p + 0x90, p + 0x90, v);
            *(f32 *)(p + 0x80) = r.pos[0];
            *(f32 *)(p + 0x84) = r.pos[1];
            *(f32 *)(p + 0x88) = r.pos[2];
            *(f32 *)(p + 0x1D0) = *(f32 *)(p + 0x80);
            *(f32 *)(p + 0x1D4) = *(f32 *)(p + 0x84);
            *(f32 *)(p + 0x1D8) = *(f32 *)(p + 0x88);
            *(s32 *)(p + 0x34) += 1;
        } else {
            *(f32 *)(p + 0x84) -= lbl_11_rodata_A5C[0] * FrameDeltaTime[0];
        }
        break;
    case 1:
        break;
    }
    if (*(s16 *)(p + 0x140) != 0) {
        switch (*(s32 *)(p + 0x148)) {
        case 0:
            *(f32 *)(p + 0x13C) -= FrameDeltaTime[0];
            if (*(f32 *)(p + 0x13C) <= lbl_11_rodata_A60[0]) {
                if ((*(f32 *)(p + 0x13C) = (f32)SelectProjectileEntry(
                        0, *(void **)(p + 0x100), p + 0x80,
                        *(s16 *)(p + 0x142))) > lbl_11_rodata_A60[0]) {
                    *(f32 *)(p + 0x150) = lbl_11_rodata_A48[0];
                    *(s32 *)(p + 0x148) = 1;
                    *(f32 *)(p + 0x14C) = lbl_11_rodata_A60[0];
                    SetupProjectileFromEntry(p, p + 0x80, 1);
                }
            }
            break;
        case 1:
            if (lbl_11_rodata_A60[0] != *(f32 *)(p + 0x150)
                    && *(f32 *)(p + 0x14C) >= lbl_11_rodata_A64[0]) {
                if ((*(f32 *)(p + 0x13C) = (f32)SelectProjectileEntry(
                        0, *(void **)(p + 0x100), p + 0x80,
                        *(s16 *)(p + 0x142))) > lbl_11_rodata_A60[0]) {
                    *(f32 *)(p + 0x13C) = (f32)SelectEntryByIndex(
                        0, *(void **)(p + 0x100), p + 0x80, *(s16 *)(p + 0x142));
                    *(s16 *)(p + 0x142) += 1;
                    if (*(s16 *)(p + 0x142) >= *(s16 *)(p + 0x140)) {
                        *(s16 *)(p + 0x142) = 0;
                    }
                    *(f32 *)(p + 0x150) = lbl_11_rodata_A60[0];
                }
            }
            *(f32 *)(p + 0x14C) += lbl_11_rodata_A64[0] * FrameDeltaTime[0];
            if (*(f32 *)(p + 0x14C) >= lbl_11_rodata_A68[0]) {
                *(f32 *)(p + 0x14C) = lbl_11_rodata_A68[0];
                *(f32 *)(p + 0x150) = lbl_11_rodata_A6C[0];
                *(s32 *)(p + 0x148) += 1;
            }
            break;
        case 2:
            *(f32 *)(p + 0x150) -= FrameDeltaTime[0];
            if (*(f32 *)(p + 0x150) < lbl_11_rodata_A60[0]) {
                *(s32 *)(p + 0x148) += 1;
            }
            break;
        case 3:
            *(f32 *)(p + 0x14C) -= lbl_11_rodata_A64[0] * FrameDeltaTime[0];
            if (*(f32 *)(p + 0x14C) <= lbl_11_rodata_A60[0]) {
                *(f32 *)(p + 0x14C) = lbl_11_rodata_A60[0];
                *(s32 *)(p + 0x148) = 0;
            }
            break;
        }
    }
    UpdateProjectileEffect(p, *(void **)(p + 0x100), p + 0x1C0, p + 0x1C8);
    if (*(s32 *)(p + 0x128) != 0) {
        *(u32 *)(p + 0x128) = 0;
    }
    if (*(s32 *)(p + 0x124) != 0) {
        *(u32 *)(p + 0x128) = *(u32 *)(p + 0x124);
        *(u32 *)(p + 0x124) = 0;
    }
    *(f32 *)(p + 0x80) = *(f32 *)(p + 0x1D0);
    *(f32 *)(p + 0x84) = *(f32 *)(p + 0x1D4);
    *(f32 *)(p + 0x88) = *(f32 *)(p + 0x1D8);
}
