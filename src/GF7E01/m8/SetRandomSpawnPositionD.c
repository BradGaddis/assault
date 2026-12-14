#include "dolphin/types.h"

extern s32 fn_800203E4(s32);
extern const f32 lbl_11_rodata_3FC;
extern const f32 lbl_11_rodata_400;
extern const f32 lbl_11_rodata_3CC;

void SetRandomSpawnPositionD(f32 *v) {
    fn_800203E4(0xFFFF);
    v[0] = lbl_11_rodata_3FC + (f32) (fn_800203E4(0x32) - 0x19);
    v[1] = lbl_11_rodata_400 + (f32) fn_800203E4(0x1E);
    v[2] = lbl_11_rodata_3CC + (f32) fn_800203E4(0x32);
    if (fn_800203E4(1) != 0) {
        v[2] = -v[2];
    }
}
