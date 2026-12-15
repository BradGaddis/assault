#include "dolphin/types.h"

extern u32 lbl_80386450;
extern void fn_801269FC(void *, void *);
extern u8 *GetObjectValueByKeyA(s32);
extern u8 *GetObjectDataEntry(s32, s32);
extern u32 SpawnTimedSpawnObjectB(void *, s32, void *, void *, s32, s32, u32, void *, s32);

u32 SpawnEntrySubObjects(u32 arg0, s32 arg1, s32 arg2) {
    u8 buf[16] __attribute__((aligned(16)));
    s32 i;
    u8 *p; u8 *s; u8 *t; u8 *e;
    u32 off;
    u32 base;
    u32 r;

    if (arg0 == 0) {
        u32 g = lbl_80386450;
        if (g != 0 && *(u32 *) (g + 0x10C) != 0) { arg0 = *(u32 *) (g + 0x10C); }
    }
    p = GetObjectValueByKeyA(arg1);
    if (p == 0) { return 0; }
    if (*(s32 *) (p + 4) == 0) { return 0; }
    s = GetObjectDataEntry(arg1, arg2);
    if (s[4] & 4) { return 0; }
    if (!(s[4] & 0x20)) {
        if (*(s16 *) s + (s8) s[0xA] == 1) { return 0; }
    }
    off = *(u32 *) (p + *(u32 *) (p + 8) + arg2 * 4);
    base = (u32) p + off;
    t = (u8 *) base;
    e = (u8 *) base + 0x20;
    fn_801269FC(0, buf);
    for (i = 0; i < *(s16 *) (t + 2); i++, e += 0x20) {
        if (*(s16 *) e != 5) { continue; }
        if (*(s8 *) (e + 0x12) != 0) {
            if (*(s16 *) s + (s8) s[0xA] >= *(s8 *) (e + 0x12)) { return 0; }
            s[4] |= 0x20;
        }
        r = SpawnTimedSpawnObjectB(e, arg2, t, s, *(s8 *) (e + 0x12), arg1, arg0, buf, 0);
        if (r != 0) { return r; }
    }
    return 0;
}
