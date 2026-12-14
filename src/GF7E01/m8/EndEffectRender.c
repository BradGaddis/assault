#include "dolphin/types.h"

extern u8 *lbl_80386450[];
extern void fn_8001FCF0(void *);
extern void fn_800198B8(void);
extern void fn_80019B90(void);

void EndEffectRender(void *a) {
    if (lbl_80386450[0]) {
        fn_8001FCF0(a);
        fn_800198B8();
        fn_80019B90();
    }
}
