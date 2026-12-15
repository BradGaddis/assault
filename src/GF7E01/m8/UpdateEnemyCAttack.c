#include "dolphin/types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec;

extern f32 lbl_802A2B50[];
extern f32 FrameDeltaTime[];
extern f32 lbl_11_rodata_928;
extern u8 *lbl_80386450;
extern u8 *FindTableEntry(u8, s16, s32, u32);
extern void SetPositionFromIndex(u8 *, u32);
extern void fn_8015E8A8(void *, f32 *, f32 *);
extern void fn_8015E904(void *, void *);
extern void ComputePitchYawFromEntry(void *, void *);
extern void fn_8015E8DC(void *, void *, f32);
extern f32 fn_8015ECE4(void *);
extern s16 *GetTableSubEntry(u8, s16, s32);
extern void GetEnemyCSubObjectOffset(void *);
extern void SpawnSummonedObject(s16);

void UpdateEnemyCAttack(u8 *a) {
    Vec m0;
    Vec m1;
    f32 d;
    s16 *p;
    u8 *obj;
    u8 *res;

    switch (*(s32 *)(a + 0x34)) {
    case 0:
        obj = *(u8 **)(a + 0x100);
        res = FindTableEntry(*(u8 *)(obj + 0xE), *(s16 *)(obj + 0xA), 0x14, *(u32 *)(a + 0x11C));
        if (res != 0) {
            SetPositionFromIndex(a + 0x110, *(u32 *)(res + 0x10));
            *(s32 *)(a + 0x120) = *(s32 *)(res + 0x1C);
            *(f32 *)(a + 0x18C) = *(f32 *)(res + 0x4);
            fn_8015E8A8(&m0, (f32 *)(a + 0x110), (f32 *)(a + 0x80));
            fn_8015E904(&m0, &m0);
            ComputePitchYawFromEntry(a + 0x90, &m0);
            fn_8015E8DC(a + 0x170, &m0, *(f32 *)(a + 0x18C) * FrameDeltaTime[0]);
        } else {
            *(f32 *)(a + 0x110) = *(f32 *)(a + 0x80);
            *(f32 *)(a + 0x114) = *(f32 *)(a + 0x84);
            *(f32 *)(a + 0x118) = *(f32 *)(a + 0x88);
        }
        *(f32 *)(a + 0x180) = lbl_802A2B50[0];
        *(f32 *)(a + 0x184) = lbl_802A2B50[1];
        *(f32 *)(a + 0x188) = lbl_802A2B50[2];
        *(s32 *)(a + 0x34) += 1;
        break;
    case 1:
        obj = *(u8 **)(a + 0x100);
        p = 0;
        fn_8015E8A8(&m1, (f32 *)(a + 0x110), (f32 *)(a + 0x80));
        d = fn_8015ECE4(&m1);
        if (d < *(f32 *)(a + 0x18C) * FrameDeltaTime[0]) {
*(f32 *)(a + 0x170) = lbl_802A2B50[0];
*(f32 *)(a + 0x174) = lbl_802A2B50[1];
*(f32 *)(a + 0x178) = lbl_802A2B50[2];
            *(f32 *)(a + 0x80) = *(f32 *)(a + 0x110);
            *(f32 *)(a + 0x84) = *(f32 *)(a + 0x114);
            *(f32 *)(a + 0x88) = *(f32 *)(a + 0x118);
            *(s32 *)(a + 0x11C) += 1;
            if (*(s32 *)(a + 0x120) != 0) {
                p = GetTableSubEntry(*(u8 *)(obj + 0xE), *(s16 *)(obj + 0xA), *(s32 *)(a + 0x120));
            }
        }
        if (p != 0) {
            if (*p == 0x14) {
                *(s32 *)(a + 0x34) = 0;
            } else if (*p == 0x43) {
*(f32 *)(a + 0x170) = lbl_802A2B50[0];
*(f32 *)(a + 0x174) = lbl_802A2B50[1];
*(f32 *)(a + 0x178) = lbl_802A2B50[2];
*(f32 *)(a + 0x180) = lbl_802A2B50[0];
*(f32 *)(a + 0x184) = lbl_802A2B50[1];
*(f32 *)(a + 0x188) = lbl_802A2B50[2];
                *(s32 *)(a + 0x34) = 2;
            }
        }
        if (d < lbl_11_rodata_928) {
            lbl_80386450[0x711] = 1;
        }
        break;
    case 2:
        lbl_80386450[0x711] = 1;
        SpawnSummonedObject(*(s16 *)(a + 0xF4));
        *(s32 *)(a + 0x34) += 1;
        break;
    case 3:
        lbl_80386450[0x711] = 1;
        break;
    }
    if (*(s16 *)(a + 0xDE) == 0) {
*(f32 *)(a + 0x170) = lbl_802A2B50[0];
*(f32 *)(a + 0x174) = lbl_802A2B50[1];
*(f32 *)(a + 0x178) = lbl_802A2B50[2];
*(f32 *)(a + 0x180) = lbl_802A2B50[0];
*(f32 *)(a + 0x184) = lbl_802A2B50[1];
*(f32 *)(a + 0x188) = lbl_802A2B50[2];
    }
    if (*(s32 *)(a + 0x128) != 0) {
        *(s32 *)(a + 0x128) = 0;
    }
    if (*(s32 *)(a + 0x124) != 0) {
        *(s32 *)(a + 0x128) = *(s32 *)(a + 0x124);
        *(s32 *)(a + 0x124) = 0;
    }
    GetEnemyCSubObjectOffset(a);
}
