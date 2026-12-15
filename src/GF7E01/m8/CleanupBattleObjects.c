#include "dolphin/types.h"

extern u8 BattleState[];
extern u8 ScenarioState[];
__declspec(section ".data") extern u8 *lbl_80386450;
extern f32 FrameDeltaTime;
extern const f32 lbl_11_rodata_1538;
extern const f32 lbl_11_rodata_153C;
extern const f32 lbl_11_rodata_1540;
extern const f32 lbl_11_rodata_1544;
extern const f32 lbl_11_rodata_1548;
extern const f32 lbl_11_rodata_154C;
extern const f32 lbl_11_rodata_1550;
extern const f32 lbl_11_rodata_1554;
extern const f32 lbl_11_rodata_1558;
extern const f32 lbl_11_rodata_155C;
extern u8 *GetObjectDataEntry(s32, s32);
extern s32 fn_80015AB8(s32);
extern void fn_800FCC60(f32);
extern void fn_80126DCC(s32);
extern s32 GetObjectValueByKey(u8);
extern void SelectObjectPalette(s32, s32);
extern void SetMasterVolume(void);
extern void fn_8001D1FC(void);

void CleanupBattleObjects(u32 a0) {
    u8 *p = (u8 *) a0;
    s32 a[2];
    s32 b[2];
    s32 c[2];
    s32 d[2];
    u8 *rec;
    u8 *t;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    u16 v;

    *(f32 *) (p + 0x13C) = *(f32 *) (p + 0x13C) + FrameDeltaTime;
    if (*(f32 *) (p + 0x13C) > *(f32 *) (p + 0x140)) {
        *(f32 *) (p + 0x13C) = *(f32 *) (p + 0x13C) - *(f32 *) (p + 0x140);
    }
    *(u16 *) (p + 0x44) = *(s16 *) (BattleState + 0xAC);
    *(u16 *) (p + 0x46) = *(s16 *) (BattleState + 0xAA);
    for (i = 0; i < 2; i++) {
        c[i] = 0;
        d[i] = 0;
        b[i] = 0;
        a[i] = 0;
        if (*(s16 *) (lbl_80386450 + 0x128 + i * 2) != 0) {
            for (j = 0; j < *((s16 *) lbl_80386450 + (i + 0x94)); j++) {
                rec = *(u8 **) (lbl_80386450 + 0x12C + i * 0x50 + j * 4);
                t = GetObjectDataEntry(*(u8 *) (rec + 0xE), *(s16 *) (rec + 0xA));
                *(s16 *) (t + 2) = *(s16 *) (t + 2) + *(s8 *) (t + 9);
                c[i] += *(s8 *) (t + 0xB);
                *(s16 *) (t + 0) = *(s16 *) (t + 0) - *(s8 *) (t + 9);
                *(u8 *) (t + 9) = 0;
                d[i] += *(s16 *) (t + 2);
                a[i] += *(s8 *) (t + 0xB);
                b[i] += *(s8 *) (t + 0xB) - *(s16 *) (t + 2);
            }
        }
        if (i == 1) {
            x = 0;
            y = 0;
            t = GetObjectDataEntry((*(u8 *) (ScenarioState + 0x141) * 0x10) | 1, 0);
            for (j = 0; j < 0x80; j++) {
                if (*(u8 *) (t + j * 0x18 + 4) & 0x10) {
                    if (*(u8 *) (t + j * 0x18 + 4) & 8) {
                        x += *(s16 *) (t + j * 0x18 + 0) - *(s8 *) (t + j * 0x18 + 8);
                    } else {
                        y += *(s16 *) (t + j * 0x18 + 0) - *(s8 *) (t + j * 0x18 + 8);
                    }
                }
                if (*(u8 *) (t + j * 0x18 + 0x10) & 0x10) {
                    if (*(u8 *) (t + j * 0x18 + 0x10) & 8) {
                        x += *(s16 *) (t + j * 0x18 + 0xC) - *(s8 *) (t + j * 0x18 + 0x14);
                    } else {
                        y += *(s16 *) (t + j * 0x18 + 0xC) - *(s8 *) (t + j * 0x18 + 0x14);
                    }
                }
            }
            if (x < 0) {
                x = 0;
            }
            if (y < 0) {
                y = 0;
            }
            b[i] = y + x;
            *(u16 *) (p + 0x44 + i * 2) = (u16) (y * *(s32 *) (p + 0x168) + x * *(s32 *) (p + 0x16C));
        } else {
            *(u16 *) (p + 0x44 + i * 2) = (u16) (*(s32 *) (p + 0x168) * b[i]);
        }
        if (*(u16 *) (p + 0x44 + i * 2) > 0x2710) {
            *(u16 *) (p + 0x44 + i * 2) = 0x2710;
        }
        if (*(s32 *) (p + 0x3C + i * 4) != d[i]) {
            *(f32 *) (p + 0x128 + i * 4) = lbl_11_rodata_153C * FrameDeltaTime;
            *(s32 *) (p + 0x3C + i * 4) = d[i];
        }
        *(s32 *) (p + 0xF0 + i * 4) = d[i];
        *(s32 *) (p + 0x100 + i * 4) = b[i];
        *(s32 *) (p + 0xF8 + i * 4) = c[i];
    }
    *(u16 *) (lbl_80386450 + 0x124) = (u16) a[0];
    *(u16 *) (lbl_80386450 + 0x126) = (u16) a[1];
    *(u16 *) (lbl_80386450 + 0x120) = (u16) ((*(s16 *) (lbl_80386450 + 0x124) * *(s16 *) (BattleState + 0xAC)) / 10000);
    *(u16 *) (lbl_80386450 + 0x122) = (u16) ((*(s16 *) (lbl_80386450 + 0x126) * *(s16 *) (BattleState + 0xAA)) / 10000);
    for (i = 0; i < 2; i++) {
        if (*(f32 *) (p + 0x148 + i * 4) > *(f32 *) (p + 0x158 + i * 4)) {
            if (*(s16 *) (lbl_80386450 + 0x128 + i * 2) != 0) {
                for (j = 0; j < *((s16 *) lbl_80386450 + (i + 0x94)); j++) {
                    if ((fn_80015AB8(0) % 100) + 1 <= *(s32 *) (p + 0x130 + i * 4)) {
                        rec = *(u8 **) (lbl_80386450 + 0x12C + i * 0x50 + j * 4);
                        t = GetObjectDataEntry(*(u8 *) (rec + 0xE), *(s16 *) (rec + 0xA));
                        if (!(*(u8 *) (t + 4) & 4)) {
                            *(u8 *) (t + 0xB) = *(u8 *) (t + 0xB) + 1;
                            *(f32 *) (p + 0x128 + i * 4) = lbl_11_rodata_153C * FrameDeltaTime;
                        }
                    }
                }
            }
            *(f32 *) (p + 0x148 + i * 4) = *(f32 *) (p + 0x158 + i * 4) - *(f32 *) (p + 0x150 + i * 4);
        } else {
            *(f32 *) (p + 0x148 + i * 4) = *(f32 *) (p + 0x148 + i * 4) + FrameDeltaTime;
        }
    }
    v = *(u16 *) (p + 0x46);
    *(u16 *) (BattleState + 0xAA) = v;
    if ((s16) v > 0x2710) {
        *(u16 *) (BattleState + 0xAA) = 0x2710;
    } else if ((s16) v < 0) {
        *(u16 *) (BattleState + 0xAA) = 0;
    }
    v = *(u16 *) (p + 0x44);
    *(u16 *) (BattleState + 0xAC) = v;
    if ((s16) v > 0x2710) {
        *(u16 *) (BattleState + 0xAC) = 0x2710;
    } else if ((s16) v < 0) {
        *(u16 *) (BattleState + 0xAC) = 0;
    }
    *(f32 *) (p + 0x10C) = (f32) *(s16 *) (BattleState + 0xAA) / lbl_11_rodata_1540;
    *(f32 *) (p + 0x108) = (f32) *(s16 *) (BattleState + 0xAC) / lbl_11_rodata_1540;
    for (i = 0; i < 2; i++) {
        if (*(f32 *) (p + 0x128 + i * 4) != lbl_11_rodata_1544) {
            *(f32 *) (p + 0x120 + i * 4) = *(f32 *) (p + 0x120 + i * 4) + *(f32 *) (p + 0x128 + i * 4);
            if (*(f32 *) (p + 0x120 + i * 4) > lbl_11_rodata_1548) {
                *(f32 *) (p + 0x120 + i * 4) = lbl_11_rodata_1548;
                *(f32 *) (p + 0x128 + i * 4) = *(f32 *) (p + 0x128 + i * 4) * lbl_11_rodata_1538;
            } else if (*(f32 *) (p + 0x120 + i * 4) < lbl_11_rodata_154C) {
                *(f32 *) (p + 0x120 + i * 4) = lbl_11_rodata_154C;
                *(f32 *) (p + 0x128 + i * 4) = lbl_11_rodata_1544;
            }
        }
        if (*(f32 *) (p + 0x118 + i * 4) != lbl_11_rodata_1544) {
            *(f32 *) (p + 0x110 + i * 4) = *(f32 *) (p + 0x110 + i * 4) + *(f32 *) (p + 0x118 + i * 4);
            if (*(f32 *) (p + 0x110 + i * 4) > lbl_11_rodata_1548) {
                *(f32 *) (p + 0x110 + i * 4) = lbl_11_rodata_1548;
                *(f32 *) (p + 0x118 + i * 4) = *(f32 *) (p + 0x118 + i * 4) * lbl_11_rodata_1538;
            } else if (*(f32 *) (p + 0x110 + i * 4) < lbl_11_rodata_154C) {
                *(f32 *) (p + 0x110 + i * 4) = lbl_11_rodata_154C;
                *(f32 *) (p + 0x118 + i * 4) = lbl_11_rodata_1544;
            }
        } else {
            if (*(f32 *) (p + 0x108 + i * 4) > lbl_11_rodata_1550) {
                *(f32 *) (p + 0x118 + i * 4) = lbl_11_rodata_153C * FrameDeltaTime;
            } else {
                *(f32 *) (p + 0x110 + i * 4) = lbl_11_rodata_154C;
                *(f32 *) (p + 0x118 + i * 4) = lbl_11_rodata_1544;
            }
        }
    }
    *(f32 *) (p + 0x138) = *(f32 *) (p + 0x138) + FrameDeltaTime;
    *(f32 *) (lbl_80386450 + 0x1D4) = *(f32 *) (p + 0x10C);
    fn_800FCC60(*(f32 *) (p + 0x10C));
    fn_80126DCC(*(s32 *) (p + 0x100));
    if (*(s16 *) (ScenarioState + 0x18) > 0) {
        if (b[0] == 0) {
            *(s32 *) (p + 0x38) = *(s32 *) (p + 0x38) + 1;
            *(s32 *) (p + 0x38) = *(s32 *) (p + 0x38) + 1;
            *(f32 *) (p + 0x124) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x120) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x12C) = lbl_11_rodata_1544;
            *(f32 *) (p + 0x128) = lbl_11_rodata_1544;
            *(f32 *) (p + 0x114) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x110) = lbl_11_rodata_154C;
            *(f32 *) (p + 0x11C) = lbl_11_rodata_1544;
            *(f32 *) (p + 0x118) = lbl_11_rodata_1544;
            if (GetObjectValueByKey(*(u8 *) (lbl_80386450 + 0xC4)) == 0) {
                fn_8001D1FC();
            } else {
                SelectObjectPalette(*(s8 *) (lbl_80386450 + 0xD5), *(s8 *) (lbl_80386450 + 0xDC));
                *(s32 *) (lbl_80386450 + 0x11C) = 0;
            }
        } else {
            if (*(s16 *) (BattleState + 0xAA) >= 0x2710) {
                *(f32 *) (p + 0x160) = *(f32 *) (p + 0x160) + FrameDeltaTime;
                if (*(f32 *) (p + 0x160) >= lbl_11_rodata_1554) {
                    *(s32 *) (p + 0x38) = *(s32 *) (p + 0x38) + 1;
                    *(f32 *) (lbl_80386450 + 0x1D4) = lbl_11_rodata_1558;
                    SetMasterVolume();
                    *(f32 *) (p + 0x160) = lbl_11_rodata_155C;
                }
            } else {
                *(f32 *) (p + 0x160) = lbl_11_rodata_1544;
            }
        }
    }
}