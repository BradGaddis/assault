#include "dolphin/types.h"

extern s32 fn_8001EEC0(const u8*);

s32 CountSfxHits(u8* self, const u8* ent) {
    if (*(const u16*)(ent + 0x28) >= 0x26) {
        return 0;
    }
    *(u16*)(self + 0xE2) += fn_8001EEC0(ent);
    return 0;
}
