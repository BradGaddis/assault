#include "dolphin/types.h"

extern const f32 lbl_11_rodata_165C;
extern u32 lbl_11_data_1CF8[];
extern s32 GetTableSlotFieldB(s32);
extern void fn_800940CC(u8*, u8*, s32);
extern void fn_80094654(u8*, f32);

void EffectUpdateDispatchAlt(u8* self) {
    u8* p = *(u8**)(self + 0x114);

    if (p != NULL) {
        fn_800940CC(p + 0x64, *(u8**)(self + 0x114) + 0x40,
                    GetTableSlotFieldB(*(s16*)(self + 0x102)));
        fn_80094654(*(u8**)(self + 0x114) + 0x40, lbl_11_rodata_165C);
    }
    ((void (*)(u8*))lbl_11_data_1CF8[*(u32*)(self + 0x34)])(self);
}
