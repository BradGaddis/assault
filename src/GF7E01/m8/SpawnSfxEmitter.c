#include "m8/m8_types.h"
#include "main/game_object.h"

extern void SamplePositionCurve(u32, Vec3 *);
extern void InitSfxEmitter(u32, Vec3 *);

u32 SpawnSfxEmitter(u32 arg0, u32 arg1) {
    u32 p = (u32) CreateObject(ObjectArena, arg0, -1, 0x150);

    if (p != 0) {
        Vec3 v __attribute__((aligned(16)));

        SamplePositionCurve(arg1, &v);
        *(u32 *) (p + 0x144) = arg1;
        InitSfxEmitter(p, &v);
    }
    return p;
}
