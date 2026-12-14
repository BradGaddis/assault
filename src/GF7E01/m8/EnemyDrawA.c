#include "m8/m8_types.h"

extern f32 lbl_11_rodata_7FC;
extern f32 lbl_11_rodata_828;
extern f32 lbl_11_rodata_834;
extern f32 lbl_11_rodata_838;
extern f32 lbl_11_rodata_83C;
extern f32 lbl_11_rodata_840;
extern f32 lbl_11_rodata_844;
extern f32 lbl_11_rodata_848;
extern f32 lbl_11_rodata_84C;
extern f32 lbl_11_rodata_850;
extern f32 lbl_11_rodata_854;
extern u32 lbl_802A2B50[3];

extern void fn_80070C78(void *dst, f32 a, f32 b);
extern f32  fn_80070B80(void);
extern void BeginEffectRender(void *obj);
extern void fn_800159AC(void *dst, void *src);
extern void fn_8015D1C4(void);
extern void fn_8015D840(f32 x, f32 y, f32 z);
extern void fn_8015D484(u32 id);
extern void fn_8015D2A4(u32 id);
extern void fn_8015D660(u32 id);
extern void fn_8015D25C(void *p);
extern void fn_800148BC(void *dst, void *a, void *src);
extern void fn_8015D214(void *p);
extern void fn_80162108(u32 id);
extern void fn_801621B0(u32 id, f32 v);
extern void EndEffectRender(void *obj);

typedef struct {
    u32 id;
    u8 pad0[0xC];
    Vec3 pos;
    u8 pad1[4];
    u32 w0;
    u32 w1;
    u32 w2;
    u8 pad2[4];
    u8 sub[0x40];
} Entry;

void EnemyDrawA(u8 *arg0) {
    u8 tmp[0x40];
    Entry e[6] __attribute__((aligned(16)));
    f32 f31;

    fn_80070C78(arg0 + 0x80, *(volatile f32 *)(arg0 + 0xEC), lbl_11_rodata_828);
    f31 = fn_80070B80();
    if (!(f31 <= lbl_11_rodata_7FC)) {
        e[0].id = 0x68A;
        e[1].id = 0x68B;
        e[2].id = 0x68C;
        e[3].id = 0x68D;
        e[4].id = 0x68E;
        e[5].id = 0x690;
        BeginEffectRender(arg0);
        e[0].pos.z = e[0].pos.y = e[0].pos.x = lbl_11_rodata_7FC;
        e[1].pos.x = lbl_11_rodata_834;
        e[1].pos.y = lbl_11_rodata_838;
        e[1].pos.z = lbl_11_rodata_83C;
        e[2].pos.x = lbl_11_rodata_840;
        e[2].pos.y = e[1].pos.y;
        e[2].pos.z = e[1].pos.z;
        e[3].pos.x = lbl_11_rodata_844;
        e[3].pos.y = lbl_11_rodata_848;
        e[3].pos.z = lbl_11_rodata_84C;
        e[4].pos.x = lbl_11_rodata_850;
        e[4].pos.y = e[3].pos.y;
        e[4].pos.z = e[3].pos.z;
        e[5].pos.x = lbl_11_rodata_7FC;
        e[5].pos.y = lbl_11_rodata_828;
        e[5].pos.z = lbl_11_rodata_854;
        e[0].w0 = lbl_802A2B50[0];
        e[0].w1 = lbl_802A2B50[1];
        e[0].w2 = lbl_802A2B50[2];
        e[1].w0 = lbl_802A2B50[0];
        e[1].w1 = lbl_802A2B50[1];
        e[1].w2 = lbl_802A2B50[2];
        e[2].w0 = lbl_802A2B50[0];
        e[2].w1 = lbl_802A2B50[1];
        e[2].w2 = lbl_802A2B50[2];
        e[3].w0 = lbl_802A2B50[0];
        e[3].w1 = lbl_802A2B50[1];
        e[3].w2 = lbl_802A2B50[2];
        e[4].w0 = lbl_802A2B50[0];
        e[4].w1 = lbl_802A2B50[1];
        e[4].w2 = lbl_802A2B50[2];
        e[5].w0 = lbl_802A2B50[0];
        e[5].w1 = lbl_802A2B50[1];
        e[5].w2 = lbl_802A2B50[2];
        fn_800159AC(tmp, arg0 + 0x40);
        {
            s32 i;
            for (i = 0; i < 6; i++) {
                fn_8015D1C4();
                fn_8015D840(e[i].pos.x, e[i].pos.y, e[i].pos.z);
                fn_8015D484(e[i].w1);
                fn_8015D2A4(e[i].w0);
                fn_8015D660(e[i].w2);
                fn_8015D25C(e[i].sub);
            }
        }
        fn_800148BC(e[0].sub, e[0].sub, tmp);
        fn_800148BC(e[1].sub, e[1].sub, e[0].sub);
        fn_800148BC(e[2].sub, e[2].sub, e[0].sub);
        fn_800148BC(e[3].sub, e[3].sub, e[0].sub);
        fn_800148BC(e[4].sub, e[4].sub, e[0].sub);
        fn_800148BC(e[5].sub, e[5].sub, e[0].sub);
        if (lbl_11_rodata_828 == f31) {
            s32 i;
            for (i = 0; i < 6; i++) {
                fn_8015D214(e[i].sub);
                fn_80162108(e[i].id);
            }
        } else {
            s32 i;
            for (i = 0; i < 6; i++) {
                fn_8015D214(e[i].sub);
                fn_801621B0(e[i].id, f31);
            }
        }
        EndEffectRender(arg0);
    }
}
