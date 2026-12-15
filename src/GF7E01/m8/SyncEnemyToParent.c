#include "m8/m8_types.h"

extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern const f32 lbl_11_rodata_910[];
extern void ComputePitchYawFromEntry(void *, void *);
extern void fn_801269FC(s32, void *);
extern void fn_8001F548(u8 *, s32);

void SyncEnemyToParent(u8 *self) {
    u8 *p;
    Vec3 b __attribute__((aligned(16)));
    Vec3 a __attribute__((aligned(16)));

    p = *(u8 **)(self + 0x10);
    *(f32 *)(self + 0x80) = *(f32 *)(p + 0x60);
    *(f32 *)(self + 0x84) = *(f32 *)(p + 0x64);
    *(f32 *)(self + 0x88) = *(f32 *)(p + 0x68);
    ComputePitchYawFromEntry(self + 0x90, p + 0x70);
    fn_801269FC(0, &a);
    fn_8015E8A8(&b, &a, self + 0x80);
    if (fn_8015ECE4(&b) < lbl_11_rodata_910[0]) {
        if (*(s32 *)(p + 0xC4) == 0) {
            fn_8001F548(self, 2);
            *(s32 *)(p + 0xC4) |= 8;
        }
    } else {
        *(s32 *)(p + 0xC4) &= ~8;
    }
    *(u16 *)(self + 0xDE) = *(s16 *)(self + 0xE0);
}
