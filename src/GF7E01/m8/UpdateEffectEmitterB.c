#include "dolphin/types.h"
#include "m2c_macros.h"

__declspec(section ".data") extern f32 lbl_11_rodata_14B0;
__declspec(section ".data") extern const f32 lbl_11_rodata_14C0;
extern f32 FrameDeltaTime;

void UpdateEffectEmitterB(void *arg0) {
    u8 *self = (u8 *) arg0;
    f32 *c;
    f32 *rec;
    f32 *dst;
    u8 *src;
    s32 i;
    f32 temp_f1;
    f32 k;
    f32 t0;
    f32 t1;
    f32 t2;

    temp_f1 = M2C_FIELD(self, f32 *, 0x110);
    if (temp_f1 < lbl_11_rodata_14B0) {
        M2C_FIELD(self, f32 *, 0x108) = temp_f1;
        if (M2C_FIELD(self, f32 *, 0x108) < lbl_11_rodata_14C0) {
            M2C_FIELD(self, f32 *, 0x108) = lbl_11_rodata_14C0;
        }
    } else {
        M2C_FIELD(self, f32 *, 0x108) = lbl_11_rodata_14B0;
    }
    c = &FrameDeltaTime;
    k = M2C_FIELD(self, f32 *, 0x11C);
    rec = (f32 *) self;
    dst = (f32 *) self;
    src = self;
    for (i = 0; i < M2C_FIELD(self, s16 *, 0x126); i++) {
        M2C_FIELD(rec, f32 *, 0x268) = -((k * *c) - M2C_FIELD(rec, f32 *, 0x268));
        t0 = M2C_FIELD(rec, f32 *, 0x264) * *c;
        t1 = M2C_FIELD(rec, f32 *, 0x268) * *c;
        t2 = M2C_FIELD(rec, f32 *, 0x26C) * *c;
        M2C_FIELD(dst, f32 *, 0x148) = M2C_FIELD(dst, f32 *, 0x148) + t0;
        M2C_FIELD(dst, f32 *, 0x14C) = M2C_FIELD(dst, f32 *, 0x14C) + t1;
        M2C_FIELD(dst, f32 *, 0x150) = M2C_FIELD(dst, f32 *, 0x150) + t2;
        t0 = M2C_FIELD(rec, f32 *, 0x2F4) * *c;
        t1 = M2C_FIELD(rec, f32 *, 0x2F8) * *c;
        t2 = M2C_FIELD(rec, f32 *, 0x2FC) * *c;
        M2C_FIELD(rec, f32 *, 0x264) = M2C_FIELD(rec, f32 *, 0x264) + t0;
        M2C_FIELD(rec, f32 *, 0x268) = M2C_FIELD(rec, f32 *, 0x268) + t1;
        M2C_FIELD(rec, f32 *, 0x26C) = M2C_FIELD(rec, f32 *, 0x26C) + t2;
        M2C_FIELD(dst, s16 *, 0x154) = (s16) (M2C_FIELD(dst, s16 *, 0x154) + M2C_FIELD(src, s16 *, 0x384));
        M2C_FIELD(dst, s16 *, 0x156) = (s16) (M2C_FIELD(dst, s16 *, 0x156) + M2C_FIELD(src, s16 *, 0x386));
        M2C_FIELD(dst, s16 *, 0x158) = (s16) (M2C_FIELD(dst, s16 *, 0x158) + M2C_FIELD(src, s16 *, 0x388));
        rec = (f32 *) ((u8 *) rec + 0xC);
        dst = (f32 *) ((u8 *) dst + 0x18);
        src += 6;
    }
    M2C_FIELD(self, f32 *, 0x110) = M2C_FIELD(self, f32 *, 0x110) - FrameDeltaTime;
    if (M2C_FIELD(self, f32 *, 0x110) <= lbl_11_rodata_14C0) {
        M2C_FIELD(self, s16 *, 0x100) = (s16) (M2C_FIELD(self, s16 *, 0x100) + 1);
    }
}
