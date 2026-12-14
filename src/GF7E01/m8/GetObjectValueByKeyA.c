#include "dolphin/types.h"

extern u8* lbl_80386450[];
typedef struct { u32 key; u32 val; u8 pad[0x10]; } O;
s32 GetObjectValueByKeyA(u32 key) {
    O* o = (O *)lbl_80386450[0];
    if (o[0].key == key) return o[0].val;
    if (o[1].key == key) return o[1].val;
    if (o[2].key == key) return o[2].val;
    if (o[3].key == key) return o[3].val;
    if (o[4].key == key) return o[4].val;
    if (o[5].key == key) return o[5].val;
    if (o[6].key == key) return o[6].val;
    if (o[7].key == key) return o[7].val;
    return 0;
}
