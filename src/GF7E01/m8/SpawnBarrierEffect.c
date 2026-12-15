#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"

extern void DrawBarrierEffect();
extern void UpdateBarrierEffect();
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_D58;
__declspec(section ".data") extern f32 lbl_11_rodata_E90;
__declspec(section ".data") extern const f32 lbl_11_rodata_E98;
__declspec(section ".data") extern f32 lbl_11_rodata_E9C;
__declspec(section ".data") extern f32 lbl_11_rodata_EA4;
__declspec(section ".data") extern f32 lbl_11_rodata_EAC;
__declspec(section ".data") extern f32 lbl_11_rodata_EB0;
__declspec(section ".data") extern f32 lbl_11_rodata_F38;
__declspec(section ".data") extern f32 lbl_11_rodata_F3C;
extern M2C_UNK lbl_80230734;
extern M2C_UNK lbl_80232E38;
extern M2C_UNK lbl_802A2B50;
extern s32 lbl_80385AFC;
extern volatile f32 FrameDeltaTime;

void SpawnBarrierEffect(void *arg0) {
    u32 sp10;
    u32 spC;
    f32 temp_f1;
    u32 sp8;
    s32 temp_r24;
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r31;
    s32 temp_r3_2;
    u32 temp_r3;
    u8 *base_r29;
    u8 *phi_r29;
    s32 phi_r27;

    temp_r3 = CreateObject(ObjectArena, M2C_FIELD(arg0, s32 *, 0x10), -1, 0x400);
    if (temp_r3 != 0) {
        base_r29 = (void *) temp_r3;
        M2C_FIELD(base_r29, s32 *, 0x100) = (s32) M2C_FIELD(arg0, s32 *, 0x11C);
        M2C_FIELD(base_r29, s16 *, 0xE) = 0x3F0;
        M2C_FIELD(base_r29, unsigned int **, 0x20) = (unsigned int *) (&UpdateBarrierEffect);
        M2C_FIELD(base_r29, unsigned int **, 0x2C) = (unsigned int *) (&DrawBarrierEffect);
        M2C_FIELD(base_r29, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x80);
        M2C_FIELD(base_r29, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0x84);
        M2C_FIELD(base_r29, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0x88);
        M2C_FIELD(base_r29, s32 *, 0x90) = (s32) M2C_FIELD(arg0, s32 *, 0x90);
        M2C_FIELD(base_r29, s32 *, 0x94) = (s32) M2C_FIELD(arg0, s32 *, 0x94);
        M2C_FIELD(base_r29, s32 *, 0x98) = (s32) M2C_FIELD(arg0, s32 *, 0x98);
        M2C_FIELD(base_r29, u32 *, 0x2A0) = (u32) M2C_FIELD(arg0, u32 *, 0x1D4);
        M2C_FIELD(base_r29, f32 *, 0x128) = (f32) M2C_FIELD(arg0, f32 *, 0x140);
        M2C_FIELD(base_r29, s32 *, 0x130) = (s32) M2C_FIELD(arg0, s32 *, 0x1A4);
        M2C_FIELD(base_r29, f32 *, 0x11C) = (f32) lbl_11_rodata_E98;
        M2C_FIELD(base_r29, f32 *, 0x12C) = (f32) lbl_11_rodata_E98;
        M2C_FIELD(base_r29, f32 *, 0x120) = (f32) lbl_11_rodata_E98;
        M2C_FIELD(base_r29, f32 *, 0x124) = (f32) lbl_11_rodata_E98;
        M2C_FIELD(base_r29, void **, 0x278) = (void *) (&lbl_80230734);
        fn_800950A4(temp_r3 + 0x27C, M2C_FIELD(base_r29, u32 *, 0x2A0), (u32) M2C_FIELD(base_r29, void **, 0x278), (void *) (&lbl_80232E38));
        fn_80094D18(base_r29 + 0x27C, 1);
        sp8 = M2C_FIELD(&lbl_11_rodata_D58, u32 *, 0);
        spC = M2C_FIELD(&lbl_11_rodata_D58, u32 *, 4);
        sp10 = M2C_FIELD(&lbl_11_rodata_D58, u32 *, 8);
        M2C_FIELD(base_r29, f32 *, 0x9C) = *(f32 *) &sp8;
        M2C_FIELD(base_r29, f32 *, 0xA0) = *(f32 *) &spC;
        M2C_FIELD(base_r29, f32 *, 0xA4) = *(f32 *) &sp10;
        M2C_FIELD(base_r29, s8 *, 0xAC) = 2;
        M2C_FIELD(base_r29, u16 *, 6) = (u16) (M2C_FIELD(base_r29, u16 *, 6) | 1);
        temp_f1 = M2C_FIELD(temp_r3, f32 *, 0x128);
        if (temp_f1 > lbl_11_rodata_E90) {
            temp_f1 = lbl_11_rodata_E90;
        }
        temp_r26 = (s32) ((lbl_11_rodata_F3C * (lbl_11_rodata_E90 - temp_f1)) + lbl_11_rodata_F38);
        temp_r3_2 = 0x10000 / temp_r26;
        temp_r31 = ((u32) temp_r3_2 >> 0x1FU) + temp_r3_2;
        phi_r29 = base_r29;
        phi_r27 = 0;
        do {
            M2C_FIELD(phi_r29, f32 *, 0x140) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(phi_r29, f32 *, 0x144) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(phi_r29, f32 *, 0x148) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            M2C_FIELD(phi_r29, f32 *, 0x190) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 0);
            M2C_FIELD(phi_r29, f32 *, 0x194) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 4);
            M2C_FIELD(phi_r29, f32 *, 0x198) = (f32) M2C_FIELD(&lbl_802A2B50, f32 *, 8);
            M2C_FIELD(phi_r29, u32 *, 0x1E0) = M2C_FIELD(&lbl_802A2B50, u32 *, 0);
            M2C_FIELD(phi_r29, u32 *, 0x1E4) = M2C_FIELD(&lbl_802A2B50, u32 *, 4);
            M2C_FIELD(phi_r29, u32 *, 0x1E8) = M2C_FIELD(&lbl_802A2B50, u32 *, 8);
            temp_r24 = temp_r31 >> 1;
            M2C_FIELD(phi_r29, s32 *, 0x230) = (s32) ((s32) (lbl_80385AFC * ((fn_80015AB8(3) / temp_r26) - temp_r24)) / 256);
            M2C_FIELD(phi_r29, s32 *, 0x238) = (s32) ((s32) (lbl_80385AFC * ((fn_80015AB8(3) / temp_r26) - temp_r24)) / 256);
            temp_r27 = phi_r27 + 1;
            phi_r29 += 0xC;
            phi_r27 = temp_r27;
        } while (temp_r27 < 6);
        fn_80015AB8(3);
        M2C_FIELD(temp_r3, f32 *, 0x190) = (f32) (FrameDeltaTime * lbl_11_rodata_E98);
        fn_80015AB8(3);
        M2C_FIELD(temp_r3, f32 *, 0x198) = (f32) (FrameDeltaTime * lbl_11_rodata_E98);
        M2C_FIELD(temp_r3, f32 *, 0x19C) = (f32) (FrameDeltaTime * (lbl_11_rodata_EA4 * (((f32) fn_80015AB8(3) / lbl_11_rodata_E9C) - lbl_11_rodata_EB0)));
        M2C_FIELD(temp_r3, f32 *, 0x1A4) = (f32) (FrameDeltaTime * (lbl_11_rodata_EA4 * ((f32) fn_80015AB8(3) / lbl_11_rodata_E9C)));
        M2C_FIELD(temp_r3, f32 *, 0x1A8) = (f32) (FrameDeltaTime * (lbl_11_rodata_EAC * -((f32) fn_80015AB8(3) / lbl_11_rodata_E9C)));
        M2C_FIELD(temp_r3, f32 *, 0x1B0) = (f32) (FrameDeltaTime * (lbl_11_rodata_EAC * (((f32) fn_80015AB8(3) / lbl_11_rodata_E9C) - lbl_11_rodata_EB0)));
        M2C_FIELD(temp_r3, f32 *, 0x1B4) = (f32) (FrameDeltaTime * (lbl_11_rodata_EAC * (((f32) fn_80015AB8(3) / lbl_11_rodata_E9C) - lbl_11_rodata_EB0)));
        M2C_FIELD(temp_r3, f32 *, 0x1B4) = (f32) (FrameDeltaTime * (lbl_11_rodata_EAC * ((f32) fn_80015AB8(3) / lbl_11_rodata_E9C)));
        M2C_FIELD(temp_r3, f32 *, 0x1BC) = (f32) (FrameDeltaTime * (lbl_11_rodata_EAC * (((f32) fn_80015AB8(3) / lbl_11_rodata_E9C) - lbl_11_rodata_EB0)));
        M2C_FIELD(temp_r3, f32 *, 0x1BC) = (f32) (FrameDeltaTime * (lbl_11_rodata_EAC * (((f32) fn_80015AB8(3) / lbl_11_rodata_E9C) - lbl_11_rodata_EB0)));
    }
}