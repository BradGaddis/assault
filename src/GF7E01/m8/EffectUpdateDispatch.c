#include "dolphin/types.h"

extern const f32 lbl_11_rodata_14B0;
extern u32 lbl_11_data_1950[];
extern s32 GetTableSlotFieldB(s32);
extern void fn_800940CC(u8*, u8*, s32);
extern void fn_80094654(u8*, f32);
extern void fn_8001FDE0(u8*);

void EffectUpdateDispatch(u8* self) {
    u8* p = *(u8**)(self + 0x140);

    if (p != NULL) {
        fn_800940CC(p + 0x64, *(u8**)(self + 0x140) + 0x40,
                    GetTableSlotFieldB(*(s16*)(self + 0x104)));
        fn_80094654(*(u8**)(self + 0x140) + 0x40, lbl_11_rodata_14B0);
    }
    fn_8001FDE0(self);
    ((void (*)(u8*))lbl_11_data_1950[*(s16*)(self + 0x100)])(self);
}
