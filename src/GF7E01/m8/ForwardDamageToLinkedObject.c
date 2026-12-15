#include "dolphin/types.h"

/* Breakable scene prop spawned by SpawnObjectFromTableEntry (0x240 bytes).
 * +0x220 caches the linked boss/state object installed when the prop was
 * created and +0x224 keeps the id word that the link must still carry. */
typedef struct {
    u8 pad0[0x220];
    u32 linkedState;
    u32 linkedId;
} SceneProp;

/* Hit record: +0x2A is the damage kind byte shared by the other m8 damage
 * callbacks (AbsorbHitCallback, DamageAndKnockback, ...). */
typedef struct {
    u8 pad0[0x2A];
    u8 damageKind;
} HitInfo;

extern u32 fn_80057218(u32 *, HitInfo *, u32);
extern u32 fn_8001F928(SceneProp *, HitInfo *, u32);

u32 ForwardDamageToLinkedObject(SceneProp *self, const HitInfo *hit, u32 damage) {
    u32 *state;

    if (hit->damageKind != 0) {
        return 0;
    }
    state = (u32 *) self->linkedState;
    if (state != 0 && *state == self->linkedId) {
        state = (u32 *) self->linkedState;
    } else {
        state = 0;
    }
    if (state != 0) {
        fn_80057218(state, (HitInfo *) hit, damage);
    }
    return fn_8001F928(self, (HitInfo *) hit, damage);
}
