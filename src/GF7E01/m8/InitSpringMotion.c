#include "dolphin/types.h"

extern const f32 lbl_11_rodata_15D8;
extern const f32 lbl_11_rodata_162C;
extern const f32 lbl_11_rodata_1630;
extern f32 lbl_802A2B50[];
extern void fn_8015E904(void *);
extern void fn_8015E8DC(void *, void *, f32);

s32 InitSpringMotion(f32 *self, f32 *out, f32 a, f32 b) {
    f32 buf[4] __attribute__((aligned(16)));

    if (lbl_11_rodata_15D8 != *self) {
        return -1;
    }
    out[1] = lbl_11_rodata_15D8;
    fn_8015E904(buf);
    fn_8015E8DC(self + 4, buf, a);
    if (lbl_11_rodata_15D8 == b) {
        f32 t = lbl_11_rodata_162C * a;
        fn_8015E8DC(self + 8, buf, t);
        self[12] = lbl_802A2B50[0];
        self[13] = lbl_802A2B50[1];
        self[14] = lbl_802A2B50[2];
        *self = lbl_11_rodata_1630 * a / t;
    } else {
        *self = b;
        fn_8015E8DC(self + 8, buf, lbl_11_rodata_1630 * a / *self);
        self[12] = lbl_802A2B50[0];
        self[13] = lbl_802A2B50[1];
        self[14] = lbl_802A2B50[2];
    }
    return 0;
}
