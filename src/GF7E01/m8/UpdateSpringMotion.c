#include "m8/m8_types.h"

extern const f32 lbl_11_rodata_15CC;
extern const f32 lbl_11_rodata_15D8;
extern const f32 FrameDeltaTime[];
extern void fn_8015E8DC(void *, void *, f32);
extern void fn_8015E874(void *, void *, void *);

s32 UpdateSpringMotion(u8 *self, u8 *b) {
    Vec4 buf __attribute__((aligned(16)));

    if (lbl_11_rodata_15D8 == *(f32 *) b) {
        return 0;
    }
    fn_8015E8DC(&buf, b + 0x10, FrameDeltaTime[0]);
    fn_8015E874(self + 0x80, self + 0x80, &buf);
    fn_8015E874(b + 0x30, b + 0x30, &buf);
    fn_8015E8DC(&buf, b + 0x20, FrameDeltaTime[0]);
    fn_8015E874(b + 0x10, b + 0x10, &buf);
    *(f32 *) b = *(f32 *) b - FrameDeltaTime[0];
    if (*(f32 *) b < lbl_11_rodata_15D8) {
        fn_8015E8DC(&buf, b + 0x30, lbl_11_rodata_15CC);
        fn_8015E874(self + 0x80, self + 0x80, &buf);
        *(f32 *) b = lbl_11_rodata_15D8;
        return -2;
    }
    return -1;
}
