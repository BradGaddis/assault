#include "dolphin/types.h"
#include "m2c_macros.h"

extern M2C_UNK AdjustObjectCounter(); /* extern */
extern u32 InitEffectFromEntry();          /* extern */
extern u32 SpawnEffectAtPositionA();          /* extern */
extern u32 InitEffectFromEntryAlt();          /* extern */
extern u32 SpawnEffectAtPositionB();          /* extern */
extern u32 InitEffectFromEntryB();          /* extern */
extern u32 SpawnTableDamageEffect();          /* extern */
extern u8 *lbl_80386450;

u32 SpawnTimedEffectObject(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s16 temp_r3;
    s16 temp_r3_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r3;
    u32 var_r31;
    u8 temp_r0;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_5;
    u8 temp_r3_6;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 temp_r6_3;
    void *temp_r4;
    void *temp_r4_2;

    u32 saved_reg_r31;
    var_r31 = saved_reg_r31;
    temp_r0 = M2C_FIELD(arg3, u8 *, 4);
    if (temp_r0 & 4) {
        goto block_10;
    }
    if (!(temp_r0 & 0x20)) {
        goto block_5;
    }
    temp_r6 = M2C_FIELD(arg0, u8 *, 0x11);
    if ((s8) temp_r6 == 0) {
        goto block_10;
    }
    if ((s32) (M2C_FIELD(arg3, s16 *, 0) + ((s8) M2C_FIELD(arg3, u8 *, 0xA) + M2C_FIELD(arg3, s16 *, 2))) < (s8) temp_r6) {
        goto block_10;
    }
    var_r3 = -1;
    M2C_FIELD(arg3, u8 *, 4) = (u8) (temp_r0 | 4);
    goto block_11;
block_5:
    temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x11);
    if ((s8) temp_r6_2 == 0) {
        goto block_8;
    }
    if ((s32) (M2C_FIELD(arg3, s16 *, 0) + (s8) M2C_FIELD(arg3, u8 *, 0xA)) < (s8)(u32) temp_r6_2) {
        goto block_10;
    }
    var_r3 = -1;
    M2C_FIELD(arg3, u8 *, 4) = (u8) (temp_r0 | 4);
    goto block_11;
block_8:
    if ((s32) (M2C_FIELD(arg3, s16 *, 0) + (s8) M2C_FIELD(arg3, u8 *, 0xA)) != 1) {
        goto block_10;
    }
    var_r3 = -1;
    goto block_11;
block_10:
    var_r3 = 0;
block_11:
    if (var_r3 >= 0) {
        goto block_13;
    }
    return 0U;
block_13:
    M2C_FIELD(arg2, s8 *, 0xE) = arg5;
    M2C_FIELD(arg3, s8 *, 7) = arg5;
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 6);
    if (temp_r0_2 == 3) {
        goto block_169;
    }
    if (temp_r0_2 >= 3) {
        goto block_19;
    }
    if (temp_r0_2 == 1) {
        goto block_73;
    }
    if (temp_r0_2 >= 1) {
        goto block_124;
    }
    if (temp_r0_2 >= 0) {
        goto block_22;
    }
    goto block_304;
block_19:
    if (temp_r0_2 >= 7) {
        goto block_304;
    }
    if (temp_r0_2 >= 5) {
        goto block_259;
    }
    goto block_214;
block_22:
    var_r31 = SpawnTableDamageEffect(arg6, arg2, arg0, arg1);
    if (var_r31 == 0U) {
        goto block_304;
    }
    if (arg7 == 0) {
        goto block_25;
    }
    AdjustObjectCounter(arg1, arg5, 0, 1, 0);
    goto block_26;
block_25:
    AdjustObjectCounter(arg1, arg5, 5, 1, 0);
block_26:
    if (arg4 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x20);
block_28:
    if (M2C_FIELD(arg0, s16 *, 6) > 1) {
        goto block_65;
    }
    temp_r0_3 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r0_3 > 0x1F) {
        goto block_35;
    }
    if (temp_r0_3 != 7) {
        goto block_32;
    }
    var_r0 = 0;
    goto block_59;
