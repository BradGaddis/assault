#include "dolphin/types.h"

extern const f32 lbl_11_rodata_15C8[];
extern u8 *lbl_80386450;
extern void fn_80162108(s32);
extern void fn_801621B0(s32, f32);

typedef struct {
    u16 id;
    u8 pad[0x12];
} Ent20;

extern Ent20 lbl_11_data_1D50[];

void PlayHitSoundById(u8 *p) {
    s32 k;
    u32 v;
    s32 msg;
    u8 *q;

    k = *(s16 *)(p + 0xF4);
    switch (k) {
    case 0x32:
        v = lbl_11_data_1D50[k].id;
        msg = 0x653;
        break;
    case 0x3C:
        v = lbl_11_data_1D50[k].id;
        msg = 0x66B;
        break;
    }
    q = lbl_80386450;
    if (lbl_11_rodata_15C8[0] == *(f32 *)(q + 0x1EC)) {
        fn_80162108(v);
        fn_80162108(msg);
    } else {
        fn_801621B0(v, *(f32 *)(q + 0x1EC));
        fn_801621B0(msg, *(f32 *)(q + 0x1EC));
    }
}
