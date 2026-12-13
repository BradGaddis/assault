#pragma optimization_level 3
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef unsigned long long u64;
typedef signed long long s64;

extern s32 fn_11_3607C();
extern s32 fn_11_3B74C();
extern s32 fn_11_3BD3C();
extern s32 fn_11_98AC();
extern s32 fn_8001FDE0();
extern s32 fn_8003CE84();
extern s32 fn_8003CFD0();
extern s32 fn_800D335C();
extern s32 fn_8015E874();
extern u8 lbl_11_rodata_8D8[];
extern u8 lbl_802B2900[];

void fn_11_9754(s32 p0) { u8 stk8[0x10]; s32 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14; v0 = p0; v1 = fn_8015E874(v0 + 128, v0 + 128, v0 + 368); v2 = fn_8015E874(v0 + 368, v0 + 368, v0 + 384); v3 = fn_11_98AC(v0); v4 = fn_8001FDE0(v0); v7 = *(u16 *)((char *)v0 + 226); if ((u32)*(u16 *)((char *)v0 + 226) == (u32)0) { goto L_00009804; } *(u16 *)((char *)v0 + 222) = (*(s16 *)((char *)v0 + 222) - *(u16 *)((char *)v0 + 226)); *(u16 *)((char *)v0 + 226) = 0; v7 = *(u16 *)((char *)v0 + 226); if (*(s16 *)((char *)v0 + 222) > 0) { goto L_00009804; } *(u16 *)((char *)v0 + 222) = 0; v5 = fn_800D335C((&stk8), 0, 0, 563, v0 + 128, 0, 0, 1, *(f32 *)((char *)lbl_11_rodata_8D8 + 0)); v6 = fn_11_3B74C(v0, *(u32 *)((char *)v0 + 256)); v7 = v6; L_00009804: v8 = fn_11_3BD3C(v0, *(u32 *)((char *)v0 + 256)); if (v8 >= 0) { goto L_00009848; } v9 = fn_11_3B74C(v0, *(u32 *)((char *)v0 + 256)); v10 = fn_8003CE84(lbl_802B2900, v0); v11 = fn_8003CFD0(lbl_802B2900, v0); return; L_00009848: if (*(s16 *)((char *)v0 + 222) > 0) { goto L_00009898; } if ((u32)*(u16 *)((char *)v0 + 8) > (u32)4) { goto L_00009898; } v12 = fn_11_3607C(*(u32 *)((char *)v0 + 16), *(s16 *)((char *)v0 + 244), v0 + 128, v0 + 144, 0); v13 = fn_8003CE84(lbl_802B2900, v0); v14 = fn_8003CFD0(lbl_802B2900, v0); L_00009898: return; }
