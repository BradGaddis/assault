#include "m8/m8_types.h"

typedef struct {
    u8 pad0[0x10c];
    s16 unk10c;
    s16 unk10e;
    u8 pad110[0x190 - 0x110];
    f32 unk190;
    f32 unk194;
    f32 unk198;
    u32 unk19c;
    u8 pad1a0[0x1ac - 0x1a0];
    s16 unk1ac;
    s16 unk1ae;
    s16 unk1b0;
    s16 unk1b2;
    f32 unk1b4;
    f32 unk1b8;
    f32 unk1bc;
    f32 unk1c0;
    f32 unk1c4;
    f32 unk1c8;
} Obj;

typedef struct {
    s16 unk0;
    s16 unk2;
    f32 unk4;
    u8 pad8[0x10 - 8];
    u32 unk10;
    u32 unk14;
    u8 pad18[0x1c - 0x18];
    u32 unk1c;
} Sub;

extern f32 lbl_11_rodata_1658[];
extern f32 lbl_802A2B50[];
extern u32 ComputeAngleBetween(void *a, void *b);
extern f32 GetObjectParamFloat(u32 a, s32 b);
extern void SetPositionFromIndex(u8 *a, s32 b);

void SetupPathMotion(Obj *a) {
    Sub *s;
    Sub *s2;
    f32 f0;
    f32 f1;
    Vec3 v;

    s = *(Sub **)((u8 *)a + 0x108);
    a->unk1ac = (s16)s->unk10;
    a->unk1ae = (s16)s->unk14;
    if (s->unk0 == 0x14) {
        a->unk190 = *(f32 *)lbl_11_rodata_1658;
    }
    a->unk1b0 = a->unk1ac;
    a->unk1b2 = s->unk2;
    if (a->unk1b2 == 1) {
        if (a->unk1ae < 4) {
            a->unk1b2 = 0;
        } else {
            a->unk1b2 = (a->unk1b2 - 4) / 3 * 12;
        }
    }
    s2 = *(Sub **)((u8 *)a + 0x108);
    SetPositionFromIndex((u8 *)&v, a->unk1b0);
    a->unk1c0 = v.x;
    a->unk1c4 = v.y;
    a->unk1c8 = v.z;
    a->unk19c = ComputeAngleBetween(&v, (u8 *)a + 0x80);
    if (lbl_11_rodata_1658[0] == s2->unk4) {
        f1 = GetObjectParamFloat(*(u32 *)((u8 *)a + 0x104), 5);
    } else {
        f1 = s2->unk4;
    }
    if (a->unk1b2 == 1) {
        a->unk194 = *(f32 *)lbl_11_rodata_1658;
        a->unk198 = f1;
    } else {
        a->unk198 = f1;
    }
    {
        f32 x = lbl_802A2B50[0];
        f32 y = lbl_802A2B50[1];
        f32 z = lbl_802A2B50[2];
        a->unk1b4 = x;
        a->unk1b8 = y;
        a->unk1bc = z;
    }
    a->unk10e = s->unk1c;
    a->unk10c = a->unk10c + 1;
}
