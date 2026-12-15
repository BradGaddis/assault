#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_8002010C(u8*, s32, s32);
extern void UpdateSfxObject(void);
extern void CountSfxHits(void);
extern const f32 lbl_11_rodata_1318;

u8* SpawnSfxObjectA(s32 a, u8* b) {
    u8* p;
    u8* bb = *(u8**)b;

    p = (u8 *)CreateObject(ObjectArena, a, -1, 0x110);
    if (p != NULL) {
        fn_8002010C(p, 4, 0xD7);
        *(u32*)(p + 0x20) = (u32)UpdateSfxObject;
        *(u16*)(p + 6) &= 0xFFFE;
        *(u16*)(p + 0xC8) |= 0x4000;
        *(f32*)(p + 0x80) = *(f32*)(bb + 0);
        *(f32*)(p + 0x84) = lbl_11_rodata_1318 + *(f32*)(bb + 4);
        *(f32*)(p + 0x88) = *(f32*)(bb + 8);
        *(u32*)(p + 0x104) = 1;
        *(u32*)(p + 0xC4) = (u32)CountSfxHits;
    }
    return p;
}

u8* SpawnSfxObjectB(s32 a, u8* b) {
    u8* p;
    u8* bb = *(u8**)b;

    p = (u8 *)CreateObject(ObjectArena, a, -1, 0x110);
    if (p != NULL) {
        fn_8002010C(p, 4, 0xD7);
        *(u32*)(p + 0x20) = (u32)UpdateSfxObject;
        *(u16*)(p + 6) &= 0xFFFE;
        *(u16*)(p + 0xC8) |= 0x4000;
        *(f32*)(p + 0x80) = *(f32*)(bb + 0);
        *(f32*)(p + 0x84) = lbl_11_rodata_1318 + *(f32*)(bb + 4);
        *(f32*)(p + 0x88) = *(f32*)(bb + 8);
        *(u32*)(p + 0x104) = 0;
        *(u32*)(p + 0xC4) = (u32)CountSfxHits;
    }
    return p;
}
