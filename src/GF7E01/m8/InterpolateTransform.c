#include "dolphin/types.h"

extern void fn_8015E8A8(void *, void *, void *);
extern void fn_8015D1C4(void);
extern void fn_8015D484(u32);
extern void fn_8015D2A4(u32);
extern void fn_8015D660(u32);
extern void fn_8015EAE8(void *, void *);
extern void fn_8015E874(void *, void *, void *);

void InterpolateTransform(void *a, void *b, u32 *c) {
    u8 buf[0x10] __attribute__((aligned(16)));

    fn_8015E8A8(buf, a, b);
    fn_8015D1C4();
    fn_8015D484(c[1]);
    fn_8015D2A4(c[0]);
    fn_8015D660(c[2]);
    fn_8015EAE8(buf, buf);
    fn_8015E874(a, buf, b);
}
