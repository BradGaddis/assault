#include "dolphin/types.h"
#include "m2c_macros.h"

void *GetObjectDataEntry(u8, s16);                         /* extern */
extern M2C_UNK SpawnGlobalEffect();                       /* extern */
extern u8 *lbl_80386450;

void SpawnTimedEffectFromEntry(void *arg0, void *arg1) {
    s16 temp_ctr;
    s32 temp_ctr_2;
    s16 temp_r6;
    s16 temp_r6_2;
    u8 temp_r3_2;
    void *temp_r3;
    u8 *phi_r4;
    s16 phi_ctr;
    s32 phi_r7;
    u8 *phi_r4_2;
    s32 phi_ctr_2;
    s32 phi_r7_2;
    u32 b0;

    M2C_FIELD(arg0, s16 *, 8) = (s16) M2C_FIELD(arg1, s16 *, 4);
    M2C_FIELD(arg0, s16 *, 0x10) = (u16) M2C_FIELD(arg1, s16 *, 0x1A);
    M2C_FIELD(arg0, s8 *, 0x12) = (s8) (M2C_FIELD(arg1, u8 *, 0x16) & 7);
    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 0x19);
    M2C_FIELD(arg0, u8 *, 0x16) = (u8) M2C_FIELD(arg1, u8 *, 0x12);
    M2C_FIELD(arg0, u8 *, 0x13) = (u8) M2C_FIELD(arg1, u8 *, 0xD);
    M2C_FIELD(arg0, s16 *, 0x14) = -1;
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) (s8) M2C_FIELD(arg1, u8 *, 0x14);
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 0xF);
    M2C_FIELD(arg0, u8 *, 0x17) = (u8) M2C_FIELD(arg1, u8 *, 0x13);
    M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) & 0xFE);
    if (M2C_FIELD(arg0, s16 *, 8) != 0) {
        temp_r3 = GetObjectDataEntry(M2C_FIELD(arg0, u8 *, 0xE), M2C_FIELD(arg0, s16 *, 0xA));
        M2C_FIELD(temp_r3, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 0x11);
        b0 = M2C_FIELD(lbl_80386450, s16 *, 0x128) + M2C_FIELD(lbl_80386450, s16 *, 0x12A);
        if ((s8) M2C_FIELD(arg1, u8 *, 0x13) != 0) {
            M2C_FIELD(temp_r3, u8 *, 4) = (u8) (M2C_FIELD(temp_r3, u8 *, 4) | 8);
            if ((void *) lbl_80386450 != NULL) {
                temp_r3_2 = M2C_FIELD(arg1, u8 *, 0x13);
                if ((s8) temp_r3_2 == 1) {
                    temp_r6 = M2C_FIELD(lbl_80386450, s16 *, 0x128);
                    if ((temp_r6 < 0x14) != 0) {
                        phi_r4 = lbl_80386450;
                        phi_ctr = temp_r6;
                        phi_r7 = 1;
                        if ((temp_r6 > 0) != 0) {
                            do {
                                if ((u32) M2C_FIELD((u32) phi_r4, u32 *, 0x12C) == (u32) arg0) {
                                    phi_r7 = 0;
                                }
                                temp_ctr = phi_ctr - 1;
                                phi_r4 += 4;
                                phi_ctr = temp_ctr;
                            } while (temp_ctr != 0);
                        }
                        if (phi_r7 == 1) {
                            M2C_FIELD((lbl_80386450 + (temp_r6 * 4)), void **, 0x12C) = arg0;
                            M2C_FIELD(lbl_80386450, s16 *, 0x128) = (s16) (M2C_FIELD(lbl_80386450, s16 *, 0x128) + 1);
                        }
                    }
                } else if ((s8) temp_r3_2 == 2) {
                    temp_r6_2 = M2C_FIELD(lbl_80386450, s16 *, 0x12A);
                    if (temp_r6_2 < 0x14) {
                        phi_r4_2 = lbl_80386450;
                        phi_ctr_2 = temp_r6_2;
                        phi_r7_2 = 1;
                        if (temp_r6_2 > 0) {
                            do {
                                if ((u32) M2C_FIELD((u32) phi_r4_2, u32 *, 0x17C) == (u32) arg0) {
                                    phi_r7_2 = 0;
                                }
                                temp_ctr_2 = phi_ctr_2 - 1;
                                phi_r4_2 += 4;
                                phi_ctr_2 = temp_ctr_2;
                            } while (temp_ctr_2 != 0);
                        }
                        if (phi_r7_2 == 1) {
                            M2C_FIELD((lbl_80386450 + (temp_r6_2 * 4)), void **, 0x17C) = arg0;
                            M2C_FIELD(lbl_80386450, s16 *, 0x12A) = (s16) (M2C_FIELD(lbl_80386450, s16 *, 0x12A) + 1);
                        }
                    }
                }
            }
            if ((b0 == 0) && (b0 == 1)) {
                SpawnGlobalEffect(0);
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x17) = 0U;
        }
    }
}