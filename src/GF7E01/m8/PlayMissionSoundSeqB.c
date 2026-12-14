#include "dolphin/types.h"

extern const f32 lbl_11_rodata_710[];
extern const f32 lbl_11_rodata_718[];
extern void fn_80070C78(void *, f32, f32);
extern f32 fn_80070B80(void);
extern void fn_8001FD28(void *);
extern void fn_8015D214(void *);
extern void fn_80162108(s32);
extern void fn_8015D484(u32);
extern void fn_8015D840(f32, f32, f32);
extern void fn_8001FCF0(void *);
void PlayMissionSoundSeqB(u8 *p) {
    f32 flag;

    fn_80070C78(p + 0x80, *(f32 *)(p + 0xEC), *(f32 *)(p + 0xF0));
    if (!(fn_80070B80() <= lbl_11_rodata_718[0])) {
        fn_8001FD28(p);
        fn_8015D214(p + 0x40);
        fn_80162108(*(u32 *)(p + 0xA8));
        fn_8015D840(*(f32 *)(p + 0x114), lbl_11_rodata_718[0], lbl_11_rodata_718[0]);
        fn_80162108(0x56A);
        flag = lbl_11_rodata_710[0] * *(f32 *)(p + 0x114);
        fn_8015D840(flag, lbl_11_rodata_718[0], lbl_11_rodata_718[0]);
        fn_8015D484(0x8000);
        fn_80162108(0x56A);
        fn_8001FCF0(p);
    }
}
