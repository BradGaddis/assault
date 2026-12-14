#include "main/game_object.h"
#include "main/game_render.h"
#include "m8/m8_effects.h"
#include "m8/m8_types.h"

/*
 * Draw one model instance for an m8 object.
 *
 * `id` indexes the model-variant table at lbl_11_data_1D50 (0x14-byte
 * records: primary/alternate model id, optional custom draw callback, part
 * table, flags). The routine resolves the variant, picks the model id from
 * the current fade, applies the render matrix, wraps the draw in the effect
 * pipeline and then either calls the variant's custom callback, draws the
 * model through the part table, or just plays the model's sound.
 */

typedef struct {
    u16 model;   /* +0x00 primary model id */
    u16 alt;     /* +0x02 alternate model id */
    s32 cb;      /* +0x04 custom draw callback (0 = none) */
    void *parts; /* +0x08 part table for fn_80093594 */
    s32 unk0C;
    u8 flags;    /* +0x10 bit1 = skip fade calculation */
    u8 pad[3];
} ModelVariant;

extern u16 lbl_11_data_1D50[];
extern u8 *lbl_80386450; /* active effect/render context */
extern const f32 lbl_11_rodata_15C8; /* 1.0 */
extern const f32 lbl_11_rodata_15D8; /* 0.0 */

extern f32 fn_80070C78(void *dst, f32 a, f32 b);
extern void fn_80011C68(void *dst, void *src);
extern void fn_80093594(void *dst, void *a, void *b, void *c);
extern void fn_8008C92C(void *, void *, void *, void *, s32, s32, s32);
extern void fn_80019BE0(void);
extern void fn_80019A1C(s32);
extern void fn_80019C50(void *);
extern void fn_80019808(s32, void *, void *);
extern void fn_800198B8(void);
extern void fn_80019B90(void);
extern void *GetTableValueByKey(s32);
extern void *GetTableValueByKeyB(s32);
extern void fn_80093448(s32, void *, void *, void *, void *);
extern void fn_8009338C(s32, void *, void *, void *, void *, f32);
extern void fn_80162108(s32);
extern void fn_801621B0(s32, f32);

void DrawModelInstance(u8 *self, s32 id, u8 *node, u8 *a, u8 *b, void *mtx) {
    Vec4 v __attribute__((aligned(16)));
    Vec4 tmp __attribute__((aligned(16)));
    u8 bbuf[0x10] __attribute__((aligned(16)));
    u8 abuf[0x10] __attribute__((aligned(16)));
    u8 cbuf[0x18];
    u8 mtxCopy[0x30];
    u8 partBuf[0x3c0];
    void *parts;
    u32 model;
    u8 *g;
    u16 *tbl;
    f32 fade;

    tbl = lbl_11_data_1D50;
    g = lbl_80386450;
    model = *(u16 *) ((u8 *) tbl + id * 0x14);
    if (!(*(u8 *) ((u8 *) tbl + id * 0x14 + 0x10) & 2)) {
        fn_80160E14(model, -1, &tmp);
        v.x = tmp.x;
        v.y = tmp.y;
        v.z = tmp.z;
        v.x += *(f32 *) (self + 0x80);
        v.y += *(f32 *) (self + 0x84);
        v.z += *(f32 *) (self + 0x88);
        fade = fn_80070C78(&v, tmp.w, lbl_11_rodata_15C8);
    } else {
        fade = lbl_11_rodata_15C8;
    }

    if (fade <= lbl_11_rodata_15D8) {
        *(f32 *) (g + 0x1EC) = lbl_11_rodata_15C8;
        return;
    }

    if (fade <= *(f32 *) (lbl_80386450 + 0x1E0) ||
        *(u16 *) ((u8 *) tbl + id * 0x14 + 2) == 0) {
        model = *(u16 *) ((u8 *) tbl + id * 0x14);
    } else if (fade <= lbl_11_rodata_15C8) {
        if (*(u16 *) ((u8 *) tbl + id * 0x14 + 2) != 0) {
            model = *(u16 *) ((u8 *) tbl + id * 0x14 + 2);
        } else {
            model = *(u16 *) ((u8 *) tbl + id * 0x14);
        }
    }

    if (*(s16 *) (self + 0xDE) <= 0) {
        *(u8 *) (lbl_80386450 + 0x1D8) = 1;
    }

    if (mtx == NULL) {
        fn_8015D214(self + 0x40);
        fn_80011C68(mtxCopy, self + 0x40);
    } else {
        fn_8015D214(mtx);
        fn_80011C68(mtxCopy, mtx);
    }

    if (node == NULL && a != NULL && b != NULL) {
        fn_80093594(partBuf, a, b,
                    *(void **) ((u8 *) &lbl_11_data_1D50[id * 10] + 8));
        node = partBuf;
    }

    if (lbl_80386450 != NULL) {
        fn_8008C92C(self + 0x80, cbuf, bbuf, abuf, 0, 0x10, 0);
        fn_80019BE0();
        fn_80019A1C(0);
        fn_80019C50(abuf);
        fn_80019808(0, bbuf, cbuf);
        fn_8001FD28(self);
    }

    if (*(u32 *) ((u8 *) &lbl_11_data_1D50[id * 10] + 4) == 0) {
        parts = GetTableValueByKey(id);
        if (node != NULL && parts != NULL) {
            if (lbl_11_rodata_15C8 == *(f32 *) (g + 0x1EC)) {
                fn_80093448(model, mtxCopy, parts, node, GetTableValueByKeyB(id));
            } else {
                fn_8009338C(model, mtxCopy, parts, node, GetTableValueByKeyB(id),
                            *(f32 *) (g + 0x1EC));
            }
        } else {
            if (lbl_11_rodata_15C8 == *(f32 *) (g + 0x1EC)) {
                fn_80162108(model);
            } else {
                fn_801621B0(model, *(f32 *) (g + 0x1EC));
            }
        }
    } else {
        *(s32 *) (lbl_80386450 + 0x1DC) = model;
        ((void (*)(u8 *, s32, u8 *)) * (u32 *) ((u8 *) &lbl_11_data_1D50[id * 10] + 4))(
            self, id, lbl_80386450);
    }

    if (lbl_80386450 != NULL) {
        fn_8001FCF0(self);
        fn_800198B8();
        fn_80019B90();
    }
    *(f32 *) (g + 0x1EC) = lbl_11_rodata_15C8;
}
