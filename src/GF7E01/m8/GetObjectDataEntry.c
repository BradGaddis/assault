#include "dolphin/types.h"

extern u8* lbl_80386450[];
typedef struct { u8 x[0xC]; } E;
typedef struct { u32 key; u32 pad; E* data; u8 pad2[0xC]; } O;
E* GetObjectDataEntry(u8 key, s32 idx) {
    O* arr = (O *)lbl_80386450[0];
    s32 i;
    for (i = 0; i < 8; i++) {
        if (key == arr[i].key) return &arr[i].data[idx];
    }
    return 0;
}
