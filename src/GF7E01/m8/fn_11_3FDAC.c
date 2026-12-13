#include "types.h"

extern f32 lbl_80385B08;
extern const f32 lbl_11_rodata_1658;
extern M2C_UNK lbl_802B2900;
extern void fn_11_35784(s16 a, u8 b, s32 c, s32 d, s32 e);
extern void fn_8003CE84(M2C_UNK* heap, void* p);
extern void fn_8003CFD0(M2C_UNK* heap, void* p);

void fn_11_3FDAC(u8* arg0) {
    u8* p = *(u8**)(arg0 + 0x104);
    f32 v;

    *(f32*)(arg0 + 0x194) = *(f32*)(arg0 + 0x194) - lbl_80385B08;
    v = *(f32*)(arg0 + 0x194);
    if (v < lbl_11_rodata_1658) {
        fn_11_35784(*(s16*)(arg0 + 0x100), *(u8*)(p + 0xE), 1, 1, 0);
        fn_8003CE84(&lbl_802B2900, arg0);
        fn_8003CFD0(&lbl_802B2900, arg0);
    }
}
