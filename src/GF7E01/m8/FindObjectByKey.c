#include "dolphin/types.h"

extern u8* lbl_80386450[];
typedef struct { u32 key; u32 val; u8 pad[0x10]; } O;
O* FindObjectByKey(u32 key) {
    O* o = (O *)lbl_80386450[0];
    s32 i;
    for (i = 0; i < 8; i++) {
        if (o->key == key) return o;
        o++;
    }
    return 0;
}
