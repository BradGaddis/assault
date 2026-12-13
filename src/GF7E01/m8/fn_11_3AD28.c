typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u16 id;
    u8 pad0[0xe];
    u8 flag;
    u8 pad1[3];
} T20;

extern u8 *lbl_80386450;
extern T20 lbl_11_data_1D50[];
extern u8 lbl_11_rodata_15EC[];

extern void fn_80160E14(s32, s32, u8 *);
extern void fn_11_3AE0C(u8 *, u8 *, u32, f32);

void fn_11_3AD28(u8 *p, u8 *q)
{
    u8 buf[0x10] __attribute__((aligned(16)));
    u8 *g;
    s32 n;
    s32 v;

    if (p == 0) {
        return;
    }
    g = lbl_80386450;
    if (g == 0) {
        return;
    }
    n = *(s16 *) (q + 8);
    if ((lbl_11_data_1D50[n].flag & 1) == 0) {
        return;
    }
    v = *(s32 *) (g + 0x6e4);
    if (v % 4 == 0) {
        fn_80160E14(lbl_11_data_1D50[n].id, -1, buf);
        fn_11_3AE0C(p, p + 0x80, 0, *(f32 *) lbl_11_rodata_15EC * *(f32 *) (buf + 0xc));
        *(u32 *) (lbl_80386450 + 0x6e4) = 0;
    }
    *(u32 *) (lbl_80386450 + 0x6e4) += 1;
}
