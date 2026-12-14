#include "m8/m8_types.h"
#include "main/game_object.h"

extern void SamplePositionCurve(u32, Vec3 *);
extern void fn_11_A4F8(u32, Vec3 *);

u32 SpawnEnemyC(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x1B0);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x100) = arg1;
        fn_11_A4F8(p, &v);
    }
    return p;
}