block_32:
    if (temp_r0_3 == 0) {
        goto block_34;
    }
    var_r0 = 1;
    goto block_59;
block_34:
    var_r0 = 0;
    goto block_59;
block_35:
    if (temp_r0_3 >= 0x73) {
        goto block_49;
    }
    if (temp_r0_3 == 0x58) {
        goto block_58;
    }
    if (temp_r0_3 >= 0x58) {
        goto block_43;
    }
    if (temp_r0_3 >= 0x4B) {
        goto block_41;
    }
    if (temp_r0_3 >= 0x47) {
        goto block_57;
    }
    goto block_58;
block_41:
    if (temp_r0_3 >= 0x55) {
        goto block_57;
    }
    goto block_58;
block_43:
    if (temp_r0_3 >= 0x6E) {
        goto block_47;
    }
    if (temp_r0_3 >= 0x6C) {
        goto block_57;
    }
    if (temp_r0_3 >= 0x5D) {
        goto block_58;
    }
    goto block_57;
block_47:
    if (temp_r0_3 >= 0x70) {
        goto block_57;
    }
    goto block_58;
block_49:
    if (temp_r0_3 == 0x101) {
        goto block_57;
    }
    if (temp_r0_3 >= 0x101) {
        goto block_55;
    }
    if (temp_r0_3 == 0xE1) {
        goto block_57;
    }
    if (temp_r0_3 >= 0xE1) {
        goto block_58;
    }
    if (temp_r0_3 == 0x7C) {
        goto block_57;
    }
    goto block_58;
block_55:
    if (temp_r0_3 == 0x104) {
        goto block_57;
    }
    goto block_58;
block_57:
    var_r0 = 1;
    goto block_59;
block_58:
    var_r0 = 0;
block_59:
    if (var_r0 == 0) {
        goto block_61;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x10);
block_61:
    if (M2C_FIELD(arg0, s16 *, 4) != 0) {
        goto block_63;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_63:
    if (M2C_FIELD(arg0, s16 *, 4) != 0x10) {
        goto block_66;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_66;
block_65:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_66:
    if ((void *) lbl_80386450 == NULL) {
        goto block_304;
    }
    temp_r3 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r3 <= 0) {
        goto block_71;
    }
    if (temp_r3 >= 0x120) {
        goto block_71;
    }
    temp_r3_2 = lbl_80386450[temp_r3 + 0x370];
    if (temp_r3_2 >= 0xFFU) {
        goto block_304;
    }
    lbl_80386450[temp_r3 + 0x370] = (u8) (temp_r3_2 + 1);
    goto block_304;
block_71:
    temp_r3_3 = M2C_FIELD(lbl_80386450, u8 *, 0x370);
    if (temp_r3_3 >= 0xFFU) {
        goto block_304;
    }
    M2C_FIELD(lbl_80386450, u8 *, 0x370) = (u8) (temp_r3_3 + 1);
    goto block_304;
block_73:
    var_r31 = InitEffectFromEntryB(arg6, arg2, arg0, arg1);
    if (var_r31 == 0U) {
        goto block_304;
    }
    if (!arg7) {
        goto block_76;
    }
    AdjustObjectCounter(arg1, arg5, 0, 1, 0);
    goto block_77;
block_76:
    AdjustObjectCounter(arg1, arg5, 5, 1, 0);
block_77:
    if (arg4 == 0) {
        goto block_79;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x20);
block_79:
    if (M2C_FIELD(arg0, s16 *, 6) > 1) {
        goto block_116;
    }
    temp_r0_4 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r0_4 > 0x1F) {
        goto block_86;
    }
    if (temp_r0_4 != 7) {
        goto block_83;
    }
    var_r0_2 = 0;
    goto block_110;
block_83:
    if (temp_r0_4 == 0) {
        goto block_85;
    }
    var_r0_2 = 1;
    goto block_110;
block_85:
    var_r0_2 = 0;
    goto block_110;
