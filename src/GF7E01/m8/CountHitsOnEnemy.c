#include "dolphin/types.h"

extern s32 fn_8001EEC0(const u8*);

s32 CountHitsOnEnemy(u8* self, const u8* ent) {
    if (*(const u16*)(ent + 0x28) >= 0x27) {
        return 0;
    }
    if (fn_8001EEC0(ent) >= 0x1F4) {
        *(s16*)(self + 0xE4) += 1;
    }
    return 0;
}
