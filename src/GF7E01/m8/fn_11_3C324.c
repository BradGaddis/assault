#include "types.h"

typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x80];
    u32 unkC0;
    u8 pad1[0xf4 - 0xc4];
    s16 unkf4;
} Obj;

__declspec(section ".rodata") extern const f32 lbl_11_rodata_1628;

extern void fn_801269FC(u32, void *);
extern void fn_11_41E04(void *, u32, void *);
extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern void fn_8001F548(Obj *, void *);

typedef f32 A16[4] __attribute__((aligned(16)));

void fn_11_3C324(Obj *o, void *a2, f32 d) {
    A16 buf30;
    A16 buf20;
    A16 buf10;

    if (o->unkf4 == 0x3c) {
        d = d * lbl_11_rodata_1628;
    }
    fn_801269FC(0, buf30);
    fn_11_41E04(buf20, o->unkC0, o->unk40);
    fn_8015E8A8(buf10, buf30, buf20);
    if (fn_8015ECE4(buf10) < d) {
        fn_8001F548(o, a2);
    }
}
