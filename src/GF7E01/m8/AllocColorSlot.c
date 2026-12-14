#include "dolphin/types.h"

typedef struct { u8 pad[0x144]; s32 arr[4]; } T;
s32 AllocColorSlot(T* p) {
    s32 i;
    for (i = 1; i <= 3; i++) {
        if (p->arr[i] == 0) {
            p->arr[i] = i;
            return i;
        }
    }
    return -1;
}
