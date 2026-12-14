#ifndef MAIN_GAME_OBJECT_H
#define MAIN_GAME_OBJECT_H

#include <dolphin/types.h>

/*
 * DOL object/actor runtime: arena allocation, object parameters and the
 * per-object callbacks.
 *
 * Filled in incrementally: only the symbols that m8 already calls are
 * declared so far.
 */

/* Generic DOL object block layout. */
#define OBJECT_ARENA_SIZE 0x80
#define OBJECT_BLOCK_SIZE 0x400
#define OBJECT_FREE_CALLBACK_OFFSET 0x28
/* CreateObject's childIndex argument: -1 appends after the last child. */
#define OBJECT_CHILD_APPEND (-1)

/*
 * DOL-owned object arena and allocator.  ObjectArena is a control block, not
 * payload storage: CreateObject walks four 0x1C-byte bucket records beginning
 * at +0xC, +0x28, +0x44 and +0x60.
 *
 * CreateObject(arena, parent, childIndex, size) takes the arena control block,
 * the object that owns the new block (NULL for a root), the child slot to
 * insert at (clamped to the parent's child count, -1 = append) and the payload
 * size.  It returns the zeroed block or 0.
 */
extern u8 ObjectArena[OBJECT_ARENA_SIZE];
u32 CreateObject(void *arena, u32 parent, s32 childIndex, u32 size);

/*
 * Object arena list helpers.
 *
 * RemoveObjectChildren unlinks each arena entry after `obj` whose depth is
 * deeper than the arena's current depth; fn_8003CFD0 removes one object and
 * reparents any surviving children.
 */
s32 RemoveObjectChildren();
s32 fn_8003CFD0();

/* Object life-cycle helpers around 0x8001FCF0. */
void fn_8001FCF0(void *obj);
void fn_8001FD28(void *obj);

/*
 * Spawn-callback registration in the object runtime.  The object table has
 * 0x120 slots and the mission-effect table has 0x16 slots.
 */
void RegisterObjectSpawnFunction(u16 id, void *spawn);
void UnregisterObjectSpawnFunction(u16 id);
void RegisterMissionEffectSpawnFunction(u16 id, void *spawn);
void UnregisterMissionEffectSpawnFunction(u16 id);

#endif // MAIN_GAME_OBJECT_H
