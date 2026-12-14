#include "dolphin/types.h"

extern u8* lbl_80386450;
typedef struct { s32 key; s32 val0; s32 val; u8 pad[4]; } Entry;
typedef struct { u8 pad[0x244]; s32 n; Entry* arr; } Obj;
extern s32 GetObjectTypeId(void* a);
s32 GetTableValueForObjectB(void* a) {
    Obj* o = (Obj *)lbl_80386450;
    Entry* e;
    s32 n, key;
    if (o == 0) return 0;
    e = o->arr;
    if (e == 0) return 0;
    key = GetObjectTypeId(a);
    n = o->n;
    for (; n > 0; n--) {
        if (e->key == key) return e->val;
        e++;
    }
    return 0;
}
