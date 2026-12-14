#include "dolphin/types.h"

extern const f32 lbl_11_rodata_408[];
extern const f32 lbl_11_rodata_40C[];
extern u32 fn_800203E4(u32);
extern f32 fn_8015EFD0(u32);
extern f32 fn_8015F068(u32);

void SetRandomSpawnPosition(u8 *p) {
    u32 h = fn_800203E4(0xFFFF);

    *(f32 *)(p + 0x0) = lbl_11_rodata_408[0] * fn_8015EFD0(h);
    *(f32 *)(p + 0x8) = lbl_11_rodata_408[0] * fn_8015F068(h);
    *(f32 *)(p + 0x4) = lbl_11_rodata_40C[0];
}
