#include "dolphin/types.h"

extern const f32 lbl_11_rodata_B6C[];
extern const f32 lbl_11_rodata_B48[];
extern const f32 lbl_11_rodata_B50[];
extern void fn_80070C78(void *, f32, f32);
extern f32 fn_80070B80(void);
extern void fn_8015D214(void *);
extern void BeginEffectRender(u8 *);
extern void fn_80162108(u32);
extern void fn_801621B0(u32, f32);
extern void EndEffectRender(u8 *);

void FallingObjectDraw(u8 *p) {
    f32 v;

    fn_80070C78(p + 0x80, lbl_11_rodata_B6C[0], lbl_11_rodata_B48[0]);
    v = fn_80070B80();
    if (!(v <= lbl_11_rodata_B50[0])) {
        fn_8015D214(p + 0x40);
        BeginEffectRender(p);
        if (v >= lbl_11_rodata_B48[0]) {
            fn_80162108(*(u32 *)(p + 0xA8));
        } else {
            fn_801621B0(*(u32 *)(p + 0xA8), v);
        }
        EndEffectRender(p);
    }
}
