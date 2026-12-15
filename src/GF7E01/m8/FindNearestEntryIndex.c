#include "dolphin/types.h"

extern void GetObjectDataEntry(u8, s16);
extern void SetPositionFromIndex(void *, s32);
extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern f32 lbl_11_rodata_1634;

s32 FindNearestEntryIndex(s32 arg0, u8 *arg1, void *arg2, s32 arg3) {
    s16 *base;
    s16 *p;
    s16 *q;
    s16 t;
    s32 i;
    s32 n;
    s32 count;
    s32 j;
    s32 cnt;
    s32 k;
    f32 v;
    u8 buf[16] __attribute__((aligned(16)));

    if (arg1 == NULL) {
        return -1;
    }
    GetObjectDataEntry(*(u8 *) (arg1 + 0xE), *(s16 *) (arg1 + 0xA));
    n = *(s16 *) (arg1 + 0x2);
    base = (s16 *) (arg1 + 0x20);
    count = 0;
    for (i = 0, p = base; i < n; i++, p += 0x10) {
        t = *p;
        if (t == 0x14) {
            count++;
        }
        if (t == 0x13) {
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    if (count == 1) {
        arg3 = 0;
    }
    for (i = 0, p = base, j = 0; i < n; i++, p += 0x10) {
        t = *p;
        if (t == 0x14 || t == 0x13) {
            if (j != arg3) {
                j++;
            } else {
                SetPositionFromIndex(arg2, *(s32 *) (p + 8));
                fn_8015E8A8(buf, arg2, (u8 *) arg0 + 0x80);
                v = fn_8015ECE4(buf);
                if (v < lbl_11_rodata_1634) {
                    if (*(s32 *) (p + 0xE) == 0) {
                        return -1;
                    }
                    cnt = 0;
                    for (k = 0, q = base; k < *(s16 *) (arg1 + 0x2); k++, q += 0x10) {
                        if (k == *(s32 *) (p + 0xE)) {
                            break;
                        }
                        t = *q;
                        if (t == 0x14) {
                            cnt++;
                        }
                        if (t == 0x13) {
                            cnt++;
                        }
                    }
                    if (cnt < count) {
                        return cnt;
                    }
                    return -1;
                }
                return arg3;
            }
        }
    }
    return -1;
}
