#include "types.h"

extern u8 lbl_802A2B60[];
extern void fn_800951BC(void* p);
extern void fn_8003CB48(u32 a, s32 b);
extern void fn_80177604(void);
void fn_11_4A0(u8* p) {
    fn_800951BC(p);
    if ((*(u16 *)(lbl_802A2B60 + 0x148) & 1) != 0) {
        fn_8003CB48(*(u32 *)(p + 0x40), 1);
    } else {
        fn_8003CB48(*(u32 *)(p + 0x40), 0);
    }
    fn_80177604();
}
