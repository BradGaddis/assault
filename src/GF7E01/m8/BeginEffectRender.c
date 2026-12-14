#include "dolphin/types.h"

extern u8 *lbl_80386450;
extern void fn_8008C92C(void *, void *, void *, void *, s32, s32, s32);
extern void fn_80019BE0(void);
extern void fn_80019A1C(s32);
extern void fn_80019C50(void *);
extern void fn_80019808(s32, void *, void *);
extern void fn_8001FD28(void *);

void BeginEffectRender(u8 *p) {
    u8 buf[0x38] __attribute__((aligned(16)));

    if (lbl_80386450 != NULL) {
        fn_8008C92C(p + 0x80, buf + 0x20, buf, buf + 0x10, 0, 0x10, 0);
        fn_80019BE0();
        fn_80019A1C(0);
        fn_80019C50(buf + 0x10);
        fn_80019808(0, buf, buf + 0x20);
        fn_8001FD28(p);
    }
}
