#include "dolphin/types.h"
#include "main/game_object.h"

extern u8* lbl_80386450;
extern f32 lbl_11_rodata_1488[];
void GetPlayerTransform(f32* o, u32* q, void* unused) {
    if (lbl_80386450 == 0) {
        f32 z = lbl_11_rodata_1488[0];
        o[0] = z;
        o[1] = z;
        o[2] = z;
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
        return;
    }
    o[0] = *(f32 *)(lbl_80386450 + 0xF0);
    o[1] = *(f32 *)(lbl_80386450 + 0xF4);
    o[2] = *(f32 *)(lbl_80386450 + 0xF8);
    q[0] = *(u32 *)(lbl_80386450 + 0x100);
    q[1] = *(u32 *)(lbl_80386450 + 0x104);
    q[2] = *(u32 *)(lbl_80386450 + 0x108);
}
