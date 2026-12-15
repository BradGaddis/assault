#include "m8/m8_types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 pad0[0x1c - 0xc];
    f32 unk1c;
} VecA;

typedef struct {
    u8 pad0[0xa];
    s16 unkA;
    u8 padC[0xe - 0xc];
    u8 unkE;
} Obj;

extern f32 lbl_802A2B50[];
extern f32 FrameDeltaTime[];
extern void fn_8015E8A8(Vec3 *, f32 *, f32 *);
extern f32 fn_8015ECE4(Vec3 *);
extern s32 GetTableSubEntry(u8, s16, s32);

s32 CheckProjectileHit(Obj *a, u32 *cnt, s32 *flag, f32 *dst, void *unused, f32 *src,
               VecA *vec, f32 *out, void *x) {
    Vec3 v __attribute__((aligned(16)));
    f32 d;
    s32 r = 0;

    fn_8015E8A8(&v, src, dst);
    d = fn_8015ECE4(&v);
    *out = d;
    if (d < vec->unk1c * FrameDeltaTime[0]) {
        vec->x = lbl_802A2B50[0];
        vec->y = lbl_802A2B50[1];
        vec->z = lbl_802A2B50[2];
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        (*cnt)++;
        if (*flag != 0) {
            r = GetTableSubEntry(a->unkE, a->unkA, *flag);
        }
    }
    return r;
}
