#include "types.h"

extern void fn_11_3E41C(u8*);
extern void fn_11_3E3D4(f32);
extern void fn_11_3E04C(u8*, s32, u8*, s32, s32, s32);

void fn_11_3FCA0(u8* self) {
    u8* p;

    fn_11_3E41C(self + 0x170);
    fn_11_3E3D4(*(f32*)(self + 0x1D8));
    p = *(u8**)(self + 0x114);
    if (p != NULL) {
        fn_11_3E04C(self, *(s16*)(self + 0xF4), p + 0x64, 0, 0, 0);
    } else {
        fn_11_3E04C(self, *(s16*)(self + 0xF4), NULL, 0, 0, 0);
    }
}
