#include "dolphin/types.h"

typedef struct {
    s16 type;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad[0x16];
} Sub;

extern u8 lbl_80386450[];
extern void GetObjectDataEntry(u8, s16);
extern u8 *SpawnEntrySubObjects(u8 *, u8, s16);

s32 SelectEntryByIndex(u8 *a, u8 *b, u8 *c, s32 d) {
    s16 n;
    Sub *p;
    Sub *q;
    s32 cnt;
    s32 k;
    s32 i;

    if (b == NULL) {
        return -1;
    }
    GetObjectDataEntry(*(u8 *)(b + 0xe), *(s16 *)(b + 0xa));
    n = *(s16 *)(b + 0x2);
    p = (Sub *)(b + 0x20);
    q = (Sub *)(b + 0x20);
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (q->type == 4) {
            cnt++;
        }
        q++;
    }
    if (cnt == 0) {
        return -1;
    }
    if (cnt == 1) {
        d = 0;
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (p->type == 4) {
            if (k == d) {
                break;
            }
            k++;
        }
        p++;
    }
    *(f32 *)(*(u8 **)lbl_80386450 + 0x6f0) = *(f32 *)(c + 0x0);
    *(f32 *)(*(u8 **)lbl_80386450 + 0x6f4) = *(f32 *)(c + 0x4);
    *(f32 *)(*(u8 **)lbl_80386450 + 0x6f8) = *(f32 *)(c + 0x8);
    if (SpawnEntrySubObjects(a, *(u8 *)(b + 0xe), p->unk4) != 0) {
        return p->unk8;
    }
    return -1;
}
