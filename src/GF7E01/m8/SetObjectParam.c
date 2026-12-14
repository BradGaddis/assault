#include "dolphin/types.h"

extern void fn_8002010C(void* a, s32 b, void* c);
void SetObjectParam(void* a, void* c) {
    fn_8002010C(a, 4, c);
}
