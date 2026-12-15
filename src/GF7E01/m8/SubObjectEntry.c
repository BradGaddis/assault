#include "dolphin/types.h"
#include "main/game_object.h"
#include "m2c_macros.h"

extern f32 FrameDeltaTime;

typedef struct { u8 pad0[0x20]; void *unk20; u8 pad24[0x38 - 0x24]; f32 unk38; u8 pad3C[0x40 - 0x3C]; f32 unk40; f32 unk44; f32 unk48; void *unk4C; u8 unk50; u8 pad51[0x54 - 0x51]; void *unk54; } Obj;

extern u8 *lbl_80386450;
extern void fn_80020288();
extern void UpdateEntrySubObject(u8 *arg0);
extern s32 GetTableEntry16();
extern u8 * GetObjectDataEntry();
extern u32 GetTableSubEntryA();
extern void SpawnEntrySubObjects();
extern void SpawnQueuedEffect();
extern const f32 lbl_11_rodata_1530;
extern void UpdateTimedSfxObject(void *arg0);
extern void NoOpStub_392BC(void);
extern void AdjustObjectCounter();

/* ---- SpawnSubObjectFromPosition ---- */
void *SpawnSubObjectFromPosition(void *arg0, u8 *arg1, f32 *arg2) {
    u8 *g; Obj *o;
    g = lbl_80386450;
    if (g == 0) return 0;
    if (*(u32 *) (g + 0x10C) == 0) return 0;
    o = (Obj *)CreateObject(ObjectArena, *(u32 *) (g + 0x10C), -1, 0x60);
    if (o == 0) goto done;
    {
        u8 *pa = arg1; void *qa = arg0; f32 *va = arg2;
        fn_80020288(o, 0);
        o->unk20 = UpdateEntrySubObject;
        o->unk38 = (f32) * (s8 *) (pa + 7);
        o->unk4C = pa;
        o->unk40 = va[0];
        o->unk44 = va[1];
        o->unk48 = va[2];
        o->unk54 = qa;
        if (qa != 0) o->unk50 = *(u8 *) ((u8 *) qa + 0xE);
    }
done:
    return o;
}

/* ---- UpdateEntrySubObject ---- */
void UpdateEntrySubObject(u8 *arg0) {
    u8 *temp_r28;
    s16 temp_r0;
    u8 *temp_r3_3;
    u8 temp_r3;
    u8 u;
    s32 i;
    s32 r;

    temp_r28 = *(u8 **) (arg0 + 0x4C);
    *(f32 *) (arg0 + 0x38) = *(f32 *) (arg0 + 0x38) - FrameDeltaTime;
    if (*(f32 *) (arg0 + 0x38) > lbl_11_rodata_1530) {
        return;
    }
    temp_r0 = *(s16 *) (temp_r28 + 2);
    temp_r3 = *(u8 *) (arg0 + 0x50);
    switch (temp_r0) {
    case 0:
        GetObjectDataEntry(temp_r3, *(s16 *) ((u8 *) *(void **) (arg0 + 0x54) + 0xA));
        SpawnQueuedEffect(arg0 + 0x40, *(s16 *) (temp_r28 + 4), *(void **) (arg0 + 0x54), -1);
        break;
    case 1:
        u = temp_r3;
        if (GetTableSubEntryA(u, *(s16 *) (temp_r28 + 4)) != 0) {
            SpawnEntrySubObjects(0, u, *(s16 *) (temp_r28 + 4));
        }
        break;
    case 2:
        u = temp_r3;
        for (i = 0;; i++) {
            r = GetTableEntry16(u, *(s16 *) (temp_r28 + 4), i);
            if (r < 0) {
                break;
            }
            SpawnEntrySubObjects(0, u, r);
        }
        break;
    case 3:
        temp_r3_3 = GetObjectDataEntry(temp_r3, *(s16 *) (temp_r28 + 4));
        *(u8 *) (temp_r3_3 + 4) |= 4;
        break;
    case 4:
        u = temp_r3;
        for (i = 0;; i++) {
            r = GetTableEntry16(u, *(s16 *) (temp_r28 + 4), i);
            if (r < 0) {
                break;
            }
            temp_r3_3 = GetObjectDataEntry(u, r);
            *(u8 *) (temp_r3_3 + 4) |= 4;
        }
        break;
    }
    RemoveObjectChildren(ObjectArena, arg0);
    fn_8003CFD0(ObjectArena, arg0);
}

/* ---- SpawnTimedSfxObject ---- */
void SpawnTimedSfxObject(void *a, void *b, s32 c) {
    u8 *p;
    u8 *v;

    if (lbl_80386450 == 0) {
        return;
    }
    p = (u8 *)CreateObject(ObjectArena, (u32)a, -1, 0x40);
    if (p == 0) {
        return;
    }
    fn_80020288(p, 0);
    *(void **)(p + 0x20) = UpdateTimedSfxObject;
    *(void **)(p + 0x28) = NoOpStub_392BC;
    *(void **)(p + 0x3C) = b;
    if (c >= 0) {
        *(f32 *)(p + 0x38) = c;
    } else {
        *(f32 *)(p + 0x38) = -c * 0x3C;
    }
    v = *(u8 **)(p + 0x3C);
    AdjustObjectCounter(*(s16 *)(v + 0xA), *(u8 *)(v + 0xE), 3, 1, 0);
}

/* ---- NoOpStub_392BC ---- */
void NoOpStub_392BC(void) {}

/* ---- UpdateTimedSfxObject ---- */
void UpdateTimedSfxObject(void *arg0) {
    s32 var_r3;
    void *temp_r29;
    void *temp_r31;
    void *temp_r3;
    void *temp_r4;

    temp_r31 = M2C_FIELD(arg0, void **, 0x3C);
    temp_r29 = GetObjectDataEntry(M2C_FIELD(temp_r31, u8 *, 0xE), M2C_FIELD(temp_r31, s16 *, 0xA));
    var_r3 = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) - FrameDeltaTime);
    if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_11_rodata_1530) {
        var_r3 = 1;
    } else if (M2C_FIELD(temp_r29, u8 *, 6) & 1) {
        var_r3 = 1;
    }
    if (var_r3 == 1) {
        AdjustObjectCounter(M2C_FIELD(temp_r31, s16 *, 0xA), M2C_FIELD(temp_r31, u8 *, 0xE), 4, 1, 0);
        if (M2C_FIELD(temp_r29, u8 *, 4) & 0x40) {
            temp_r4 = (void *)(lbl_80386450 + (M2C_FIELD(temp_r31, s16 *, 8) * 2));
            M2C_FIELD(temp_r4, s16 *, 0xE8) = (s16) (M2C_FIELD(temp_r4, s16 *, 0xE8) - 1);
            temp_r3 = (void *)(lbl_80386450 + (M2C_FIELD(temp_r31, s16 *, 8) * 2));
            if (M2C_FIELD(temp_r3, s16 *, 0xE8) < 0) {
                M2C_FIELD(temp_r3, s16 *, 0xE8) = 0;
            }
        }
        RemoveObjectChildren((u32) ObjectArena, (u32) arg0);
        fn_8003CFD0((u32) ObjectArena, (u32) arg0);
    }
}