block_86:
    if (temp_r0_4 >= 0x73) {
        goto block_100;
    }
    if (temp_r0_4 == 0x58) {
        goto block_109;
    }
    if (temp_r0_4 >= 0x58) {
        goto block_94;
    }
    if (temp_r0_4 >= 0x4B) {
        goto block_92;
    }
    if (temp_r0_4 >= 0x47) {
        goto block_108;
    }
    goto block_109;
block_92:
    if (temp_r0_4 >= 0x55) {
        goto block_108;
    }
    goto block_109;
block_94:
    if (temp_r0_4 >= 0x6E) {
        goto block_98;
    }
    if (temp_r0_4 >= 0x6C) {
        goto block_108;
    }
    if (temp_r0_4 >= 0x5D) {
        goto block_109;
    }
    goto block_108;
block_98:
    if (temp_r0_4 >= 0x70) {
        goto block_108;
    }
    goto block_109;
block_100:
    if (temp_r0_4 == 0x101) {
        goto block_108;
    }
    if (temp_r0_4 >= 0x101) {
        goto block_106;
    }
    if (temp_r0_4 == 0xE1) {
        goto block_108;
    }
    if (temp_r0_4 >= 0xE1) {
        goto block_109;
    }
    if (temp_r0_4 == 0x7C) {
        goto block_108;
    }
    goto block_109;
block_106:
    if (temp_r0_4 == 0x104) {
        goto block_108;
    }
    goto block_109;
block_108:
    var_r0_2 = 1;
    goto block_110;
block_109:
    var_r0_2 = 0;
block_110:
    if (var_r0_2 == 0) {
        goto block_112;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x10);
block_112:
    if (M2C_FIELD(arg0, s16 *, 4) != 0) {
        goto block_114;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_114:
    if (M2C_FIELD(arg0, s16 *, 4) != 0x10) {
        goto block_117;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_117;
block_116:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_117:
    if ((void *) lbl_80386450 == NULL) {
        goto block_304;
    }
    temp_r3_4 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r3_4 <= 0) {
        goto block_122;
    }
    if (temp_r3_4 >= 0x120) {
        goto block_122;
    }
    temp_r3_5 = lbl_80386450[temp_r3_4 + 0x370];
    if (temp_r3_5 >= 0xFFU) {
        goto block_304;
    }
    lbl_80386450[temp_r3_4 + 0x370] = (u8) (temp_r3_5 + 1);
    goto block_304;
block_122:
    temp_r3_6 = M2C_FIELD(lbl_80386450, u8 *, 0x370);
    if (temp_r3_6 >= 0xFFU) {
        goto block_304;
    }
    M2C_FIELD(lbl_80386450, u8 *, 0x370) = (u8) (temp_r3_6 + 1);
    goto block_304;
block_124:
    var_r31 = SpawnEffectAtPositionB(arg6, arg2, arg0, arg1);
    if (var_r31 == 0U) {
        goto block_304;
    }
    if (arg7 == 0) {
        goto block_127;
    }
    AdjustObjectCounter(arg1, arg5, 0, 1, 0);
    goto block_128;
block_127:
    AdjustObjectCounter(arg1, arg5, 5, 1, 0);
block_128:
    if (arg4 == 0) {
        goto block_130;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x20);
block_130:
    if (M2C_FIELD(arg0, s16 *, 6) > 1) {
        goto block_167;
    }
    temp_r0_5 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r0_5 > 0x1F) {
        goto block_137;
    }
    if (temp_r0_5 != 7) {
        goto block_134;
    }
    var_r0_3 = 0;
    goto block_161;
block_134:
    if (temp_r0_5 == 0) {
        goto block_136;
    }
    var_r0_3 = 1;
    goto block_161;
block_136:
    var_r0_3 = 0;
    goto block_161;
block_137:
    if (temp_r0_5 >= 0x73) {
        goto block_151;
    }
    if (temp_r0_5 == 0x58) {
        goto block_160;
    }
    if (temp_r0_5 >= 0x58) {
        goto block_145;
    }
    if (temp_r0_5 >= 0x4B) {
        goto block_143;
    }
    if (temp_r0_5 >= 0x47) {
        goto block_159;
    }
    goto block_160;
