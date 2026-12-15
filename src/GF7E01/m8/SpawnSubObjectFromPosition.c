#include "dolphin/types.h"
#include "main/game_object.h"
typedef struct {
    u8 pad0[0x20];
    void *unk20;
    u8 pad24[0x38 - 0x24];
    f32 unk38;
    u8 pad3C[0x40 - 0x3C];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    void *unk4C;
    u8 unk50;
    u8 pad51[0x54 - 0x51];
    void *unk54;
} Obj;
extern u8 *lbl_80386450;
extern void fn_80020288(void *, s32);
extern void UpdateEntrySubObject(void);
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
