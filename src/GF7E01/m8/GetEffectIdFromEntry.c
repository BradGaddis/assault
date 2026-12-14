#include "dolphin/types.h"

typedef struct Arg {
    /* 0x00 */ u8 pad00[8];
    /* 0x08 */ s16 f08;
    /* 0x0A */ s16 f0A;
    /* 0x0C */ u8 pad0C[2];
    /* 0x0E */ u8 f0E;
    /* 0x0F */ u8 pad0F[8];
    /* 0x17 */ s8 f17;
} Arg;

typedef struct Ctl {
    /* 0x000 */ u8 pad000[0xC4];
    /* 0x0C4 */ u8 f0C4;
    /* 0x0C5 */ u8 pad0C5[0xB];
    /* 0x0D0 */ s16 f0D0;
    /* 0x0D2 */ s16 f0D2;
    /* 0x0D4 */ u8 pad0D4[0x48];
    /* 0x11C */ s32 f11C;
} Ctl;

extern Ctl *lbl_80386450;

s32 IsSpecialObjectId(s16);
u8 *GetObjectValueByKeyA(u8);

s32 GetEffectIdFromEntry(Arg *arg0) {
    u8 *q;
    u8 *b;
    s16 *t;
    s32 n;
    s32 k;
    u8 r5;
    u8 r6;

    if (lbl_80386450 == NULL) {
        return 0;
    }
    if (arg0 == NULL) {
        return 0;
    }
    if ((*arg0).f08 == 0x56) {
        return 0x14;
    }
    if ((*arg0).f08 == 0x57) {
        return 0x14;
    }
    if (arg0->f08 == 0x38) {
        return 0x13;
    }
    if (lbl_80386450->f11C == 1) {
        if (arg0->f17 == 0) {
            return ((IsSpecialObjectId(arg0->f08) != 0) ? 2 : 0);
        }
        {
            s32 v = IsSpecialObjectId(arg0->f08) != 0 ? 3 : 1;
            if (v == 1) {
                return 1;
            }
        }
        return 2;
    }
    r5 = arg0->f0E;
    r6 = lbl_80386450->f0C4;
    if (r5 != r6) {
        return ((IsSpecialObjectId(arg0->f08) != 0) ? 2 : 0);
    }
    {
        s32 sw = lbl_80386450->f0D0;
        if (sw == 2) {
        q = GetObjectValueByKeyA(r5);
        b = q + *(u32 *)(q + 0x10) + 0x10;
        b = b + ((s32)lbl_80386450->f0D2 << 3);
        n = *(s8 *)(b + 4);
        t = (s16 *)(q + *(u32 *)b);
        for (k = n; k != 0; k--) {
            if (*t == arg0->f0A) {
                return IsSpecialObjectId(arg0->f08) ? 3 : 1;
            }
            t++;
        }
        return ((IsSpecialObjectId(arg0->f08) != 0) ? 2 : 0);
        return ((IsSpecialObjectId(arg0->f08) != 0) ? 2 : 0);
        } else if (sw == 0) {
        if (IsSpecialObjectId(arg0->f08) != 0) { return 3; }
        return 1;
        } else if (sw == 1) {
        if (r6 == r5) {
            if (IsSpecialObjectId(arg0->f08) != 0) { return 3; }
            return 1;
        }
        if (IsSpecialObjectId(arg0->f08) != 0) { return 2; }
        return 0;
        } else {
        return ((IsSpecialObjectId(arg0->f08) != 0) ? 2 : 0);
        }
    }
}
