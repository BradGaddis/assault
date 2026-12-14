#include "dolphin/types.h"

extern u8 *lbl_80386450[8];

s32 GetTableEntry16(u32 id, s32 a, s32 b) {
    u8 *q;
    u8 *e;
    s32 v;
    s16 x;

    q = *(u8 **)&lbl_80386450;
    if (*(u32 *)q == id) {
        q = *(u8 **)(q + 4);
    } else if (*(u32 *)(q + 0x18) == id) {
        q = *(u8 **)(q + 0x1C);
    } else if (*(u32 *)(q + 0x30) == id) {
        q = *(u8 **)(q + 0x34);
    } else if (*(u32 *)(q + 0x48) == id) {
        q = *(u8 **)(q + 0x4C);
    } else if (*(u32 *)(q + 0x60) == id) {
        q = *(u8 **)(q + 0x64);
    } else if (*(u32 *)(q + 0x78) == id) {
        q = *(u8 **)(q + 0x7C);
    } else if (*(u32 *)(q + 0x90) == id) {
        q = *(u8 **)(q + 0x94);
    } else if (*(u32 *)(q + 0xA8) == id) {
        q = *(u8 **)(q + 0xAC);
    } else {
        q = 0;
    }
    e = q + *(s32 *)(q + 0x10);
    if (a >= *(s32 *)e) {
        return -1;
    }
    e = (u8 *)((u32 *)e + 4);
    e = e + a * 8;
    if (b >= *(s8 *)(e + 4)) {
        return -1;
    }
    v = *(s32 *)e;
    e = q + v;
    x = *(s16 *)(e + b * 2);
    if (x < 0) {
        return -1;
    }
    return x;
}
