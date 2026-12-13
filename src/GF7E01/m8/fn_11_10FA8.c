#include "types.h"

extern void fn_11_3C120(void* a, u32 b);
extern void fn_11_3B674(void* a, u32 b);
extern void fn_8001F770(void* a);
extern void fn_11_10FFC(void* a);
extern void fn_8001FDE0(void* a);
void fn_11_10FA8(void* p) {
    fn_11_3C120(p, *(u32 *)((u8 *)p + 0x100));
    fn_8001F770(p);
    fn_11_10FFC(p);
    fn_8001FDE0(p);
    fn_11_3B674(p, *(u32 *)((u8 *)p + 0x100));
}
