#include "dolphin/types.h"

extern s32 GetObjectTypeId();
extern void* fn_80126D5C();
extern f32 lbl_11_rodata_1520;

typedef struct { s32 id; u8 _4[0x8]; f32 f; u8 _10[0x3C]; } ElemA; /* 0x4C */
typedef struct { s32 id; u8 _4[0x8]; f32 f; u8 _10[0x5C]; } ElemB; /* 0x6C */

typedef struct {
    u8 _0[0x4];
    s32 offA;
    s32 offB;
    u8 _c[0x4];
    s32 cntA;
    s32 cntB;
} Sub;

typedef struct {
    u8 _0[0x240];
    Sub* sub;
} Blob;

s16 GetObjectParamInt(u32 arg0) {
    f32 f;
    s32 key;
    Blob* blob;
    Sub* sub;
    ElemA* a;
    ElemB* b;
    ElemA* pa;
    ElemB* pb;
    s32 n;
    s16 r;

    if (arg0 == 0) {
        return 1;
    }
    if (arg0 == 0) {
        blob = (Blob*)fn_80126D5C();
        if (blob == 0) {
            f = lbl_11_rodata_1520;
            goto done;
        }
        sub = blob->sub;
        if (sub == 0) {
            f = lbl_11_rodata_1520;
            goto done;
        }
        pb = (ElemB*)((u8*)sub + sub->offB);
        n = sub->cntB;
        for (; n > 0; n--, pb++) {
            if (pb->id == 0x2A) {
                f = pb->f;
                goto done;
            }
        }
        pa = (ElemA*)((u8*)sub + sub->offA);
        n = sub->cntA;
        for (; n > 0; n--, pa++) {
            if (pa->id == 0x2A) {
                f = pa->f;
                goto done;
            }
        }
        f = lbl_11_rodata_1520;
    } else {
        key = GetObjectTypeId();
        blob = (Blob*)fn_80126D5C();
        if (blob == 0) {
            f = lbl_11_rodata_1520;
            goto done;
        }
        sub = blob->sub;
        if (sub == 0) {
            f = lbl_11_rodata_1520;
            goto done;
        }
        pb = (ElemB*)((u8*)sub + sub->offB);
        n = sub->cntB;
        for (; n > 0; n--, pb++) {
            if (pb->id == key) {
                f = pb->f;
                goto done;
            }
        }
        pa = (ElemA*)((u8*)sub + sub->offA);
        n = sub->cntA;
        for (; n > 0; n--, pa++) {
            if (pa->id == key) {
                f = pa->f;
                goto done;
            }
        }
        f = lbl_11_rodata_1520;
    }
done:
    r = (s16)(s32)f;
    if (r <= 0) {
        r = 1;
    }
    return r;
}
