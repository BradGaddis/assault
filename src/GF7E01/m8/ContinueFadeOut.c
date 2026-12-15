#include "dolphin/types.h"
extern const f32 lbl_11_rodata_165C;
extern const f32 lbl_11_rodata_166C;
extern const f32 FrameDeltaTime;
void ContinueFadeOut(u8 *obj) {
    if (lbl_11_rodata_165C == *(f32 *)(obj + 0x1D8)) {
        return;
    }
    *(f32 *)(obj + 0x1D8) = lbl_11_rodata_166C * FrameDeltaTime + *(f32 *)(obj + 0x1D8);
    if (!(*(f32 *)(obj + 0x1D8) >= lbl_11_rodata_165C)) {
        return;
    }
    *(f32 *)(obj + 0x1D8) = lbl_11_rodata_165C;
    *(u32 *)(obj + 0x110) &= 0xFFFFFFFB;
}