block_143:
    if (temp_r0_5 >= 0x55) {
        goto block_159;
    }
    goto block_160;
block_145:
    if (temp_r0_5 >= 0x6E) {
        goto block_149;
    }
    if (temp_r0_5 >= 0x6C) {
        goto block_159;
    }
    if (temp_r0_5 >= 0x5D) {
        goto block_160;
    }
    goto block_159;
block_149:
    if (temp_r0_5 >= 0x70) {
        goto block_159;
    }
    goto block_160;
block_151:
    if (temp_r0_5 == 0x101) {
        goto block_159;
    }
    if (temp_r0_5 >= 0x101) {
        goto block_157;
    }
    if (temp_r0_5 == 0xE1) {
        goto block_159;
    }
    if (temp_r0_5 >= 0xE1) {
        goto block_160;
    }
    if (temp_r0_5 == 0x7C) {
        goto block_159;
    }
    goto block_160;
block_157:
    if (temp_r0_5 == 0x104) {
        goto block_159;
    }
    goto block_160;
block_159:
    var_r0_3 = 1;
    goto block_161;
block_160:
    var_r0_3 = 0;
block_161:
    if (var_r0_3 == 0) {
        goto block_163;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x10);
block_163:
    if (M2C_FIELD(arg0, s16 *, 4) != 0) {
        goto block_165;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_165:
    if (M2C_FIELD(arg0, s16 *, 4) != 0x10) {
        goto block_168;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_168;
block_167:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_168:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x42);
    goto block_304;
block_169:
    var_r31 = InitEffectFromEntryAlt(arg6, arg2, arg0, arg1);
    if (var_r31 == 0U) {
        goto block_304;
    }
    if (arg7 == 0) {
        goto block_172;
    }
    AdjustObjectCounter(arg1, arg5, 0, 1, 0);
    goto block_173;
block_172:
    AdjustObjectCounter(arg1, arg5, 5, 1, 0);
block_173:
    if (arg4 == 0) {
        goto block_175;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x20);
block_175:
    if (M2C_FIELD(arg0, s16 *, 6) > 1) {
        goto block_212;
    }
    temp_r0_6 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r0_6 > 0x1F) {
        goto block_182;
    }
    if (temp_r0_6 != 7) {
        goto block_179;
    }
    var_r0_4 = 0;
    goto block_206;
block_179:
    if (temp_r0_6 == 0) {
        goto block_181;
    }
    var_r0_4 = 1;
    goto block_206;
block_181:
    var_r0_4 = 0;
    goto block_206;
block_182:
    if (temp_r0_6 >= 0x73) {
        goto block_196;
    }
    if (temp_r0_6 == 0x58) {
        goto block_205;
    }
    if (temp_r0_6 >= 0x58) {
        goto block_190;
    }
    if (temp_r0_6 >= 0x4B) {
        goto block_188;
    }
    if (temp_r0_6 >= 0x47) {
        goto block_204;
    }
    goto block_205;
block_188:
    if (temp_r0_6 >= 0x55) {
        goto block_204;
    }
    goto block_205;
block_190:
    if (temp_r0_6 >= 0x6E) {
        goto block_194;
    }
    if (temp_r0_6 >= 0x6C) {
        goto block_204;
    }
    if (temp_r0_6 >= 0x5D) {
        goto block_205;
    }
    goto block_204;
block_194:
    if (temp_r0_6 >= 0x70) {
        goto block_204;
    }
    goto block_205;
block_196:
    if (temp_r0_6 == 0x101) {
        goto block_204;
    }
    if (temp_r0_6 >= 0x101) {
        goto block_202;
    }
    if (temp_r0_6 == 0xE1) {
        goto block_204;
    }
    if (temp_r0_6 >= 0xE1) {
        goto block_205;
    }
    if (temp_r0_6 == 0x7C) {
        goto block_204;
    }
    goto block_205;
