#include "dolphin/types.h"
#include "main/game_object.h"

extern f32 FrameDeltaTime;

typedef struct Unit Unit;
typedef struct List { u8 pad_00[0x2]; s16 count;      /* 0x02 */ u8 pad_04[0xA]; u8 unk_0E;      /* 0x0E */ s8 unk_0F;      /* 0x0F */ u8 pad_10[0x10]; } List;
typedef struct Entry { s16 kind;       /* 0x00 */ u8 pad_02[0x5]; s8 unk_07;      /* 0x07 */ s32 unk_08;     /* 0x08 */ s8 unk_0C;      /* 0x0C */ u8 pad_0D[0xB]; s16 unk_18;     /* 0x18 */ u8 pad_1A[0x6]; } Entry;
typedef struct { u8 pad_00[0x6]; u8 flags;       /* 0x06 */ } Info;

extern const f32 lbl_11_rodata_166C;
extern const f32 lbl_11_rodata_1658;
extern void SpawnImpactEffect();
extern f32 lbl_11_rodata_165C;
extern void SpawnSceneChildObject();
extern Info * GetObjectDataEntry();
extern s32 ComputeSpreadPosition();
extern s32 SetTableEntryFlags();
extern void UpdateObjectEffect();
extern s32 UpdateSpringMotion();
extern void UpdateProjectileEffect();
extern void fn_8001FDE0();
extern void fn_8001F770();
extern u8 *lbl_80386450;
extern u32 lbl_11_data_1A78[];

/* ---- FadeoutAfterDelay ---- */
void FadeoutAfterDelay(u8 *p) {
    u32 t;

    t = *(u32 *)(p + 0x104);
    *(f32 *)(p + 0x1D8) = *(f32 *)(p + 0x1D8) - lbl_11_rodata_166C * FrameDeltaTime;
    if (!(*(f32 *)(p + 0x1D8) <= lbl_11_rodata_1658)) {
        return;
    }
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_1658;
    *(u32 *)(p + 0x2C) = 0;
    SpawnImpactEffect(p, t);
    RemoveObjectChildren(ObjectArena, p);
    fn_8003CFD0(ObjectArena, p);
}

/* ---- BeginFadeIn ---- */
void BeginFadeIn(u8* p) {
    *(u32 *)(p + 0x110) |= 2;
    if ((*(u32 *)(p + 0x110) & 1) != 0) {
        SpawnSceneChildObject(*(u32 *)(p + 0x10), *(s16 *)(p + 0x102), p + 0x80, p + 0x90, 0);
    }
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_165C;
    *(u32 *)(p + 0x110) |= 4;
    *(u32 *)(p + 0x34) = *(u32 *)(p + 0x34) + 1;
}

/* ---- UpdateTriggerUnit ---- */
struct Unit {
    u8 pad_000[0x34];
    s32 unk_034;        /* 0x34 */
    u8 pad_038[0x48];
    f32 unk_080;        /* 0x80 */
    f32 unk_084;        /* 0x84 */
    f32 unk_088;        /* 0x88 */
    u8 pad_08C[0x68];
    s16 unk_0F4;        /* 0xF4 */
    u8 pad_0F6[0xA];
    s16 unk_100;        /* 0x100 */
    s16 unk_102;        /* 0x102 */
    List *list;         /* 0x104 */
    s16 *unk_108;       /* 0x108 */
    s16 unk_10C;        /* 0x10C */
    u8 pad_10E[0x2];
    u32 flags;          /* 0x110 */
    u8 pad_114[0x8];
    f32 unk_11C;        /* 0x11C */
    f32 unk_120;        /* 0x120 */
    f32 unk_124;        /* 0x124 */
    u8 pad_128[0x8];
    u8 unk_130[0x9C];
    u8 unk_1CC[0x8];
    u8 unk_1D4[0x8];
};



void UpdateTriggerUnit(Unit *unit)
{
    List *list = unit->list;
    s16 *idx;
    Entry *entry;
    s32 i;
    s8 unk;

    if (GetObjectDataEntry(list->unk_0E, unit->unk_100)->flags & 1) {
        if (!(unit->flags & 2)) {
            unit->unk_034 = 3;
        }
    } else if (list->count != 0) {
        entry = (Entry *) (unit->list + 1);
        for (i = 0; i < list->count; i++, entry++) {
            if (entry->kind == 0x40 &&
                ComputeSpreadPosition(unit, entry->unk_07, entry->unk_18, entry->unk_08, entry->unk_0C) == 1) {
                if (SetTableEntryFlags(entry, list) > 0) {
                    unit->unk_034 = 3;
                }
                break;
            }
        }
    }

    if (unit->unk_102 != 0) {
        UpdateObjectEffect(unit, list);
        fn_8001FDE0(unit);
        if (unit->flags & 1) {
            unit->unk_034 = 3;
        } else {
            unk = list->unk_0F;
            if (unk != 0 && *(lbl_80386450 + 0xC4) >= unk) {
                unit->unk_034 = 3;
            }
        }
        if (UpdateSpringMotion(unit, unit->unk_130) < 0) {
            return;
        }
        if (unit->unk_102 == 0x32 || unit->unk_102 == 0x3C) {
            UpdateProjectileEffect(unit, unit->list, unit->unk_1CC, unit->unk_1D4);
        }
    }

    idx = unit->unk_108;
    if ((unit->unk_0F4 == 0x32 || unit->unk_0F4 == 0x4B) && idx == 0) {
        unit->unk_080 = unit->unk_11C;
        unit->unk_084 = unit->unk_120;
        unit->unk_088 = unit->unk_124;
        fn_8001F770(unit);
        unit->unk_080 = unit->unk_11C;
        unit->unk_084 = unit->unk_120;
        unit->unk_088 = unit->unk_124;
    }

    if (idx != 0) {
        s16 n = *idx;

        if (n != 0) {
            ((void (*)(Unit *, u32 *, s16)) lbl_11_data_1A78[unit->unk_10C + n * 2])
                (unit, lbl_11_data_1A78, unit->unk_10C);
        }
    }
}

/* ---- ContinueFadeIn ---- */
void ContinueFadeIn(u8 *p) {
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_166C * FrameDeltaTime + *(f32 *)(p + 0x1D8);
    if (!(*(f32 *)(p + 0x1D8) >= lbl_11_rodata_165C)) {
        return;
    }
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_165C;
    *(u32 *)(p + 0x110) &= 0xFFFFFFFB;
    *(u32 *)(p + 0x34) = *(u32 *)(p + 0x34) + 1;
}

/* ---- BeginFadeOut ---- */
void BeginFadeOut(u8* p) {
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_1658;
    *(u32 *)(p + 0x110) |= 4;
    *(u32 *)(p + 0x34) = *(u32 *)(p + 0x34) + 1;
}

/* ---- ContinueFadeOut ---- */
void ContinueFadeOut(u8 *obj) {
    if (lbl_11_rodata_165C == *(f32 *)(obj + 0x1D8)) {
        return;
    }
    *(f32 *)(obj + 0x1D8) = lbl_11_rodata_166C * FrameDeltaTime + *(f32 *)(obj + 0x1D8);
    if (!(*(f32 *)(obj + 0x1D8) >= lbl_11_rodata_165C)) {
        return;
    }
    *(f32 *)(obj + 0x1D8) = lbl_11_rodata_165C;
    *(u32 *)(obj + 0x110) &= 0xFFFFFFFB;
}
