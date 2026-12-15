#include "dolphin/types.h"

typedef struct {
    u8 pad0[0x10];
    void *unk10;
    u8 pad1[0x6C];
    u8 unk80[0x10];
    void *unk90;
    void *unk94;
    void *unk98;
    u8 pad2[0x64];
    void *unk100;
    u8 pad3[0x04];
    f32 f108;
    f32 f10C;
    f32 f110;
    s32 unk114;
} Obj;

extern const f32 lbl_11_rodata_A88;
extern const f32 lbl_11_rodata_A7C;
extern const f32 lbl_11_rodata_AA0;
extern const f32 lbl_11_rodata_AC0;
extern const f32 FrameDeltaTime;
extern u8 lbl_11_data_1040[];

extern void *fn_8001DB04(s32);
extern f32 GetObjectParamFloat(void *, s32);
extern f32 fn_80020650(void *, void *);
extern void fn_8015D1C4(void);
extern void fn_8015D484(void *);
extern void fn_8015D2A4(void *);
extern void fn_8015D660(void *);
extern void fn_8015EAE8(void *, void *);
extern void fn_8015E874(void *, void *, void *);
extern void SpawnMissionActor(void *, void *, void *, void *, s32);

void DrawEffectSlotActor(Obj *self) {
    f32 sp20[4] __attribute__((aligned(16)));
    f32 sp10[4] __attribute__((aligned(16)));
    Obj *ctx;
    void *r30;
    f32 f31;

    ctx = self->unk10;
    if (self->f108 > lbl_11_rodata_A88) {
        self->f108 = self->f108 - FrameDeltaTime;
        return;
    }
    r30 = fn_8001DB04(0);
    if (r30 == NULL) {
        return;
    }
    if (lbl_11_rodata_A88 == self->f10C) {
        f31 = GetObjectParamFloat(ctx->unk100, 3);
        if (lbl_11_rodata_A88 == f31) {
            f31 = lbl_11_rodata_AA0;
        }
        if (fn_80020650((u8 *)r30 + 0x80, ctx->unk80) <= f31) {
            self->f10C = GetObjectParamFloat(ctx->unk100, 0xC);
            self->f110 = lbl_11_rodata_A88;
        }
    }
    if (lbl_11_rodata_A88 == self->f10C) {
        return;
    }
    if (lbl_11_rodata_A88 == self->f110) {
        sp20[0] = lbl_11_rodata_A88;
        sp20[1] = lbl_11_rodata_A7C;
        sp20[2] = lbl_11_rodata_A88;
        fn_8015D1C4();
        fn_8015D484(self->unk94);
        fn_8015D2A4(self->unk90);
        fn_8015D660(self->unk98);
        fn_8015EAE8(sp20, sp20);
        {
            s32 n = self->unk114;
            s32 q = n / 3;
            s32 rem = n - q * 3;
            f32 (*t)[3] = (f32 (*)[3])lbl_11_data_1040;
            f32 a = t[rem][0];
            f32 b = t[rem][1];
            f32 c = t[rem][2];

            sp10[0] = a;
            sp10[1] = b;
            sp10[2] = c;
            sp10[0] = a - lbl_11_rodata_AC0 * (f32)q;
        }
        fn_8015D1C4();
        fn_8015D484(self->unk94);
        fn_8015D2A4(self->unk90);
        fn_8015D660(self->unk98);
        fn_8015EAE8(sp10, sp10);
        fn_8015E874(sp10, self->unk80, sp10);
        SpawnMissionActor(self, sp10, sp20, r30, 0x74);
        self->unk114 = self->unk114 + 1;
        if (self->unk114 >= 12) {
            self->unk114 = 0;
        }
        self->f110 = GetObjectParamFloat(ctx->unk100, 0xB);
    } else {
        self->f110 = self->f110 - FrameDeltaTime;
        if (self->f110 < lbl_11_rodata_A88) {
            self->f110 = lbl_11_rodata_A88;
        }
    }
    self->f10C = self->f10C - FrameDeltaTime;
    if (self->f10C < lbl_11_rodata_A88) {
        self->f110 = lbl_11_rodata_A88;
        self->f10C = lbl_11_rodata_A88;
        self->f108 = GetObjectParamFloat(ctx->unk100, 0xD);
    }
}
