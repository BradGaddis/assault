#include "dolphin/types.h"
#include "main/game_object.h"

void *GetObjectDataEntry(u8, s16);
void GetAngleFromEntry(u8 *, void *, f32 *, f32 *);
void fn_800463B4(void);
void UpdateEffectSpawner(void);
void *SpawnStageWeaponObject(f32 *, u32 *, s32);
void *fn_8001F46C(f32 *, s32);
void *fn_80022DC4(f32 *, s32);
void fn_80020288(void *, s32);
s32 fn_800550A0(f32, f32, s32, s32, s32, void *);
s32 fn_8005520C(f32, s32, s32, s32, s32, s32, s32);
void *fn_8002075C(s32, s32, void *);
s32 fn_80110754(s32);

extern u8 ScenarioState;
extern u8 lbl_80385C90;
extern u32 lbl_80386450;
extern f32 lbl_11_rodata_1648;

s32 DispatchObjectSpawnRequest(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, f32 *arg4, u32 *arg5, s32 arg6)
{
    u32 res;
    void *p;
    u32 *base;
    s32 i;
    s32 found;
    u8 buf[0x1C] __attribute__((aligned(16)));
    f32 ff0;
    f32 ff1;
    u32 tmp[3];

    if (lbl_80386450 == 0) {
        return 0;
    }
    res = 0;
    switch (arg2) {
    case 2:
        arg3 &= 3;
        if (((s16 *) ((u8 *) lbl_80386450 + 0xE8))[arg3] >= 1) {
            return 0;
        }
        if ((res = (u32) SpawnStageWeaponObject(arg4, arg5, arg3)) != 0) {
            ((s16 *) ((u8 *) lbl_80386450 + 0xE8))[arg3] += 1;
            if (*(u8 *) (&ScenarioState + 0x13C) == 0x14 && res != 0 && *(u8 *) ((u8 *) (u32) res + 4) == 6) {
                fn_800463B4();
            }
        }
        break;
    case 3:
        if (arg3 == 0x19 || arg3 == 0x1A) {
            if (*(u8 *) (&lbl_80385C90 + 1) == 2) {
                p = GetObjectDataEntry(arg1[0xE], *(s16 *) (arg1 + 0xA));
                *(u8 *) ((u8 *) p + 4) |= 4;
                return 0;
            }
            if (arg1 != 0) {
                u32 *p = (u32 *) ((u8 *) lbl_80386450 + 0x714);
                found = 0;
                for (i = 0; i < 0x10; i++) {
                    if (p[0] == 0 && (s32) p[1] == 0) {
                        found = 0;
                        break;
                    }
                    if ((s32) p[1] == -1 && p[0] == (u32) arg1) {
                        found = 1;
                        break;
                    }
                    if (p[0] == (u32) -1 && (s32) p[1] == -1) {
                        found = 1;
                        break;
                    }
                    if (p[2] == 0 && (s32) p[3] == 0) {
                        break;
                    }
                    if ((s32) p[3] == -1 && p[2] == (u32) arg1) {
                        found = 1;
                        break;
                    }
                    if (p[2] == (u32) -1 && (s32) p[3] == -1) {
                        found = 1;
                        break;
                    }
                    p += 4;
                }
                if (found != 0) {
                    p = GetObjectDataEntry(arg1[0xE], *(s16 *) (arg1 + 0xA));
                    *(u8 *) ((u8 *) p + 4) |= 4;
                    return 0;
                }
            }
        }
        found = 0;
        if (arg1 != 0) {
            p = GetObjectDataEntry(arg1[0xE], *(s16 *) (arg1 + 0xA));
            if (*(u8 *) ((u8 *) p + 4) & 0x10) {
                found = 1;
            }
        }
        if (found != 0) {
            res = (s32) fn_8001F46C(arg4, (u8) arg3);
        } else {
            res = (s32) fn_80022DC4(arg4, (u8) arg3);
        }
        if (arg1 != 0) {
            if ((u32) (arg3 - 0x19) <= 1 || arg3 == 0x17 || arg3 == 0x18) {
                *(s16 *) (arg1 + 0xC) = 0;
            } else if (arg6 == 0) {
                *(s16 *) (arg1 + 0xC) = 0xF;
            }
        }
        break;
    case 6:
        GetAngleFromEntry(arg1, buf, &ff0, &ff1);
        if (fn_80110754((u8) arg3) != 0) {
            return 0;
        }
        res = fn_800550A0(ff0, ff1, arg0, arg3 >= 5, arg3, buf);
        break;
    case 7:
        if (fn_80110754((u8) arg3) != 0) {
            return 0;
        }
        res = fn_8005520C(lbl_11_rodata_1648, arg0, arg3 >= 5, arg3, *(s16 *) (arg1 + 0x10), 0, 0);
        break;
    case 4:
        tmp[0] = (u32) arg4;
        tmp[1] = (u32) arg5;
        tmp[2] = (u32) arg1;
        res = (s32) fn_8002075C(arg3, arg0, tmp);
        if ((u32) (arg3 - 0x11) > 1) {
            return res;
        }
        break;
    }
    if (res == 0) {
        return 0;
    }
    p = (u32 *)CreateObject(ObjectArena, arg0, -1, 0x80);
    if (p != 0) {
        fn_80020288(p, 0);
        *(u32 *) ((u8 *) p + 0x20) = (u32) &UpdateEffectSpawner;
        *(u32 *) ((u8 *) p + 0x3C) = (u32) arg1;
        *(u32 *) ((u8 *) p + 0x40) = arg3;
        *(u32 *) ((u8 *) p + 0x44) = arg2;
        *(u32 *) ((u8 *) p + 0x48) = *(u8 *) ((u8 *) (u32) res + 4);
        *(u32 *) ((u8 *) p + 0x4C) = *(u32 *) (u32) res;
        *(u32 *) ((u8 *) p + 0x50) = (u32) res;
        *(u32 *) ((u8 *) p + 0x54) = arg6;
        *(f32 *) ((u8 *) p + 0x60) = arg4[0];
        *(f32 *) ((u8 *) p + 0x64) = arg4[1];
        *(f32 *) ((u8 *) p + 0x68) = arg4[2];
        *(u32 *) ((u8 *) p + 0x70) = arg5[0];
        *(u32 *) ((u8 *) p + 0x74) = arg5[1];
        *(u32 *) ((u8 *) p + 0x78) = arg5[2];
        *(u32 *) ((u8 *) p + 0x7C) = 0;
    }
    return res;
}
