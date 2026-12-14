#include "dolphin/types.h"

extern f32 fn_8015ECE4(void* a);
extern void fn_8015E904(void* a, void* b);
extern void fn_8015E8DC(void* a, void* b, f32 c);
void ClampVectorLength(void* p, f32 x) {
    if (fn_8015ECE4(p) > x) {
        fn_8015E904(p, p);
        fn_8015E8DC(p, p, x);
    }
}
