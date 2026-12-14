#include "dolphin/types.h"

extern const f32 lbl_11_rodata_CCC[];
extern void fn_80094B80(void *, u32, f32);

void EmitMoveSound(u8 *p, u32 a) {
    if (*(u32 *)(p + 0x1e0) != 0) {
        fn_80094B80(p + 0x1e4, a, lbl_11_rodata_CCC[0]);
    }
}
