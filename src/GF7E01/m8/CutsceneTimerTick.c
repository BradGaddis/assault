#include "dolphin/types.h"

extern const f32 lbl_80385B08;
extern const f32 lbl_11_rodata_1310;
extern void fn_8003E828(s32);
extern void fn_8003E878(s32);
extern void fn_8001CF44(void);

void CutsceneTimerTick(u8* self) {
    switch (*(s32*)(self + 0x34)) {
    case 0:
        *(s32*)(self + 0x34) = *(s32*)(self + 0x34) + 1;
        break;
    case 1:
        fn_8003E828(0x10);
        *(s32*)(self + 0x34) = *(s32*)(self + 0x34) + 1;
        break;
    default:
        *(f32*)(self + 0x200) = *(f32*)(self + 0x200) - lbl_80385B08;
        if (*(f32*)(self + 0x200) <= lbl_11_rodata_1310) {
            fn_8003E828(1);
            fn_8003E878(1);
            fn_8001CF44();
        }
        break;
    }
}
