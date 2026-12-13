#include "types.h"

typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x40];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad8C[0xC0 - 0x8C];
    u32 unkC0;
    u8 padC4[0xF4 - 0xC4];
    s16 unkF4;
} Obj;

typedef f32 A16[4] __attribute__((aligned(16)));

extern s32 fn_11_3D610(void *);
extern void fn_800FE83C(s32, s32, f32, f32, f32);
extern void fn_11_41E04(void *, u32, void *);
extern void fn_8010A730(void *, f32);
extern void fn_8010A61C(s32, void *);

void fn_11_3C04C(Obj *o, void *arg1, Obj *c, f32 d) {
    s32 r;
    A16 buf;
    if (o->unkF4 <= 0) return;
    r = fn_11_3D610(arg1);
    fn_800FE83C(0, r, o->unk80, o->unk84, o->unk88);
    if (r == 1 || r == 3) {
        if (c->unkC0 != 0) { fn_11_41E04(buf, c->unkC0, c->unk40); fn_8010A730(buf, d); }
        else { fn_8010A61C(0, o); }
    }
}
