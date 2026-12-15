#include "dolphin/types.h"

/* array form: retail addresses this with HA/LO; a plain extern emits SDA21,
   which dtk cannot write into a REL */
extern f32 FrameDeltaTime[];
extern void UpdateObjectEffect(void *self, u32 f);
extern void fn_8001FDE0(void *self);
extern void UpdateObjectDState(void *self);
extern void fn_8001F770(void *self);
extern void UpdateObjectDAttack(void *self);
extern void KillCheckAndDespawn(void *self, u32 f);
extern f32 fn_8015ECE4(void *p);
extern void fn_8015E904(void *a, void *b);
extern void fn_8015E8DC(void *a, void *b, f32 s);
extern void fn_8015E874(void *a, void *b, void *c);
extern void fn_80065284(void *a, void *b, s32 c, s32 d, f32 s);

typedef struct {
    u8 pad0[0x80];
    f32 x;
    f32 y;
    f32 z;
    u8 pad1[0x68];
    s16 kind;
    u8 pad2[0xA];
    u32 flags100;
    u32 flags104;
    u8 pad3[0x2C];
    f32 f134;
    s32 f138;
    u8 pad4[0x34];
    u8 obj170[0x10];
    u8 obj180[0xC];
    f32 f18c;
    f32 f190;
    u8 pad5[0x8];
    f32 f19c;
    f32 f1a0;
} S;

void UpdateObjectD(S *self)
{
    f32 f4;
    f32 f3;
    f32 f2;
    f32 f1;
    f32 f0;
    u8 sp20[0x38];
    f32 sp14[3];
    f32 sp8[3];

    UpdateObjectEffect(self, self->flags100);
    fn_8001FDE0(self);
    switch (self->kind) {
    default:
    case 6:
    case 8:
        UpdateObjectDState(self);
        fn_8001F770(self);
        break;
    case 0x104:
        UpdateObjectDAttack(self);
        fn_8001F770(self);
        break;
    case 7:
        UpdateObjectDAttack(self);
        break;
    }
    f1 = fn_8015ECE4(self->obj170);
    f2 = FrameDeltaTime[0];
    f0 = self->f1a0 * f2;
    if (f1 > f0) {
        fn_8015E904(self->obj170, self->obj170);
        f1 = self->f1a0;
        f0 = FrameDeltaTime[0];
        f1 = f1 * f0;
        fn_8015E8DC(self->obj170, self->obj170, f1);
        self->f18c = self->f1a0;
    } else {
        f0 = self->f19c * f2;
        if (f1 < f0) {
            fn_8015E904(self->obj170, self->obj170);
            f1 = self->f19c;
            f0 = FrameDeltaTime[0];
            f1 = f1 * f0;
            fn_8015E8DC(self->obj170, self->obj170, f1);
            self->f18c = self->f19c;
        }
    }
    fn_8015E874(&self->x, &self->x, self->obj170);
    fn_8015E874(self->obj170, self->obj170, self->obj180);
    if (self->f138 == 0) {
        self->flags104 &= ~2u;
        sp14[0] = self->x;
        sp14[1] = self->y;
        sp14[2] = self->z;
        fn_80065284(sp14, sp20, 0, 0x20, self->f134);
        if (*(s16 *) (sp20 + 4) != -1) {
            self->flags104 |= 2u;
            f1 = *(f32 *) (sp20 + 8);
            f2 = *(f32 *) (sp20 + 0xC);
            f4 = *(f32 *) (sp20 + 0x10);
            f3 = *(f32 *) (sp20 + 0x2C);
            f1 = f1 * f3;
            f2 = f2 * f3;
            f4 = f4 * f3;
            self->x = self->x + f1;
            self->y = self->y + f2;
            self->z = self->z + f4;
            sp8[0] = f1;
            sp8[1] = f2;
            sp8[2] = f4;
            fn_8015E904(sp8, sp8);
            f0 = self->f190;
            f1 = f0 * FrameDeltaTime[0];
            fn_8015E8DC(sp8, sp8, f1);
            fn_8015E874(self->obj180, self->obj180, sp8);
        }
    }
    KillCheckAndDespawn(self, self->flags100);
}
