#include "m8/m8_types.h"

extern void fn_8015E8A8(void *, f32 *, f32 *);
extern void fn_8015E904(void *, void *);
extern void fn_8015E8DC(void *, void *, f32);
extern f32 lbl_802A2B50[];
extern f32 FrameDeltaTime[];
extern u8 *FindTableEntry(u8, s16, s32, u32);
extern void SetPositionFromIndex(f32 *, u32);
extern void ComputePitchYawFromEntry(void *, void *);

u8 *SetupProjectileTransform(u8 *a, u8 *b, u32 *o26, f32 *v27, void *o28, f32 *v29, u8 *o30) {
    Vec3 m __attribute__((aligned(16)));
    u8 *p;

    p = FindTableEntry(*(u8 *)(a + 0xE), *(s16 *)(a + 0xA), 0x14, *(u32 *)b);
    if (p != 0) {
        SetPositionFromIndex(v29, *(u32 *)(p + 0x10));
        *o26 = *(u32 *)(p + 0x1C);
        *(f32 *)(o30 + 0x1C) = *(f32 *)(p + 0x4);
        fn_8015E8A8(&m, v29, v27);
        fn_8015E904(&m, &m);
        ComputePitchYawFromEntry(o28, &m);
        fn_8015E8DC(o30, &m, *(f32 *)(o30 + 0x1C) * FrameDeltaTime[0]);
    } else {
        v29[0] = v27[0];
        v29[1] = v27[1];
        v29[2] = v27[2];
    }
    *(f32 *)(o30 + 0x10) = lbl_802A2B50[0];
    *(f32 *)(o30 + 0x14) = lbl_802A2B50[1];
    *(f32 *)(o30 + 0x18) = lbl_802A2B50[2];
    return p;
}
