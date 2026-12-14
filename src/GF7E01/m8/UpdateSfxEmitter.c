#include "dolphin/types.h"

extern const f32 lbl_11_rodata_768;
extern const f32 lbl_11_rodata_76C;
extern const f32 lbl_11_rodata_770;
extern const f32 lbl_11_rodata_774;
extern void fn_80070C78(void *, f32, f32);
extern f32 fn_80070B80(void);
extern void fn_8015D214(void *);
extern u16 GetObjectNameIdByPtr(u32, s32);
extern void fn_80162108(u16);
extern void fn_801621B0(u16, f32);

void UpdateSfxEmitter(u8 *p) {
    f32 v;

    fn_80070C78(p + 0x80, lbl_11_rodata_768, lbl_11_rodata_76C);
    v = fn_80070B80();
    if (!(v <= lbl_11_rodata_770)) {
        fn_8015D214(p + 0x40);
        if (v >= lbl_11_rodata_774) {
            fn_80162108(GetObjectNameIdByPtr(*(u32 *)(p + 0x144), 0));
        } else {
            fn_801621B0(GetObjectNameIdByPtr(*(u32 *)(p + 0x144), 1), v);
        }
    }
}
