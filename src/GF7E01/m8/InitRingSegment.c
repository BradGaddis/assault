#include "dolphin/types.h"

extern void fn_8002010C(void *, s32, u32);
extern u16 fn_80067D2C(u32, void *, s32, void *, s32);
extern void SetObjectIdFromParam(void *, u32);
extern void UpdateEffectSlotGroup(void);
extern void PlaySubObjectSound(void);
extern void HandleSubObjectHit(void);
extern void SetRingSegmentPosition(void *, s32, void *);
extern void fn_8015E874(void *, void *, void *);
extern f32 lbl_11_rodata_A88;
extern f32 lbl_11_rodata_A7C;
extern f32 lbl_11_rodata_AB4[];

void InitRingSegment(void *obj, s32 index, u8 *arr) {
    u8 *h;
    u8 *base;
    f32 x;
    f32 c;

    base = arr + (index << 6);
    h = *(u8 **)((u8 *) obj + 0x10);
    fn_8002010C(obj, 4, *(u32 *)(base + 0x2C));
    if (*(s32 *)(base + 0x30) >= 0) {
        *(u16 *)((u8 *) obj + 0xDC) = fn_80067D2C(*(u32 *)(base + 0x30), obj, 0, (u8 *) obj + 0x40, 0x19FF);
    }
    *(u8 *)((u8 *) obj + 0xAC) = 2;
    *(u32 *)((u8 *) obj + 0x170) = (u32) arr;
    if (*(s32 *)(base + 0xC) < 0) {
        *(u32 *)((u8 *) obj + 0xA8) = -*(s32 *)(base + 0xC);
        *(u16 *)((u8 *) obj + 0xC8) = *(u16 *)((u8 *) obj + 0xC8) | 0xC000;
    } else {
        *(u32 *)((u8 *) obj + 0xA8) = *(s32 *)(base + 0xC);
    }
    *(u16 *)((u8 *) obj + 0xF4) = *(s16 *)(h + 0xF4);
    *(u32 *)((u8 *) obj + 0x20) = (u32) UpdateEffectSlotGroup;
    *(u32 *)((u8 *) obj + 0x2C) = (u32) PlaySubObjectSound;
    if (*(s16 *)(base + 0x20) < *(s32 *)(h + 0x12C)) {
        *(s32 *)(h + 0x12C) = *(s16 *)(base + 0x20);
    }
    if (*(s16 *)(base + 0x20) < 0) {
        SetObjectIdFromParam(obj, *(u32 *)(h + 0x100));
    } else {
        x = *(f32 *)(base + 0x1C);
        c = lbl_11_rodata_A88;
        if (c != x) {
            if (x < c) {
                *(s16 *)((u8 *) obj + 0xE0) = (s16) (-x);
                *(u16 *)((u8 *) obj + 0xC8) = *(u16 *)((u8 *) obj + 0xC8) | 0xC000;
            } else {
                *(s16 *)((u8 *) obj + 0xE0) = (s16) x;
            }
        } else {
            *(s16 *)((u8 *) obj + 0xE0) = 0x2710;
        }
        *(s16 *)((u8 *) obj + 0xDE) = *(s16 *)((u8 *) obj + 0xE0);
    }
    {
        f32 a = lbl_11_rodata_A7C;
        f32 b = lbl_11_rodata_AB4[0];
        u32 fp = (u32) HandleSubObjectHit;
        *(f32 *)((u8 *) obj + 0xEC) = b;
        *(u32 *)((u8 *) obj + 0x100) = (u32) index;
        *(f32 *)((u8 *) obj + 0x104) = a;
        *(u32 *)((u8 *) obj + 0xC4) = fp;
    }
    fn_8015E874((u8 *) obj + 0x80, h + 0x80, base);
    *(u32 *)((u8 *) obj + 0x90) = (s32) *(f32 *)(base + 0x10);
    *(u32 *)((u8 *) obj + 0x94) = (s32) *(f32 *)(base + 0x14);
    *(u32 *)((u8 *) obj + 0x98) = (s32) *(f32 *)(base + 0x18);
    if (*(s16 *)(base + 0x20) < 0) {
        *(u16 *)((u8 *) obj + 0xC8) = *(u16 *)((u8 *) obj + 0xC8) | 0xC000;
    }
    if (*(s32 *)(base + 0x28) < 0) {
        SetRingSegmentPosition(obj, -*(s32 *)(base + 0x28), base);
    }
}
