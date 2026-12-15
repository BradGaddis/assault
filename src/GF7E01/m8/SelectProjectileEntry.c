#include "dolphin/types.h"
#include "m2c_macros.h"

typedef struct {
    s16 unk0;
    s16 count;
    u8 pad[0x1C];
} Node;

typedef struct {
    u8 pad0[4];
    u32 f4;
    u32 f8;
} Obj;

typedef struct {
    s16 unk0;
    u8 pad2[2];
    u8 flags;
    u8 pad5[5];
    s8 unkA;
} Hit;

extern s32 FindTableEntry(u8, s16, s32);
extern void *GetObjectValueByKeyA(u8);
extern u8 *GetObjectDataEntry(u8, s16);
extern u8 *lbl_80386450;

s16 SelectProjectileEntry(u32 arg0, u8 *arg1, f32 *arg2) {
    void *r31;
    u8 *r30;
    Hit *p;
    u8 *hdr;
    u8 *ent;
    u8 id;
    s16 n;
    u32 flags;
    s32 cnt;
    s32 k;
    s32 ok;

    if (arg1 == NULL) {
        return -1;
    }
    r31 = (void *) FindTableEntry(arg1[0xE], *(s16 *) (arg1 + 0xA), 4);
    if (r31 == NULL) {
        return -1;
    }
    M2C_FIELD(lbl_80386450, f32 *, 0x6F0) = arg2[0];
    M2C_FIELD(lbl_80386450, f32 *, 0x6F4) = arg2[1];
    M2C_FIELD(lbl_80386450, f32 *, 0x6F8) = arg2[2];
    id = arg1[0xE];
    n = *(s16 *) ((u8 *) r31 + 4);
    r30 = (u8 *) GetObjectValueByKeyA(id);
    if (r30 == NULL) {
        ok = 0;
    } else if (M2C_FIELD(r30, s32 *, 4) == 0) {
        ok = 0;
    } else {
        p = (Hit *) GetObjectDataEntry(id, n);
        flags = p->flags;
        if (flags & 4) {
            ok = 0;
        } else if (!(flags & 0x20) && ((s32) p->unk0 + (s8) p->unkA) == 1) {
            ok = 0;
        } else {
            hdr = r30 + *(u32 *) (r30 + M2C_FIELD(r30, u32 *, 8) + (n << 2));
            cnt = ((Node *) hdr)->count;
            ent = hdr + 0x20;
            for (k = 0; k < cnt; k++) {
                if (*(s16 *) ent == 5) {
                    if ((s8) (u32) ent[0x12] != 0) {
                        if (((s32) p->unk0 + (s8) p->unkA) >= (s8) (u32) ent[0x12]) {
                            ok = 0;
                            goto done;
                        }
                        *(u8 *) ((u8 *) p + 4) = *(volatile u8 *) ((u8 *) p + 4) | 0x20;
                    }
                    ok = 1;
                    goto done;
                }
                ent += 0x20;
            }
            ok = 0;
        }
    }
done:
    if (ok != 0) {
        return *(s16 *) ((u8 *) r31 + 8);
    }
    return -1;
}
