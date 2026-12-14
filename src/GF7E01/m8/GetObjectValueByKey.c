#include "dolphin/types.h"

extern u8* lbl_80386450[];
typedef struct { u32 key; u8 pad[0xC]; u8* ptr; u8 pad2[4]; } O;
s32 GetObjectValueByKey(u32 key) {
    O* o = (O *)lbl_80386450[0];
    s32 i;
    for (i = 8; i > 0; i--) {
        if (o == 0) break;
        if (o->key == key) {
            if (o->ptr != 0) return *(u32 *)o->ptr;
            return 0;
        }
        o++;
    }
    return 0;
}
