#include "m8/m8_types.h"

typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x40];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad8C[0x94 - 0x8C];
    u32 unk94;
    u8 pad98[0xC0 - 0x98];
    u32 unkC0;
    u8 padC4[0xDE - 0xC4];
    s16 unkDE;
    s16 unkE0;
    u8 padE2[0xF4 - 0xE2];
    s16 unkF4;
} Obj;

extern s32 GetEffectIdFromEntry(void *);
extern void fn_800FE83C(f32, f32, f32, u32, s32);
extern void GetObjectOffset(void *, u32, void *);
extern void fn_8010A730(void *, f32);
extern void fn_8010A61C(s32, void *);
extern const f32 lbl_11_rodata_15C8[];

void UpdateObjectEffect(Obj *o, void *arg) {
    s32 r;
    Vec3 buf __attribute__((aligned(16)));
    f32 f;

    if (o->unkF4 <= 0) return;
    r = GetEffectIdFromEntry(arg);
    fn_800FE83C(o->unk80, o->unk84, o->unk88, o->unk94, r);
    if (r == 1 || r == 3) {
        if (o->unkC0 != 0) {
            if (o->unkE0 > 0) {
                f = (f32)o->unkDE / (f32)o->unkE0;
            } else {
                f = lbl_11_rodata_15C8[0];
            }
            GetObjectOffset(&buf, o->unkC0, o->unk40);
            fn_8010A730(&buf, f);
        } else {
            fn_8010A61C(0, o);
        }
    }
}
