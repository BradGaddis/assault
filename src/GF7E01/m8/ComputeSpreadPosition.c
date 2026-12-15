#include "m8/m8_types.h"

extern void fn_801268AC(void *, f32 *, f32 *, s32, s32);
extern void fn_801269FC(s32, void *);
extern s32 fn_80126A4C(void *, f32, f32, void *);

s32 ComputeSpreadPosition(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Vec4 v30 __attribute__((aligned(16)));
    Vec3 v24;
    Vec3 v18;
    f32 a14;
    f32 a10;
    f32 x14;
    f32 x10;
    s32 r;

    fn_801268AC(&v30, &a14, &a10, arg3, arg4);
    x10 = a10;
    x14 = a14;
    if (arg1 != 2) {
        v18.x = *(f32 *) (arg0 + 0x80);
        v18.y = *(f32 *) (arg0 + 0x84);
        v18.z = *(f32 *) (arg0 + 0x88);
    } else {
        fn_801269FC(0, &v18);
    }
    switch (arg2) {
    default:
    case 1:
    case 3:
        v24.x = *(f32 *) (arg0 + 0x80);
        v24.y = *(f32 *) (arg0 + 0x84);
        v24.z = *(f32 *) (arg0 + 0x88);
        break;
    case 2:
        fn_801269FC(0, &v24);
        break;
    case 4:
        v24.x = v30.x;
        v24.y = v30.y;
        v24.z = v30.z;
        break;
    }
    r = 0;
    if (arg4 == 2) {
        if (fn_80126A4C(&v18, x14, x10, &v24) > 0) {
            r = 1;
        }
    } else {
        if (fn_80126A4C(&v18, x14, x10, &v24) < 0) {
            r = 1;
        }
    }
    return r;
}
