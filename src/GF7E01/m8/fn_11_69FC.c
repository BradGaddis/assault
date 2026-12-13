#include "types.h"

extern void fn_11_3C120(void* a, u32 b);
extern void fn_11_3B674(void* a, u32 b);
extern void fn_8001F770(void* a);
extern void fn_8001FDE0(void* a);
extern void fn_11_6A50(void* a);
void fn_11_69FC(void* p) {
    fn_11_3C120(p, *(u32 *)((u8 *)p + 0x1AC));
    fn_8001F770(p);
    fn_8001FDE0(p);
    fn_11_6A50(p);
    fn_11_3B674(p, *(u32 *)((u8 *)p + 0x1AC));
}
