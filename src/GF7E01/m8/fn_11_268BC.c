#include "dolphin/types.h"

extern f32 lbl_11_rodata_11B0[];
extern const f32 lbl_11_rodata_11B4[];

extern void DrawModelInstance(void *, s32, void *, s32, s32, void *);
extern void SetFadeValue(void);
extern void EndEffectRender(void *);
extern void BeginEffectRender(void *);
extern void fn_8001FCF0(void *);
extern void fn_8001FD28(void *);
extern void fn_8015D1C4(void);
extern void fn_8015D214(void *);
extern void fn_8015D25C(void *);
extern void fn_8015D2A4(u32);
extern void fn_8015D484(u32);
extern void fn_8015D660(u32);
extern void fn_8015D840(f32, f32, f32);
extern void fn_80162108(s32);

void DrawBossSlot(u8 *arg0) {
    u8 sp_frame[52] __attribute__((aligned(16)));
#define arg_sp10 (*(M2C_UNK *)(sp_frame + 0x0))

    u32 temp_r3;
    u8 *temp_r30;
    u8 *phi_r31;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x214);
    if (temp_r3 != 0U) {
        phi_r31 = (unsigned char *) (temp_r3 + 0x38);
    } else {
        phi_r31 = arg0 + 0x21C;
    }
    if (lbl_11_rodata_11B4[0] != M2C_FIELD(arg0, f32 *, 0x1C8)) {
        SetFadeValue();
    }
    if (M2C_FIELD(arg0, u16 *, 0x12E) & 0x40) {
        temp_r30 = M2C_FIELD(arg0, void **, 0xC0);
        fn_8015D1C4();
        fn_8015D840(M2C_FIELD(arg0, f32 *, 0x80), M2C_FIELD(arg0, f32 *, 0x84),
                    M2C_FIELD(arg0, f32 *, 0x88));
        switch (M2C_FIELD(temp_r30, u8 *, 0x1C)) {
        case 2:
            fn_8015D840(M2C_FIELD(temp_r30, f32 *, 0x0), M2C_FIELD(temp_r30, f32 *, 0x4),
                        M2C_FIELD(temp_r30, f32 *, 0x8));
            break;
        }
        fn_8015D484(M2C_FIELD(arg0, u32 *, 0x94));
        fn_8015D2A4(M2C_FIELD(arg0, u32 *, 0x90));
        fn_8015D660(M2C_FIELD(arg0, u32 *, 0x98));
        switch (M2C_FIELD(temp_r30, u8 *, 0x1C)) {
        case 2:
            fn_8015D840(-M2C_FIELD(temp_r30, f32 *, 0x0),
                        -M2C_FIELD(temp_r30, f32 *, 0x4),
                        -M2C_FIELD(temp_r30, f32 *, 0x8));
            break;
        }
        fn_8015D25C(&arg_sp10);
        DrawModelInstance(arg0, M2C_FIELD(arg0, s16 *, 0xF4), phi_r31, 0, 0, &arg_sp10);
    } else {
        DrawModelInstance(arg0, M2C_FIELD(arg0, s16 *, 0xF4), phi_r31, 0, 0, NULL);
    }
    BeginEffectRender(arg0);
    fn_8001FD28(arg0);
    fn_8015D214((void *) (arg0 + 0x40));
    fn_8015D840(lbl_11_rodata_11B0[0], lbl_11_rodata_11B0[0], M2C_FIELD(arg0, f32 *, 0x1CC));
    fn_80162108(0x5AF);
    fn_8001FCF0(arg0);
    EndEffectRender(arg0);
}