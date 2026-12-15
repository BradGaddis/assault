#include "dolphin/types.h"
#include "main/game_object.h"

extern const f32 lbl_11_rodata_750[];
extern void fn_8002010C(void *, s32, s32);
extern void fn_8001F4C0(void *, u32);
extern u32 GetObjectParamInt(u32);
extern f32 GetObjectParamFloat(u32, s32);
extern s32 fn_80067D2C(s32, void *, s32, void *, s32);
extern void SamplePositionCurve(u32, f32 *);
extern void GetAngleFromEntry(u32, void *, void *, void *);
extern void fn_8015E8A8(void *, void *, void *);
extern void UpdateMissionSoundSeqA(void);
extern void PlayMissionSoundSeqA(void);
extern u32 fn_800203E4(s32);

u32 SpawnMissionSoundSeqObject(u32 arg0, u32 arg1) {
    u32 p;

    if (arg1 == 0) {
        return 0;
    }
    p = (u32) CreateObject(ObjectArena, arg0, -1, 0x400);
    if (p != 0) {
        f32 v[3] __attribute__((aligned(16)));
        u32 h;

        fn_8002010C((void *) p, 4, 0x3E);
        *(u16 *) (p + 0xC8) |= 0x8000;
        *(u16 *) (p + 0xC8) |= 0x4000;
        *(u32 *) (p + 0x100) = arg1;
        *(u16 *) (p + 0xF4) = 0x43;
        fn_8001F4C0((void *) p, (u16) GetObjectParamInt(*(u32 *) (p + 0x100)));
        *(u16 *) (p + 0xE4) = (s32) GetObjectParamFloat(*(u32 *) (p + 0x100), 15);
        h = *(u32 *) (p + 0x100);
        *(f32 *) (p + 0x144) = (f32) (s32) (h == 0 ? 0 : *(s16 *) (h + 0xC));
        *(u16 *) (p + 0xDC) = fn_80067D2C(0x86, (void *) p, 0,
                                          (void *) (p + 0x40), 0x1810);
        fn_80067D2C(0x85, (void *) p, 0, (void *) (p + 0x40), 0x1001);
        SamplePositionCurve(*(u32 *) (p + 0x100), (f32 *) (p + 0x80));
        GetAngleFromEntry(*(u32 *) (p + 0x100), (void *) (p + 0x130),
                    (void *) (p + 0x13C), (void *) (p + 0x140));
        fn_8015E8A8(v, (void *) (p + 0x130), (void *) (p + 0x80));
        h = *(u32 *) (p + 0x100);
        *(u32 *) (p + 0x94) = (h == 0 ? 0 : *(s8 *) (h + 0x12)) << 13;
        *(f32 *) (p + 0x120) = *(f32 *) (p + 0x80);
        *(f32 *) (p + 0x124) = lbl_11_rodata_750[0] + *(f32 *) (p + 0x84);
        *(f32 *) (p + 0x128) = *(f32 *) (p + 0x88);
        *(u32 *) (p + 0x20) = (u32) UpdateMissionSoundSeqA;
        *(u32 *) (p + 0x2C) = (u32) PlayMissionSoundSeqA;
        *(u32 *) (p + 0x158) = fn_800203E4(0x12C) + 0x1388;
        *(u32 *) (p + 0x15C) = fn_800203E4(0x12C) + 0x1194;
        *(u32 *) (p + 0x160) = fn_800203E4(0x64) + 0xC8;
    }
    return p;
}
