#include "dolphin/types.h"
#include "m2c_macros.h"

extern M2C_UNK SetPositionFromIndex();                /* extern */
extern M2C_UNK SpawnTimedEffectFromEntry();                /* extern */
extern M2C_UNK JitterPosition();    /* extern */
extern M2C_UNK FindNextPathPoint();                 /* extern */
extern M2C_UNK DispatchObjectSpawnRequest(); /* extern */
extern M2C_UNK lbl_802A2B50;
extern void *lbl_80386450;

void SpawnEffectAtPositionA(u32 arg0, u8 *arg1, void *arg2, s16 arg3) {
    u8 sp_frame[64] __attribute__((aligned(16)));
#define arg_sp0 (*(void* *)(sp_frame - 0x10))
#define arg_sp10 (*(f32 *)(sp_frame + 0x0))
#define arg_sp14 (*(f32 *)(sp_frame + 0x4))
#define arg_sp18 (*(M2C_UNK *)(sp_frame + 0x8))
#define arg_sp30 (*(s32 *)(sp_frame + 0x20))
#define arg_sp34 (*(s32 *)(sp_frame + 0x24))
#define arg_sp38 (*(s32 *)(sp_frame + 0x28))
#define arg_sp40 (*(f32 *)(sp_frame + 0x30))
#define arg_sp44 (*(f32 *)(sp_frame + 0x34))
#define arg_sp48 (*(f32 *)(sp_frame + 0x38))

    u32 temp_r0_2;
    u8 temp_r0;
    u8 *temp_r3;
    u32 phi_r29;

    SpawnTimedEffectFromEntry(arg1, arg2);
    M2C_FIELD(arg1, s16 *, 8) = (s16) M2C_FIELD(arg2, s16 *, 4);
    M2C_FIELD(arg1, s16 *, 0xA) = arg3;
    M2C_FIELD(arg1, void **, 0x18) = arg2;
    temp_r3 = arg1 + (M2C_FIELD(arg2, s32 *, 0x1C) << 5);
    M2C_FIELD(arg1, void **, 0x1C) = temp_r3;
    phi_r29 = arg0;
    if ((s16) M2C_FIELD(temp_r3, s16 *, 0) == 9) {
        M2C_FIELD(arg1, s16 *, 0x14) = (s16) M2C_FIELD(temp_r3, s32 *, 4);
    }
    if (arg1 == NULL) {
        fn_801269FC(NULL, &arg_sp40);
    } else {
        temp_r0 = M2C_FIELD(arg1, u8 *, 0x13);
        switch ((s8) temp_r0) {
            case 0:
                if ((s16) M2C_FIELD(arg1, s16 *, 0x14) >= 0) {
                    SetPositionFromIndex(&arg_sp40);
                } else {
                    SetPositionFromIndex(&arg_sp40, 0);
                }
                break;
            case 1:
                fn_801268AC((u32) &arg_sp18, (u32) &arg_sp10, (u32) &arg_sp14, (u32) M2C_FIELD(arg1, s16 *, 0x10));
                JitterPosition(&arg_sp18, &arg_sp40, arg_sp10, arg_sp14);
                arg_sp44 += arg_sp14;
                break;
            case 2:
                fn_801268AC((u32) &arg_sp40, (u32) &arg_sp10, (u32) &arg_sp14, (u32) M2C_FIELD(arg1, s16 *, 0x10));
                arg_sp44 += arg_sp14;
                break;
            case 3:
                FindNextPathPoint(arg1, &arg_sp40);
                break;
            case 5:
                arg_sp40 = M2C_FIELD(lbl_80386450, f32 *, 0x6F0);
                arg_sp44 = M2C_FIELD(lbl_80386450, f32 *, 0x6F4);
                arg_sp48 = M2C_FIELD(lbl_80386450, f32 *, 0x6F8);
                break;
            case 6:
                fn_801268AC((u32) &arg_sp18, (u32) &arg_sp10, (u32) &arg_sp14, (u32) M2C_FIELD(arg1, s16 *, 0x10));
                JitterPosition(&arg_sp18, &arg_sp40, arg_sp10, arg_sp14);
                break;
        }
    }
    arg_sp30 = M2C_FIELD(&lbl_802A2B50, s32 *, 0);
    arg_sp34 = M2C_FIELD(&lbl_802A2B50, s32 *, 4);
    arg_sp38 = M2C_FIELD(&lbl_802A2B50, s32 *, 8);
    arg_sp34 = (M2C_FIELD(arg2, u8 *, 0x16) << 0xD) & 0xE000;
    temp_r0_2 = M2C_FIELD(lbl_80386450, u32 *, 0x10C);
    if (temp_r0_2 != 0U) {
        phi_r29 = temp_r0_2;
    }
    DispatchObjectSpawnRequest(phi_r29, arg1, M2C_FIELD(arg2, s16 *, 6), M2C_FIELD(arg2, s16 *, 4), &arg_sp40, &arg_sp30, 0);
}
