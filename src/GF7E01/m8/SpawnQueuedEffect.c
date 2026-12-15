#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

#undef M2C_FIELD
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(void *)(expr) + (offset)))

typedef struct {
    u32 a;
    s32 b;
} Ent;

extern s32 DispatchObjectSpawnRequest(u32, u32, s32, s32, s32, s32 *, s32);
extern void FlushQueuedEffect();
extern u32 lbl_802A2B50;
extern u8 *lbl_80386450;

extern u8 *fn_8001F46C(s32, u8);
extern void fn_80020288(u8 *, s32);

s32 SpawnQueuedEffect(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    Ent *e;
    s32 i;
    s32 found;
    s32 ret;
    u8 *t;
    u8 *obj;
    s32 sp[3] __attribute__((aligned(16)));

    found = 0;
    ret = 0;
    if ((arg1 == 0x19) || (arg1 == 0x1A)) {
        e = (Ent *) (lbl_80386450 + 0x714);
        for (i = 0; i < 0x20; i++) {
            if ((e->a == 0) && (e->b == 0)) {
                break;
            }
            if ((e->b == -1) && (e->a == arg2)) {
                found = 1;
                break;
            }
            if (((u32) (e->a + 0x10000) == 0xFFFF) && (e->b == arg3)) {
                found = 1;
                break;
            }
            e++;
        }
        if (found == 0) {
            t = fn_8001F46C(arg0, (u8) arg1);
            if (t != 0) {
                obj = (u8 *)CreateObject(ObjectArena, M2C_FIELD(lbl_80386450, u32 *, 0x10C), -1, 0x50);
                if (obj != 0) {
                    fn_80020288(obj, 0);
                    M2C_FIELD(obj, void **, 0x20) = (void *) FlushQueuedEffect;
                    M2C_FIELD(obj, s32 *, 0x3C) = M2C_FIELD(t, u8 *, 4);
                    M2C_FIELD(obj, s32 *, 0x40) = M2C_FIELD(t, s32 *, 0);
                    M2C_FIELD(obj, u8 **, 0x38) = t;
                    M2C_FIELD(obj, u32 *, 0x48) = arg2;
                    M2C_FIELD(obj, s32 *, 0x4C) = arg3;
                }
            }
            return (s32) t;
        }
    } else {
        sp[0] = M2C_FIELD(&lbl_802A2B50, s32 *, 0);
        sp[1] = M2C_FIELD(&lbl_802A2B50, s32 *, 4);
        sp[2] = M2C_FIELD(&lbl_802A2B50, s32 *, 8);
        ret = DispatchObjectSpawnRequest(M2C_FIELD(lbl_80386450, u32 *, 0x10C), arg2, 3, arg1, arg0, sp, 0);
    }
    return ret;
}
