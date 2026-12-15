#include "dolphin/types.h"

typedef struct {
    u8 pad0[0x10];
    u32 unk10;
    u8 pad1[0x80 - 0x14];
    u8 unk80[0x10];
    u8 unk90[0x10];
    u8 pad2[0x100 - 0xa0];
    s16 unk100;
    u8 pad3[6];
    f32 unk108;
    u8 pad4[4];
    f32 unk110;
    u8 pad5[0x128 - 0x114];
    s32 unk128;
} Obj;

__declspec(section ".rodata") extern const f32 lbl_11_rodata_14B0;
__declspec(section ".rodata") extern const f32 lbl_11_rodata_14C0;
__declspec(section ".rodata") extern const f32 FrameDeltaTime;

extern void SpawnScenarioChildObject(u32, s32, void *, void *, u32);

void FadeStateC(Obj *o) {
    f32 x = o->unk110;

    if (x < lbl_11_rodata_14B0) {
        o->unk108 = x;
        if (o->unk108 < lbl_11_rodata_14C0) {
            o->unk108 = lbl_11_rodata_14C0;
        }
    } else {
        o->unk108 = lbl_11_rodata_14B0;
    }
    o->unk110 = o->unk110 - FrameDeltaTime;
    if (o->unk110 <= lbl_11_rodata_14C0) {
        if (o->unk128 != 0) {
            SpawnScenarioChildObject(o->unk10, -o->unk128, o->unk80, o->unk90, 0);
        }
        o->unk100++;
    }
}
