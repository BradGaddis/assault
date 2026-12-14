#include "m8/m8_types.h"

extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x80];
    u32 unkC0;
    u8 pad1[0xf4 - 0xc4];
    s16 unkf4;
} Obj;

__declspec(section ".rodata") extern const f32 lbl_11_rodata_1628;

extern void fn_801269FC(u32, void *);
extern void GetObjectOffset(void *, u32, void *);
extern void fn_8001F548(Obj *, void *);

void CheckDistanceAndNotify(Obj *o, void *a2, f32 d) {
    Vec3 buf30 __attribute__((aligned(16)));
    Vec3 buf20 __attribute__((aligned(16)));
    Vec3 buf10 __attribute__((aligned(16)));

    if (o->unkf4 == 0x3c) {
        d = d * lbl_11_rodata_1628;
    }
    fn_801269FC(0, &buf30);
    GetObjectOffset(&buf20, o->unkC0, o->unk40);
    fn_8015E8A8(&buf10, &buf30, &buf20);
    if (fn_8015ECE4(&buf10) < d) {
        fn_8001F548(o, a2);
    }
}
