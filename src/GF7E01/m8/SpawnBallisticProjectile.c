#include "dolphin/types.h"
#include "main/game_object.h"

extern void fn_8003D75C(void);
extern u8 *fn_8001F194(u16);
extern void SolveBallisticVelocity(void *, s32, void *, void *, void *, f32, f32, f32);
extern void fn_8015E8DC(void *, void *, f32);
extern void fn_800D12C0(void *, u16, void *, void *, s32);
extern void fn_80026310(void *, s32, void *, u16);
extern void NoOpStub_4234C(void);
extern void BallisticProjectileTick(void);
extern void NoOpStub_4270C(void);
extern f32 lbl_11_rodata_16D0;
extern f32 lbl_11_rodata_16D4;
extern f32 lbl_11_rodata_16D8;
extern f32 lbl_11_rodata_16DC;
extern f32 lbl_11_rodata_16E0;
extern f32 FrameDeltaTime;

void SpawnBallisticProjectile(u8 *arg0, u8 *arg1, s32 arg2, u16 arg3)
{
  u8 *r11;
  u8 *t;

  t = (u8 *)CreateObject(ObjectArena, *(u32 *) (arg0 + 0x10), -1, 0x120);
  if (t == 0) {
    return;
  }
  *(u32 *) (t + 0x2C) = (u32) &NoOpStub_4270C;
  *(u32 *) (t + 0x20) = (u32) &BallisticProjectileTick;
  *(u32 *) (t + 0x28) = (u32) &NoOpStub_4234C;
  *(u16 *) (t + 0xE) = 0x120;
  *(u32 *) (t + 0x10C) = 1;
  *(f32 *) (t + 0x11C) = lbl_11_rodata_16D0;
  *(f32 *) (t + 0x80) = *(f32 *) (arg1 + 0);
  *(f32 *) (t + 0x84) = *(f32 *) (arg1 + 4);
  *(f32 *) (t + 0x88) = *(f32 *) (arg1 + 8);
  *(u8 *) (t + 0xAC) = 2;
  fn_8003D75C();
  memset(t + 0xE0, 0, 0x2C);
  *(u16 *) (t + 0x108) = arg3;
  r11 = fn_8001F194(*(u16 *) (t + 0x108));
  *(u8 *) (t + 0x100) = 1;
  *(f32 *) (t + 0xF0) = (f32) * (s16 *) (r11 + 0xC) / lbl_11_rodata_16D4;
  *(u8 *) (t + 0x10A) = 4;
  *(u8 **) (t + 0xE0) = arg0;
  *(s32 *) (t + 0x104) = 0x670;
  SolveBallisticVelocity(t + 0x110, arg2, &lbl_11_rodata_16E0, &lbl_11_rodata_16DC,
              &lbl_11_rodata_16D8,
              (f32) * (s16 *) (r11 + 0) * lbl_11_rodata_16D8 / lbl_11_rodata_16DC,
              lbl_11_rodata_16E0, lbl_11_rodata_16D8);
  fn_8015E8DC(t + 0x110, t + 0x110, FrameDeltaTime);
  fn_800D12C0(t, *(u16 *) (t + 0x108), t + 0x40, t + 0x80, 1);
  fn_80026310(t, 5, t + 0x80, arg3);
  *(u16 *) (t + 6) = *(u16 *) (t + 6) | 1;
  *(u32 *) (t + 0x34) = *(u32 *) (t + 0x34) + 1;
}
