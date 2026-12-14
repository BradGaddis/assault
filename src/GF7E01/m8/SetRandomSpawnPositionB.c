#include "dolphin/types.h"

extern s32 fn_800203E4(s32);
extern const f32 lbl_11_rodata_3C4;
extern const f32 lbl_11_rodata_3C8;
extern const f32 lbl_11_rodata_3CC;

void SetRandomSpawnPositionB(f32 *v) {
    v[0] = lbl_11_rodata_3C4 + (f32) (fn_800203E4(0x32) - 0x19);
    v[1] = lbl_11_rodata_3C8 + (f32) fn_800203E4(0x14);
    v[2] = lbl_11_rodata_3CC + (f32) fn_800203E4(0x32);
    if (fn_800203E4(1) != 0) {
        v[2] = -v[2];
    }
}
