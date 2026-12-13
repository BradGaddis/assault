#include "types.h"

typedef struct { u8 pad[0x144]; s32 arr[1]; } T;
s32 fn_11_C85C(T* p, s32 i) {
    if (p->arr[i] == i) {
        p->arr[i] = 0;
        return i;
    }
    return -1;
}
