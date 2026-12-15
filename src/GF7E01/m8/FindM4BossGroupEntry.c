#include "dolphin/types.h"
#include "m2c_macros.h"

void *FindObjectByKey(u8);
extern s32 CheckProximityId(s32);
extern M2C_UNK SpawnQueuedEffect(s32, s32, s32, s32);

s32 FindM4BossGroupEntry(void *arg0, s32 arg1) {
    s32 spC;
    s32 sp8;
    s32 idx;
    s32 idx2;
    s32 total;
    s32 value;
    s32 mask;
    s32 count;
    s32 ctr;
    u8 *base;
    u8 *table;
    u8 *entry;
    u8 *entry2;
    void *state;
    void *obj;
    u8 *objBase;
    u8 *itemBase;
    s16 *ids;
    s16 *ids2;
    s16 *ids3;
    s32 id;

    state = FindObjectByKey(M2C_FIELD(arg0, u8 *, 0xE));
    if (state == NULL) {
        return -1;
    }
    id = M2C_FIELD(arg0, s16 *, 0xA);

    if (&spC == NULL) {
        goto skipC;
    }
    spC = -1;
skipC:
    if (&sp8 == NULL) {
        goto skip8;
    }
    sp8 = 0;
skip8:

    obj = FindObjectByKey(M2C_FIELD(arg0, u8 *, 0xE));
    if (obj == NULL) {
        idx = -1;
        goto checkIdx;
    }
    base = M2C_FIELD(obj, u8 **, 4);
    count = M2C_FIELD(base, s32 *, 0x10);
    if (count == 0) {
        idx = -1;
        goto checkIdx;
    }
    table = base + count;
    idx = 0;
    entry = (u8 *) table + 0x10;
    total = M2C_FIELD(table, s32 *, 0);
    goto search1cond;

search1body:
    ctr = (s8) M2C_FIELD(entry, u8 *, 4);
    ids = (s16 *) (base + M2C_FIELD(entry, s32 *, 0));
    for (; ctr > 0; ctr--) {
            if (id == (s16) *ids) {
                if (&spC != NULL) {
                    spC = (s8) M2C_FIELD(entry, u8 *, 5);
                }
                if (&sp8 != NULL) {
                    sp8 = (s8) M2C_FIELD(entry, u8 *, 6);
                }
                goto checkIdx;
            }
        ids += 1;
    }
    idx += 1;
    entry += 8;
search1cond:
    if (idx < total) {
        goto search1body;
    }
    idx = -1;

checkIdx:
    if (idx < 0) {
        return -1;
    }
    if (spC < 0) {
        return -1;
    }
    if (CheckProximityId(sp8) < 0) {
        return -1;
    }
    mask = 1 << idx;
    if ((M2C_FIELD(state, s32 *, 0x14) & mask) != 0) {
        return -1;
    }

    idx2 = idx;
    if (idx2 >= 0) {
        goto search2start;
    }
    id = M2C_FIELD(arg0, s16 *, 0xA);
    obj = FindObjectByKey(M2C_FIELD(arg0, u8 *, 0xE));
    if (obj == NULL) {
        idx2 = -1;
        goto checkIdx2;
    }
    base = M2C_FIELD(obj, u8 **, 4);
    count = M2C_FIELD(base, s32 *, 0x10);
    if (count == 0) {
        idx2 = -1;
        goto checkIdx2;
    }
    table = base + count;
    idx2 = 0;
    entry2 = (u8 *) table + 0x10;
    total = M2C_FIELD(table, s32 *, 0);
    goto search2cond;

search2body:
    count = (s8) M2C_FIELD(entry2, u8 *, 4);
    ids2 = (s16 *) (base + M2C_FIELD(entry2, s32 *, 0));
    for (; count > 0; count--) {
        if (id == (s16) *ids2) {
            goto checkIdx2;
        }
        ids2 += 1;
    }
    idx2 += 1;
    entry2 += 8;
search2cond:
    if (idx2 < total) {
        goto search2body;
    }
    idx2 = -1;

checkIdx2:
    if (idx2 < 0) {
        value = -1;
        goto doneValue;
    }
search2start:
    obj = FindObjectByKey(M2C_FIELD(arg0, u8 *, 0xE));
    if (obj == NULL) {
        value = -1;
        goto doneValue;
    }
    objBase = M2C_FIELD(obj, u8 **, 4);
    count = M2C_FIELD(objBase, s32 *, 0x10);
    if (count == 0) {
        value = -1;
        goto doneValue;
    }
    value = 0;
    entry = objBase + (count + 0x10 + (idx2 << 3));
    count = (s8) M2C_FIELD(entry, u8 *, 4);
    ids3 = (s16 *) (objBase + M2C_FIELD(entry, s32 *, 0));
    if (count <= 0) {
        goto doneValue;
    }
    itemBase = M2C_FIELD(obj, u8 **, 8);
    do {
        u8 *item = itemBase + (*ids3 * 0xC);
        if ((M2C_FIELD(item, u8 *, 4) & 4) != 0) {
            value += (s16) M2C_FIELD(item, s16 *, 0) + (s8) M2C_FIELD(item, u8 *, 0xA) - ((s8) M2C_FIELD(item, u8 *, 8) + (s8) M2C_FIELD(item, u8 *, 9));
        } else {
            value += 1;
        }
        ids3 += 1;
    } while (--count != 0);

doneValue:
    if (value != 0) {
        return -1;
    }
    M2C_FIELD(state, s32 *, 0x14) = M2C_FIELD(state, s32 *, 0x14) | mask;
    SpawnQueuedEffect(arg1, spC, 0, idx);
    return 0;
}
