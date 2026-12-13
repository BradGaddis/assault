#include "types.h"

extern const f32 lbl_11_rodata_7F8[];
extern void fn_11_3C120(u8*, u32);
extern void fn_8015E874(void*, void*, void*);
extern void fn_8001F770(u8*);
extern void fn_8001FDE0(u8*);
extern void fn_11_3C324(u8*, s32, f32);
extern void fn_11_80B4(u8*);
extern void fn_11_3B674(u8*, u32);

void fn_11_8028(u8* self) {
    fn_11_3C120(self, *(u32*)(self + 0x100));
    fn_8015E874(self + 0x80, self + 0x80, self + 0x150);
    fn_8015E874(self + 0x150, self + 0x150, self + 0x160);
    fn_8001F770(self);
    fn_8001FDE0(self);
    fn_11_3C324(self, 1, lbl_11_rodata_7F8[0]);
    fn_11_80B4(self);
    fn_11_3B674(self, *(u32*)(self + 0x100));
}
