#include "dolphin/types.h"

typedef f32 A16[4] __attribute__((aligned(16)));

extern void fn_801268AC(void *, f32 *, f32 *, s32);
extern s32 fn_80126A4C(void *, f32 *, f32, f32);
extern f32 fn_8015ECE4(void *);
extern void SetPositionFromIndex(f32 *, s32);

s16 CheckBoundsEntry(void *arg1, s32 parg, f32 *v) {
    A16 cur;
    A16 A;
    A16 B;
    A16 s;
    u8 *p;
    s16 k;
    s16 t;

    p = (u8 *) parg;
    cur[0] = v[0];
    cur[1] = v[1];
    cur[2] = v[2];

    k = *(s16 *) (p + 2);
    switch (k) {
    case 1:
        t = *(s16 *) p;
        if (t == 1) {
            A[0] = *(f32 *) (p + 8);
            A[1] = *(f32 *) (p + 0xC);
            A[2] = *(f32 *) (p + 0x10);
            s[1] = *(f32 *) (p + 0x14);
        } else if (t == 2 || t == 5) {
            fn_801268AC(A, &s[1], &s[0], *(s32 *) (p + 8));
        }
        cur[0] -= A[0];
        cur[1] -= A[1];
        cur[2] -= A[2];
        if (fn_8015ECE4(cur) >= s[1]) {
            goto fail;
        }
        return *(s16 *) (p + 2);
    default:
        t = *(s16 *) p;
        if (t == 1) {
            A[0] = *(f32 *) (p + 8);
            A[1] = *(f32 *) (p + 0xC);
            A[2] = *(f32 *) (p + 0x10);
            s[1] = *(f32 *) (p + 0x14);
            s[0] = *(f32 *) (p + 0x18);
            parg = 1;
        } else if (t == 2 || t == 5) {
            fn_801268AC(A, &s[1], &s[0], *(s32 *) (p + 8));
            parg = (s8) * (u8 *) (p + 0xC);
        }
        if (parg == 2) {
            if (fn_80126A4C(cur, A, s[1], s[0]) > 0) {
                return *(s16 *) (p + 2);
            }
        } else {
            if (fn_80126A4C(cur, A, s[1], s[0]) < 0) {
                return *(s16 *) (p + 2);
            }
        }
        goto fail;
    case 4:
        fn_801268AC(A, &s[1], &s[0], *(s16 *) (p + 0x1A));
        fn_801268AC(B, &s[1], &s[0], *(s32 *) (p + 8));
        if (*(u8 *) (p + 0xC) == 2) {
            if (fn_80126A4C(cur, A, s[1], s[0]) <= 0) {
                goto fail;
            }
        } else {
            if (fn_80126A4C(cur, A, s[1], s[0]) >= 0) {
                goto fail;
            }
        }
        return *(s16 *) (p + 2);
    case 5:
        SetPositionFromIndex(A, *(s16 *) (p + 0x1A));
        fn_801268AC(B, &s[1], &s[0], *(s32 *) (p + 8));
        if (*(u8 *) (p + 0xC) == 2) {
            if (fn_80126A4C(cur, A, s[1], s[0]) <= 0) {
                goto fail;
            }
        } else {
            if (fn_80126A4C(cur, A, s[1], s[0]) >= 0) {
                goto fail;
            }
        }
        return *(s16 *) (p + 2);
    case 3:
        return k;
    }
fail:
    return -1;
}
