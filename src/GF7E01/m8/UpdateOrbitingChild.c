#include "m8/m8_types.h"

extern f32 fn_8015F068(s32);
extern f32 fn_8015EFD0(s32);
extern void fn_8015EAE8(void *, void *);
extern void fn_8015E874(void *, void *, void *);
extern void fn_8015E8A8(void *, void *, void *);
extern f32 fn_8015ECE4(void *);
extern void ComputePitchYawFromEntry();
extern void fn_8015D1C4();
extern f32 fn_8015D484(u32);
extern void fn_8015D2A4(u32, f32);
extern void fn_801269FC(void *, void *);
extern void fn_8001F548(void *, u32);

__declspec(section ".data") extern const f32 lbl_11_rodata_8C8;
__declspec(section ".data") extern const f32 lbl_11_rodata_8F4;
__declspec(section ".data") extern const f32 lbl_11_rodata_904;
__declspec(section ".data") extern const f32 lbl_11_rodata_908;
__declspec(section ".data") extern const f32 lbl_11_rodata_90C;

typedef struct { u32 a, b, c; } Tri;
typedef struct { u32 a, b, c, d; } Quad;

void UpdateOrbitingChild(u8 *arg0) {
    Quad q40;
    Quad q30 __attribute__((aligned(16)));
    Tri  t;
    Vec3 v;
    f32 temp_f1;
    s32 i29;
    u8 *p31;

    p31 = *(u8 **)(arg0 + 0x10);
    ComputePitchYawFromEntry(&t, p31 + 0x70);
    i29 = (s32) ((lbl_11_rodata_904 * (lbl_11_rodata_908 * (f32) (*(s32 *)(arg0 + 0x100)))) / lbl_11_rodata_90C);
    v.x = *(f32 *)(p31 + 0xBC) * fn_8015F068(i29);
    temp_f1 = *(f32 *)(p31 + 0xBC) * fn_8015EFD0(i29);
    v.z = lbl_11_rodata_8C8;
    v.y = temp_f1;
    fn_8015D1C4();
    fn_8015D2A4(t.a, fn_8015D484(t.b));
    fn_8015EAE8(&v, &v);
    fn_8015E874(arg0 + 0x80, p31 + 0x60, &v);
    if (arg0 + 0x90 == NULL) {
        goto block_2;
    }
    *(u32 *)(arg0 + 0x90) = t.a;
    *(u32 *)(arg0 + 0x94) = t.b;
    *(s32 *)(arg0 + 0x98) = t.c;
block_2:
    fn_8015E874(arg0 + 0x80, arg0 + 0x80, arg0 + 0x120);
    fn_8015E874(arg0 + 0x120, arg0 + 0x120, arg0 + 0x130);
    if (*(u16 *)(p31 + 8) != 4) {
        goto block_7;
    }
    fn_801269FC(NULL, &q30);
    fn_8015E8A8(&q40, &q30, arg0 + 0x80);
    if (!(fn_8015ECE4(&q40) < lbl_11_rodata_8F4)) {
        goto block_6;
    }
    if (*(s32 *)(p31 + 0xC4) != 0) {
        goto block_7;
    }
    fn_8001F548(arg0, 0U);
    *(s32 *)(p31 + 0xC4) = *(s32 *)(p31 + 0xC4) | (1 << *(s32 *)(arg0 + 0x100));
    return;
block_6:
    *(s32 *)(p31 + 0xC4) = *(s32 *)(p31 + 0xC4) & ~(1 << *(s32 *)(arg0 + 0x100));
block_7:
    return;
}
