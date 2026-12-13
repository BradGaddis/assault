#include "types.h"

extern const f32 lbl_11_rodata_BB8[];
extern const f32 lbl_11_rodata_BC4[];
extern void fn_80070C78(void* p, f32 a, f32 b);
extern f32 fn_80070B80(void);
extern void fn_8015D214(void* p);
extern s32 fn_11_3D880(void* p, s32 a);
extern void fn_80162108(s32 a);
extern void fn_801621B0(s32 a, f32 v);
extern void fn_11_3E554(void* p);
extern void fn_11_3E51C(void* p);

void fn_11_13070(u8* p) {
    f32 v;
    fn_80070C78(p + 0x80, *(f32 *)(p + 0xEC), lbl_11_rodata_BB8[0]);
    v = fn_80070B80();
    if (v <= lbl_11_rodata_BC4[0]) return;
    fn_8015D214(p + 0x40);
    fn_11_3E554(p);
    if (v >= lbl_11_rodata_BB8[0]) {
        fn_80162108(fn_11_3D880(*(void **)(p + 0x100), 0));
    } else {
        fn_801621B0(fn_11_3D880(*(void **)(p + 0x100), 1), v);
    }
    fn_11_3E51C(p);
}
