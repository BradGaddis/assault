#include "dolphin/types.h"

typedef f32 A16_11_1A580[4] __attribute__((aligned(16)));

typedef struct SUB_11_1A580 {
    u8 pad_00[0x18];
    f32 f_18;
    u8 pad_1C[2];
    u8 f_1E;
} SUB_11_1A580;

typedef struct OBJ_11_1A580 {
    u8 pad_00[0xC0];
    SUB_11_1A580 *f_C0;
    u8 pad_C4[4];
    u16 f_C8;
    u8 pad_CA[2];
    u8 f_CC;
} OBJ_11_1A580;

typedef struct ENT_11_1A580 {
    OBJ_11_1A580 *f_00;
    u32 f_04;
    u8 pad_08[0x38];
    f32 f_40;
    f32 f_44;
    f32 f_48;
    u8 pad_4C[0x54];
} ENT_11_1A580;

typedef struct LST_11_1A580 {
    u8 *f_00;
    u32 f_04;
    s16 f_08;
} LST_11_1A580;

extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern f32 fn_8015ECBC(void *, void *);
extern f32 fn_8015EFD0(s32);
extern void fn_80025960(void *, void *);
extern f32 lbl_11_rodata_E90;
extern f32 lbl_11_rodata_E98;
extern f32 lbl_11_rodata_F34;
extern f32 lbl_80223480[];
extern f32 lbl_802A2B50[];
extern LST_11_1A580 lbl_802A65A0;

extern s32 CheckObjectFHit(u8 *arg0, u8 *arg1, s32 arg2, u8 *arg3) {
    A16_11_1A580 a;
    A16_11_1A580 b;
    f32 d;
    f32 e;
    f32 lim;
    f32 k;
    f32 r;
    f32 v0;
    OBJ_11_1A580 *o;
    ENT_11_1A580 *ent;
    s32 i;
    s32 cnt = 0;
    s32 max = -1;

    *(f32 *) (arg3 + 0) = lbl_802A2B50[0];
    *(f32 *) (arg3 + 4) = lbl_802A2B50[1];
    *(f32 *) (arg3 + 8) = lbl_802A2B50[2];
    fn_8015E8A8(a, arg0 + 0x10, arg0 + 4);
    d = fn_8015ECE4(a);
    if (d <= lbl_11_rodata_F34) {
        return -1;
    }
    lim = fn_8015EFD0(arg2);
    ent = (ENT_11_1A580 *) lbl_802A65A0.f_00;
    for (i = 0; i < lbl_802A65A0.f_08; i++, ent = (ENT_11_1A580 *) ((u8 *) ent + 0xA0)) {
        o = ent->f_00;
        if (o == 0) continue;
        if (*(u32 *) o != ent->f_04) continue;
        if (*(u32 *) arg0 == (u32) o) continue;
        if ((*(u32 *) (arg0 + 0x24) & o->f_C8) == 0) continue;
        b[0] = ent->f_40;
        b[1] = ent->f_44;
        b[2] = ent->f_48;
        fn_8015E8A8(b, b, arg0 + 4);
        e = fn_8015ECE4(b);
        v0 = e - o->f_C0->f_18;
        if (lbl_11_rodata_E98 == v0) continue;
        if (v0 < d) {
        r = fn_8015ECBC(a, b);
        if (r / (d * e) >= lim) {
        *(u32 *) (arg1 + 0) = (u32) ent->f_00;
        *(f32 *) (arg1 + 8) = ent->f_40;
        *(f32 *) (arg1 + 0xC) = ent->f_44;
        *(f32 *) (arg1 + 0x10) = ent->f_48;
        *(f32 *) (arg1 + 0x14) = lbl_80223480[0];
        *(f32 *) (arg1 + 0x18) = lbl_80223480[1];
        *(f32 *) (arg1 + 0x1C) = lbl_80223480[2];
        *(f32 *) (arg1 + 4) = lbl_11_rodata_E90;
        *(u8 *) (arg1 + 0x20) = o->f_CC;
        fn_80025960(arg0, arg1);
        k = lbl_11_rodata_E90 / e;
        b[0] = b[0] * k;
        b[1] = b[1] * k;
        b[2] = b[2] * k;
        *(f32 *) (arg3 + 0) = *(f32 *) (arg3 + 0) + b[0];
        *(f32 *) (arg3 + 4) = *(f32 *) (arg3 + 4) + b[1];
        *(f32 *) (arg3 + 8) = *(f32 *) (arg3 + 8) + b[2];
        if (max < (s32) o->f_C0->f_1E) {
            max = (s32) o->f_C0->f_1E;
        }
        cnt++;
        }
        }
    }
    return cnt;
}
