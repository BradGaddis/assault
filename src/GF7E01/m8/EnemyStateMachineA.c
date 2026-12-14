#include "dolphin/types.h"

extern void SetupProjectileTransform(u32, void *, void *, void *, void *, void *, void *);
extern void *CheckProjectileHit(u32, void *, void *, void *, void *, void *, void *, f32 *);
extern void fn_8015E8DC(void *, void *, f32);
extern s32 CountActiveEntries(void *, u32);
extern s32 SelectEntryByIndex(void *, u32, void *, s32);
extern void SpawnSummonedObject(void *, s32);
extern void SwapBulletHandles(void *);
extern f32 lbl_802A2B50[];
extern u8 *lbl_80386450;
extern f32 lbl_11_rodata_894;
extern f32 lbl_11_rodata_898;

void EnemyStateMachineA(u8 *obj) {
    f32 f;
    void *p;
    s32 n;
    s32 i;
    u32 v = *(u32 *) (obj + 0x100);

    switch (*(u32 *) (obj + 0x34)) {
    case 0:
        SetupProjectileTransform(v, obj + 0x11C, obj + 0x120, obj + 0x80,
                   obj + 0x90, obj + 0x110, obj + 0x160);
        *(u32 *) (obj + 0x34) = *(u32 *) (obj + 0x34) + 1;
        break;
    case 1:
        p = CheckProjectileHit(v, obj + 0x11C, obj + 0x120, obj + 0x80,
                       obj + 0x90, obj + 0x110, obj + 0x160, &f);
        if (p != 0) {
            if (*(s16 *) p == 0x14) {
                *(u32 *) (obj + 0x34) = 0;
            } else if (*(s16 *) p == 0x43) {
                fn_8015E8DC(obj + 0x160, obj + 0x160, lbl_11_rodata_894);
                *(f32 *) (obj + 0x170) = lbl_802A2B50[0];
                *(f32 *) (obj + 0x174) = lbl_802A2B50[1];
                *(f32 *) (obj + 0x178) = lbl_802A2B50[2];
                *(u32 *) (obj + 0x34) = 2;
            }
        }
        if (f < lbl_11_rodata_898) {
            lbl_80386450[0x711] = 1;
        }
        n = CountActiveEntries(obj, *(u32 *) (obj + 0x100));
        if (n > 0) {
            for (i = 0; i < n; i++) {
                while (SelectEntryByIndex(obj, *(u32 *) (obj + 0x100), obj + 0x80, i) >= 0) {
                }
            }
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
        *(f32 *) (obj + 0x160) = lbl_802A2B50[0];
        *(f32 *) (obj + 0x164) = lbl_802A2B50[1];
        *(f32 *) (obj + 0x168) = lbl_802A2B50[2];
        *(f32 *) (obj + 0x170) = lbl_802A2B50[0];
        *(f32 *) (obj + 0x174) = lbl_802A2B50[1];
        *(f32 *) (obj + 0x178) = lbl_802A2B50[2];
    }
    SwapBulletHandles(obj);
}
