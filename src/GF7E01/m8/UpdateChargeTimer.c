#include "dolphin/types.h"

extern const f32 lbl_11_rodata_918[];
extern const f32 lbl_11_rodata_92C[];
extern void fn_80070C78(void *, f32, f32);
extern f32 fn_80070B80(void);

void UpdateChargeTimer(u8 *p) {
    f32 v;

    fn_80070C78(p + 0x80, *(f32 *)(p + 0xec), lbl_11_rodata_918[0]);
    v = fn_80070B80();
    if (v <= lbl_11_rodata_92C[0]) {
        *(f32 *)(p + 0x134) = lbl_11_rodata_92C[0];
        *(u32 *)(p + 0x138) = 0;
    } else {
        *(f32 *)(p + 0x134) = v;
        *(u32 *)(p + 0x138) = 1;
    }
}
