#include "types.h"

extern const f32 lbl_11_rodata_918[];
extern void fn_8001FD28(void* p);
extern void fn_8001FCF0(void* p);
extern void fn_8015D214(void* p);
extern void fn_80162108(s32 a);
extern void fn_801621B0(s32 a, f32 v);

void fn_11_B9FC(void* a) {
    u8* q = (u8 *)a;
    u8* e = *(u8 **)(q + 0x10);
    if (*(s32 *)(e + 0x138) != 0 && *(s32 *)(q + 0xA8) >= 0) {
        f32 v;
        fn_8001FD28(q);
        fn_8015D214(q + 0x40);
        v = *(f32 *)(q + 0x104) * (*(f32 *)(e + 0x130) * *(f32 *)(e + 0x134));
        if (v >= lbl_11_rodata_918[0]) fn_80162108(*(s32 *)(q + 0xA8));
        else fn_801621B0(*(s32 *)(q + 0xA8), v);
        fn_8001FCF0(q);
    }
}
