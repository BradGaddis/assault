#include "dolphin/types.h"

extern const f32 lbl_11_rodata_BB8[];
extern const f32 lbl_11_rodata_BC4[];
extern void fn_80070C78(void* p, f32 a, f32 b);
extern f32 fn_80070B80(void);
extern void fn_8015D214(void* p);
extern s32 GetObjectNameIdByPtr(void* p, s32 a);
extern void fn_80162108(s32 a);
extern void fn_801621B0(s32 a, f32 v);
extern void BeginEffectRender(void* p);
extern void EndEffectRender(void* p);

void ObjectEDraw(u8* p) {
    f32 v;
    fn_80070C78(p + 0x80, *(f32 *)(p + 0xEC), lbl_11_rodata_BB8[0]);
    v = fn_80070B80();
    if (v <= lbl_11_rodata_BC4[0]) return;
    fn_8015D214(p + 0x40);
    BeginEffectRender(p);
    if (v >= lbl_11_rodata_BB8[0]) {
        fn_80162108(GetObjectNameIdByPtr(*(void **)(p + 0x100), 0));
    } else {
        fn_801621B0(GetObjectNameIdByPtr(*(void **)(p + 0x100), 1), v);
    }
    EndEffectRender(p);
}
