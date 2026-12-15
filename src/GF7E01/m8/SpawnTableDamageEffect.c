#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_8002010C();
extern void fn_80020288();
extern void fn_80094D18();
extern void fn_800950A4();
extern s16 GetTableValueByKey();
extern u32 GetTableValueByKeyB();
extern s32 GetTableSlotFieldA();
extern u32 GetTableSlotFieldB();
extern void SpawnTimedEffectFromEntry();
extern void SetObjectIdFromParam();
extern void SamplePositionCurve();
extern void DamageKnockbackAlt();
extern void NoOpStub_3FC9C();
extern void SetEffectParams();
extern void EffectUpdateDispatchAlt();

extern const f32 lbl_11_rodata_1658;
extern f32 lbl_11_rodata_165C;
extern f32 lbl_11_rodata_1660;
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern u8 lbl_80223460[];
extern u32 lbl_802A2B50[];

/* jumptable_11_data_1D10 (16 entries, index = unk4 - 0x23) resolved from the
 * data object's R_PPC_ADDR32 addends:
 *   0x23 -> 0x28 | 0x2a -> 0x2d | 0x2c,0x2d -> 0x2f | 0x32 -> 0x32
 *   everything else, and out of range -> the default 0x26 body. */
u8 *SpawnTableDamageEffect(s32 arg0, u8 *arg1, u8 *arg2, s16 arg3) {
    u8 *p;
    u8 *cur;
    u8 *obj;
    s16 snd;
    s16 idx;
    s16 kind;
    f32 vec[4] __attribute__((aligned(16)));

    p = (u8 *)CreateObject(ObjectArena, arg0, -1, 0x1F0);
    if (!p) {
        goto out;
    }

    snd = *(s16 *)(arg2 + 4);
    if (snd != 0) {
        switch (snd) {
        default:
            fn_8002010C(p, 4, 0x26);
            break;
        case 0x23:
            fn_8002010C(p, 4, 0x28);
            break;
        case 0x2A:
            fn_8002010C(p, 4, 0x2D);
            break;
        case 0x2C:
        case 0x2D:
            fn_8002010C(p, 4, 0x2F);
            break;
        case 0x32:
            fn_8002010C(p, 4, 0x32);
            break;
        }
    } else {
        fn_80020288(p, 0);
    }

    p[0xAC] = 2;
    *(u8 **)(p + 0x104) = arg1;
    *(s16 *)(p + 0x10E) = *(u32 *)(arg2 + 0x1C);
    SpawnTimedEffectFromEntry(arg1, arg2);
    *(s16 *)(p + 0x100) = arg3;
    *(s16 *)(arg1 + 0xA) = arg3;
    *(s16 *)(p + 0x102) = *(s16 *)(arg2 + 4);
    *(s16 *)(arg1 + 8) = *(s16 *)(arg2 + 4);
    *(s16 *)(p + 0xF4) = *(s16 *)(arg2 + 4);
    *(s32 *)(p + 0x34) = 0;
    *(f32 *)(p + 0x9C) = *(f32 *)(lbl_80223460 + 0);
    *(f32 *)(p + 0xA0) = *(f32 *)(lbl_80223460 + 4);
    *(f32 *)(p + 0xA4) = *(f32 *)(lbl_80223460 + 8);
    *(u32 *)(p + 0x90) = lbl_802A2B50[0];
    *(u32 *)(p + 0x94) = lbl_802A2B50[1];
    *(u32 *)(p + 0x98) = lbl_802A2B50[2];
    *(u32 *)(p + 0x94) = (*(u8 *)(arg2 + 0x16) << 0xD) & 0xE000;
    *(f32 *)(p + 0x1D8) = lbl_11_rodata_1658;
    *(void **)(p + 0x20) = (void *)EffectUpdateDispatchAlt;
    *(void **)(p + 0x28) = (void *)NoOpStub_3FC9C;

    if (*(s16 *)(arg2 + 4) != 0) {
        *(void **)(p + 0x2C) = (void *)SetEffectParams;
        *(u16 *)(p + 6) |= 1;
        if (*(s8 *)(arg2 + 0xD) == 0) {
            if (*(s16 *)(p + 0x10E) != 0) {
                *(s16 *)(p + 0x10C) = 0;
                *(u8 **)(p + 0x108) = *(u8 **)(p + 0x104) + (*(s16 *)(p + 0x10E) << 5);
                cur = *(u8 **)(p + 0x108);
            } else {
                *(u8 **)(p + 0x108) = NULL;
                cur = NULL;
            }
            if (cur != NULL) {
                kind = *(s16 *)cur;
                if (kind < 0xB) {
                    if (kind == 8) {
                    vec[0] = *(f32 *)(cur + 4);
                    vec[1] = *(f32 *)(cur + 8);
                    vec[2] = *(f32 *)(cur + 0xC);
                    *(s16 *)(arg1 + 0x14) = -1;
                    } else if (kind == 9) {
                        if (*(s8 *)(arg1 + 0x13) == 0) {
                            *(s16 *)(arg1 + 0x14) = *(u32 *)(cur + 4);
                        } else {
                            *(s16 *)(arg1 + 0x14) = -1;
                        }
                        SamplePositionCurve(arg1, vec);
                    }
                }
                *(u32 *)(p + 0x110) |= 4;
            }
        } else {
            if (*(s16 *)(p + 0x10E) != 0) {
                *(s16 *)(p + 0x10C) = 0;
                *(u8 **)(p + 0x108) = *(u8 **)(p + 0x104) + (*(s16 *)(p + 0x10E) << 5);
                cur = *(u8 **)(p + 0x108);
            } else {
                *(u8 **)(p + 0x108) = NULL;
                cur = NULL;
            }
            *(s16 *)(arg1 + 0x14) = -1;
            SamplePositionCurve(arg1, vec);
            *(f32 *)(p + 0x1D8) = lbl_11_rodata_165C;
            *(u32 *)(p + 0x110) &= ~4;
        }

        *(u16 *)(p + 0xC8) = 0xC100;
        *(void **)(p + 0xC4) = (void *)DamageKnockbackAlt;
        *(f32 *)(p + 0x80) = vec[0];
        *(f32 *)(p + 0x84) = vec[1];
        *(f32 *)(p + 0x88) = vec[2];
        *(f32 *)(p + 0x11C) = *(f32 *)(p + 0x80);
        *(f32 *)(p + 0x120) = *(f32 *)(p + 0x84);
        *(f32 *)(p + 0x124) = *(f32 *)(p + 0x88);
        SetObjectIdFromParam(p, arg1);
        *(f32 *)(p + 0x190) = lbl_11_rodata_1660;
        idx = *(s16 *)(p + 0x102);
        if (GetTableSlotFieldB(idx) != 0) {
            obj = (u8 *)CreateObject(ObjectArena, (u32)p, -1, 0x3F4);
            if (obj != NULL) {
                fn_80020288(obj, 0);
                fn_800950A4(obj + 0x40, GetTableValueByKeyB(idx), GetTableSlotFieldB(idx), GetTableSlotFieldA(idx));
                *(s16 *)(obj + 0x3C) = GetTableValueByKey(idx);
                fn_80094D18(obj + 0x40, 0);
            } else {
                obj = NULL;
            }
        } else {
            obj = NULL;
        }
        *(u32 *)(p + 0x114) = (u32)obj;
        *(s32 *)(p + 0x1DC) = 0;
    } else {
        if (*(s16 *)(p + 0x10E) != 0) {
            *(s16 *)(p + 0x10C) = 0;
            *(u8 **)(p + 0x108) = *(u8 **)(p + 0x104) + (*(s16 *)(p + 0x10E) << 5);
            cur = *(u8 **)(p + 0x108);
        } else {
            *(u8 **)(p + 0x108) = NULL;
            cur = NULL;
        }
    }

    *(u8 **)(p + 0x108) = cur;
    *(s16 *)(p + 0x10C) = 0;
    *(u32 *)(p + 0x110) = 0;
out:
    return p;
}

/* probe */