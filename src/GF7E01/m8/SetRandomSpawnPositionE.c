#include "dolphin/types.h"

extern s32 fn_800203E4(s32);
extern f32 fn_8015EFD0(void);
extern f32 fn_8015F068(s32);
extern const f32 lbl_11_rodata_3CC;
extern const f32 lbl_11_rodata_400;

void SetRandomSpawnPositionE(f32 *p) {
    s32 r;

    r = fn_800203E4(0xFFFF);
    p[0] = lbl_11_rodata_3CC * fn_8015EFD0();
    p[1] = lbl_11_rodata_400 + (f32) fn_800203E4(0x1E);
    p[2] = lbl_11_rodata_3CC * fn_8015F068(r);
}