block_202:
    if (temp_r0_6 == 0x104) {
        goto block_204;
    }
    goto block_205;
block_204:
    var_r0_4 = 1;
    goto block_206;
block_205:
    var_r0_4 = 0;
block_206:
    if (var_r0_4 == 0) {
        goto block_208;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x10);
block_208:
    if (M2C_FIELD(arg0, s16 *, 4) != 0) {
        goto block_210;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_210:
    if (M2C_FIELD(arg0, s16 *, 4) != 0x10) {
        goto block_213;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_213;
block_212:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_213:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_304;
block_214:
    var_r31 = SpawnEffectAtPositionA(arg6, arg2, arg0, arg1);
    if (var_r31 == 0U) {
        goto block_304;
    }
    if (arg7 == 0) {
        goto block_217;
    }
    AdjustObjectCounter(arg1, arg5, 0, 1, 0);
    goto block_218;
block_217:
    AdjustObjectCounter(arg1, arg5, 5, 1, 0);
block_218:
    if (arg4 == 0) {
        goto block_220;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x20);
block_220:
    if (M2C_FIELD(arg0, s16 *, 6) > 1) {
        goto block_257;
    }
    temp_r0_7 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r0_7 > 0x1F) {
        goto block_227;
    }
    if (temp_r0_7 != 7) {
        goto block_224;
    }
    var_r0_5 = 0;
    goto block_251;
block_224:
    if (temp_r0_7 == 0) {
        goto block_226;
    }
    var_r0_5 = 1;
    goto block_251;
block_226:
    var_r0_5 = 0;
    goto block_251;
block_227:
    if (temp_r0_7 >= 0x73) {
        goto block_241;
    }
    if (temp_r0_7 == 0x58) {
        goto block_250;
    }
    if (temp_r0_7 >= 0x58) {
        goto block_235;
    }
    if (temp_r0_7 >= 0x4B) {
        goto block_233;
    }
    if (temp_r0_7 >= 0x47) {
        goto block_249;
    }
    goto block_250;
block_233:
    if (temp_r0_7 >= 0x55) {
        goto block_249;
    }
    goto block_250;
block_235:
    if (temp_r0_7 >= 0x6E) {
        goto block_239;
    }
    if (temp_r0_7 >= 0x6C) {
        goto block_249;
    }
    if (temp_r0_7 >= 0x5D) {
        goto block_250;
    }
    goto block_249;
block_239:
    if (temp_r0_7 >= 0x70) {
        goto block_249;
    }
    goto block_250;
block_241:
    if (temp_r0_7 == 0x101) {
        goto block_249;
    }
    if (temp_r0_7 >= 0x101) {
        goto block_247;
    }
    if (temp_r0_7 == 0xE1) {
        goto block_249;
    }
    if (temp_r0_7 >= 0xE1) {
        goto block_250;
    }
    if (temp_r0_7 == 0x7C) {
        goto block_249;
    }
    goto block_250;
block_247:
    if (temp_r0_7 == 0x104) {
        goto block_249;
    }
    goto block_250;
block_249:
    var_r0_5 = 1;
    goto block_251;
block_250:
    var_r0_5 = 0;
block_251:
    if (var_r0_5 == 0) {
        goto block_253;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x10);
block_253:
    if (M2C_FIELD(arg0, s16 *, 4) != 0) {
        goto block_255;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_255:
    if (M2C_FIELD(arg0, s16 *, 4) != 0x10) {
        goto block_258;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_258;
block_257:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_258:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_304;
block_259:
    var_r31 = InitEffectFromEntry(arg6, arg2, arg0, arg1);
    if (var_r31 == 0U) {
        goto block_304;
    }
    if (arg7 == 0) {
        goto block_262;
    }
    AdjustObjectCounter(arg1, arg5, 0, 1, 0);
    goto block_263;
block_262:
    AdjustObjectCounter(arg1, arg5, 5, 1, 0);
block_263:
    if (arg4 == 0) {
        goto block_265;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x20);
block_265:
    if (M2C_FIELD(arg0, s16 *, 6) > 1) {
        goto block_302;
    }
    temp_r0_8 = M2C_FIELD(arg0, s16 *, 4);
    if (temp_r0_8 > 0x1F) {
        goto block_272;
    }
    if (temp_r0_8 != 7) {
        goto block_269;
    }
    var_r0_6 = 0;
    goto block_296;
block_269:
    if (temp_r0_8 == 0) {
        goto block_271;
    }
    var_r0_6 = 1;
    goto block_296;
block_271:
    var_r0_6 = 0;
    goto block_296;
block_272:
    if (temp_r0_8 >= 0x73) {
        goto block_286;
    }
    if (temp_r0_8 == 0x58) {
        goto block_295;
    }
    if (temp_r0_8 >= 0x58) {
        goto block_280;
    }
    if (temp_r0_8 >= 0x4B) {
        goto block_278;
    }
    if (temp_r0_8 >= 0x47) {
        goto block_294;
    }
    goto block_295;
block_278:
    if (temp_r0_8 >= 0x55) {
        goto block_294;
    }
    goto block_295;
block_280:
    if (temp_r0_8 >= 0x6E) {
        goto block_284;
    }
    if (temp_r0_8 >= 0x6C) {
        goto block_294;
    }
    if (temp_r0_8 >= 0x5D) {
        goto block_295;
    }
    goto block_294;
block_284:
    if (temp_r0_8 >= 0x70) {
        goto block_294;
    }
    goto block_295;
block_286:
    if (temp_r0_8 == 0x101) {
        goto block_294;
    }
    if (temp_r0_8 >= 0x101) {
        goto block_292;
    }
    if (temp_r0_8 == 0xE1) {
        goto block_294;
    }
    if (temp_r0_8 >= 0xE1) {
        goto block_295;
    }
    if (temp_r0_8 == 0x7C) {
        goto block_294;
    }
    goto block_295;
block_292:
    if (temp_r0_8 == 0x104) {
        goto block_294;
    }
    goto block_295;
block_294:
    var_r0_6 = 1;
    goto block_296;
block_295:
    var_r0_6 = 0;
block_296:
    if (var_r0_6 == 0) {
        goto block_298;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 0x10);
block_298:
    if (M2C_FIELD(arg0, s16 *, 4) != 0) {
        goto block_300;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_300:
    if (M2C_FIELD(arg0, s16 *, 4) != 0x10) {
        goto block_303;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
    goto block_303;
block_302:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_303:
    M2C_FIELD(arg3, u8 *, 4) = (u8) (M2C_FIELD(arg3, u8 *, 4) | 2);
block_304:
    if (var_r31 == 0U) {
        goto block_314;
    }
    temp_r6_3 = M2C_FIELD(arg3, u8 *, 4);
    if (temp_r6_3 & 4) {
        goto block_313;
    }
    if (!(temp_r6_3 & 0x20)) {
        goto block_310;
    }
    temp_r4_3 = M2C_FIELD(arg0, u8 *, 0x11);
    if ((s8) temp_r4_3 == 0) {
        goto block_313;
    }
    if ((s32) (M2C_FIELD(arg3, s16 *, 0) + ((s8) M2C_FIELD(arg3, u8 *, 0xA) + M2C_FIELD(arg3, s16 *, 2))) < (s8) temp_r4_3) {
        goto block_313;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (temp_r6_3 | 4);
    goto block_313;
block_310:
    temp_r4_4 = M2C_FIELD(arg0, u8 *, 0x11);
    if ((s8) temp_r4_4 == 0) {
        goto block_313;
    }
    if ((s32) (M2C_FIELD(arg3, s16 *, 0) + (s8) M2C_FIELD(arg3, u8 *, 0xA)) < (s8) temp_r4_4) {
        goto block_313;
    }
    M2C_FIELD(arg3, u8 *, 4) = (u8) (temp_r6_3 | 4);
block_313:
    return var_r31;
block_314:
    return 0U;
}