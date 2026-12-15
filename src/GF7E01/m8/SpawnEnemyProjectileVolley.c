#include "dolphin/types.h"

extern void SetupProjectileTransform(u32, void *, void *, void *, void *, void *, void *);
extern void *CheckProjectileHit(u32, void *, void *, void *, void *, void *, void *, f32 *);
extern void SpawnSummonedObject(void *, s32);
extern void SwapBulletHandles(void *);
extern f32 lbl_802A2B50[];
extern u8 *lbl_80386450;
extern f32 FrameDeltaTime;
extern f32 lbl_11_rodata_8DC;
extern f32 lbl_11_rodata_8B4;

void SpawnEnemyProjectileVolley(u8 *obj) {
    f32 f;
    void *p;
    s16 a;
    s16 b;
    f32 x;
    f32 c;
    u32 v = *(u32 *) (obj + 0x100);

    switch (*(u32 *) (obj + 0x34)) {
    case 0:
        SetupProjectileTransform(v, obj + 0x11C, obj + 0x120, obj + 0x80,
                   obj + 0x90, obj + 0x110, obj + 0x170);
        *(u32 *) (obj + 0x34) = *(u32 *) (obj + 0x34) + 1;
        break;
    case 1:
        p = CheckProjectileHit(v, obj + 0x11C, obj + 0x120, obj + 0x80,
                       obj + 0x90, obj + 0x110, obj + 0x170, &f);
        if (p != 0) {
            if (*(s16 *) p == 0x14) {
                *(u32 *) (obj + 0x34) = 0;
            } else if (*(s16 *) p == 0x43) {
                *(f32 *) (obj + 0x170) = lbl_802A2B50[0];
                *(f32 *) (obj + 0x174) = lbl_802A2B50[1];
                *(f32 *) (obj + 0x178) = lbl_802A2B50[2];
                *(f32 *) (obj + 0x180) = lbl_802A2B50[0];
                *(f32 *) (obj + 0x184) = lbl_802A2B50[1];
                *(f32 *) (obj + 0x188) = lbl_802A2B50[2];
                *(u32 *) (obj + 0x34) = 2;
            }
        }
        if (f < lbl_11_rodata_8DC) {
            lbl_80386450[0x711] = 1;
        }
        break;
    case 2:
        lbl_80386450[0x711] = 1;
        SpawnSummonedObject(obj, *(s16 *) (obj + 0xF4));
        *(u32 *) (obj + 0x34) = *(u32 *) (obj + 0x34) + 1;
        break;
    case 3:
        lbl_80386450[0x711] = 1;
        break;
    }
    if (*(s16 *) (obj + 0xDE) == 0) {
        *(f32 *) (obj + 0x170) = lbl_802A2B50[0];
        *(f32 *) (obj + 0x174) = lbl_802A2B50[1];
        *(f32 *) (obj + 0x178) = lbl_802A2B50[2];
        *(f32 *) (obj + 0x180) = lbl_802A2B50[0];
        *(f32 *) (obj + 0x184) = lbl_802A2B50[1];
        *(f32 *) (obj + 0x188) = lbl_802A2B50[2];
    }
    x = *(f32 *) (obj + 0x130);
    c = lbl_11_rodata_8B4;
    if (x != c) {
        a = *(s16 *) (obj + 0xDE);
        b = *(s16 *) (obj + 0xE0);
        if (a < b) {
            x = x + FrameDeltaTime;
            *(f32 *) (obj + 0x130) = x;
            if (*(f32 *) (obj + 0x130) >= c) {
                *(f32 *) (obj + 0x130) = c;
            }
        }
    }
    SwapBulletHandles(obj);
}
