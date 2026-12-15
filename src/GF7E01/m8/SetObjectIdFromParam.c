#include "dolphin/types.h"

extern f32 GetObjectParamFloat(u8*, s32);
extern void fn_8001F4C0(u8*, u16);

void SetObjectIdFromParam(u8* self, u8* p) {
    s32 a = (s32)GetObjectParamFloat(p, 0);
    s32 b = (s32)GetObjectParamFloat(p, 0xF);

    fn_8001F4C0(self, (u16)a);
    *(u16*)(self + 0xE4) = (u16)b;
}
