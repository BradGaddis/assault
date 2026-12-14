#include "dolphin/types.h"
#include "main/game_object.h"
#include "main/game_state.h"
#include "m8/m8_scenario.h"

extern u8 lbl_802A2D20[];
extern u8 lbl_80223560[];
extern const f32 lbl_11_rodata_348[];
extern const f32 lbl_11_rodata_34C[];
extern f32 lbl_80385B08[];

extern void fn_8001DCD4(void);
extern void fn_8001D398(s32);
extern s32 fn_8001AF34(void);
extern s32 fn_80059138(s32);
extern void fn_80057E9C(void);
extern void fn_8003E878(s32);
extern void fn_8003E828(s32);
extern void fn_8010C758(void);
extern void fn_80114454(void);
extern void fn_8001D4F8(void);
extern void fn_8001D100(f32);
extern void fn_8001E04C(void);
extern void fn_80073C40(void);
extern void fn_8001D458(s32);
extern s32 fn_8003AB80(void *, void *, s32);
extern s32 fn_800796A4(s32, s32, s32, void *, void *, s32);
extern void fn_80042068(s32, s32, s32, f32);
extern void fn_80042DE4(s32, s32, void *, f32);
extern void fn_80040EFC(s32, s32, f32);
extern void fn_800B4028(void);
extern void fn_8007323C(s32);
extern void fn_80096ECC(void);
extern void fn_8008FD50(s32, s32);
extern void fn_801143CC(void);
extern s32 fn_8011442C(void);
extern void fn_80114188(void);
extern s32 fn_80114404(void);
extern void fn_800A9C40(s32);
extern void StartMissionStage(ScenarioManagerObj *);
extern void fn_11_31198(s32);
extern void GetPlayerTransform(void *, void *, void *);

void UpdateScenarioManager(ScenarioManagerObj *self) {
    u8 sp8[8];
    u8 sp10[12];
    u8 sp1c[12];
    u8 *p;
    s32 mode;
    s32 res;
    s32 ret;

    fn_8001DCD4();
    if (ScenarioState[SCENARIO_STAGE_END_FLAG_OFFSET] != 0) {
        fn_8001D398(7);
        return;
    }
    if (*(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) == 0) {
        (*(u32 *) (ScenarioState + SCENARIO_MISSION_COUNTER_OFFSET))++;
    }
    if (*(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) & SCENARIO_FLAG_PAUSED) {
        return;
    }
    /* One-shot: create the stage timer objects once the stage is live and no
     * mission object is left in the 0x60-slot table. */
    if (ScenarioStageActive[0] != 0) {
        if (fn_8001AF34() <= 0 && fn_80059138(0x1000) != 0) {
            fn_80057E9C();
        }
    }
    if (*(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) & SCENARIO_FLAG_PAUSED) {
        return;
    }
    switch (self->state) {
    case 0:
        fn_8001D398(1);
        *(u32 *) (ScenarioState + SCENARIO_MISSION_COUNTER_OFFSET) = 0;
        StartMissionStage(self);
        fn_8003E878(0);
        fn_8003E828(0);
        fn_8010C758();
        fn_80114454();
        (self->step)++;
        self->state = 1;
        self->step = 0;
    case 1:
        if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 3) {
            break;
        }
        fn_8003E878(1);
        fn_8001D398(4);
        fn_8001D398(5);
        self->state = 2;
        self->step = 0;
        break;
    case 2:
        switch (self->step) {
        case 0:
            fn_8003E828(1);
            ScenarioStageActive[0] = 1;
            fn_8001D4F8();
            *(u16 *) (ScenarioState + SCENARIO_FLAGS_OFFSET) = 0;
            lbl_802A2D20[0xB8] = 0;
            (self->step)++;
            /* fallthrough */
        case 1:
            if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] == 5) {
                ScenarioStageActive[0] = 1;
                *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_OFFSET) += lbl_80385B08[0];
                if (*(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_OFFSET) > lbl_11_rodata_34C[0]) {
                    *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_OFFSET) = lbl_11_rodata_34C[0];
                }
                *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_REMAIN_OFFSET) -= lbl_80385B08[0];
                if (*(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_REMAIN_OFFSET) < lbl_11_rodata_348[0]) {
                    *(f32 *) (ScenarioState + SCENARIO_STAGE_TIME_REMAIN_OFFSET) = lbl_11_rodata_348[0];
                }
                p = *(u8 **) ScenarioState;
                if (p != 0 && *(u32 *) p == *(u32 *) (ScenarioState + 4)) {
                } else {
                    p = 0;
                }
                if (p == 0) {
                    fn_8001D100(lbl_11_rodata_348[0]);
                }
            } else {
                ScenarioStageActive[0] = 0;
                if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] >= 6) {
                    if (lbl_802A2D20[0xA8] != 0) {
                        if (ScenarioState[SCENARIO_STAGE_ID_OFFSET] == 0x19 || ScenarioState[SCENARIO_STAGE_ID_OFFSET] == 0x1A) {
                            if (*(s16 *) (ScenarioState + 0x1C) > 0) {
                                self->state = 9;
                                self->step = 0;
                                break;
                            }
                        }
                        self->state = 4;
                        self->step = 0;
                        break;
                    }
                    self->state = 3;
                    self->step = 0;
                    break;
                }
                if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 5) {
                    self->state = 1;
                    self->step = 0;
                }
            }
            break;
        }
        break;
    case 3:
        switch (self->step) {
        case 0:
            if (*(u8 *) (ScenarioState + 0x16F) & 2) {
                break;
            }
            *(f32 *) (lbl_802A2D20 + 0xB4) -= lbl_80385B08[0];
            if (*(f32 *) (lbl_802A2D20 + 0xB4) <= lbl_11_rodata_348[0]) {
                *(f32 *) (lbl_802A2D20 + 0xB4) = lbl_11_rodata_348[0];
            }
            fn_8001D398(7);
            (self->step)++;
            /* fallthrough */
        case 1:
            if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 9) {
                if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] > 5) {
                    break;
                }
            }
            self->state = 1;
            self->step = 0;
            break;
        }
        break;
    case 4:
        switch (self->step) {
        case 0:
            if (*(s8 *) lbl_802A2D20 <= 0) {
                lbl_802A2D20[1] = 1;
            }
            if (*(u8 *) (ScenarioState + 0x16F) & 2) {
                break;
            }
            if (*(s8 *) lbl_802A2D20 <= 0) {
                fn_8008FD50(6, 2);
            }
            (self->step)++;
            /* fallthrough */
        case 1:
            *(f32 *) (lbl_802A2D20 + 0xB4) -= lbl_80385B08[0];
            if (*(f32 *) (lbl_802A2D20 + 0xB4) <= lbl_11_rodata_348[0]) {
                *(f32 *) (lbl_802A2D20 + 0xB4) = lbl_11_rodata_348[0];
            }
            if (*(s16 *) (ScenarioState + 0x18) > 0 || *(s16 *) (ScenarioState + 0x1C) > 0) {
                *(u16 *) (ScenarioState + 0x14A) |= 0x400;
                fn_80114188();
                self->step = 2;
                break;
            }
            self->state = 6;
            self->step = 0;
            break;
        case 2:
            if (fn_80114404() == 0) {
                self->state = 6;
                self->step = 0;
            }
            break;
        }
        break;
    case 6:
        switch (self->step) {
        case 0:
            RemoveObjectChildren(ObjectArena, *(s32 *) (ScenarioState + SCENARIO_MISSION_OBJ_17C_OFFSET));
            RemoveObjectChildren(ObjectArena, *(s32 *) (ScenarioState + SCENARIO_MISSION_OBJ_188_OFFSET));
            fn_8001E04C();
            if (*(s8 *) lbl_802A2D20 <= 0) {
                self->state = 7;
                self->step = 0;
                break;
            }
            lbl_802A2D20[0] -= 1;
            ScenarioState[0x15] = lbl_802A2D20[0];
            fn_80073C40();
            if (*(s8 *) lbl_802A2D20 >= 0) {
                fn_8001D458(0);
                ScenarioState[0x15] = lbl_802A2D20[0];
                GetPlayerTransform(sp10, sp1c, lbl_802A2D20);
                if (lbl_80223560[ScenarioState[SCENARIO_STAGE_ID_OFFSET] * 0x14 + 6] & 4) {
                    mode = 1;
                } else if (lbl_80223560[ScenarioState[SCENARIO_STAGE_ID_OFFSET] * 0x14 + 6] & 2) {
                    mode = 3;
                } else {
                    mode = 0;
                }
                if (mode != 0) {
                    res = fn_8003AB80(sp10, sp1c, mode);
                    if (res == 0) {
                        mode = 0;
                    }
                }
                *(s16 *) (sp8 + 0) = (s16) *(s32 *) (sp1c + 0);
                *(s16 *) (sp8 + 2) = (s16) *(s32 *) (sp1c + 4);
                *(s16 *) (sp8 + 4) = (s16) *(s32 *) (sp1c + 8);
                ret = fn_800796A4(*(s32 *) (ScenarioState + SCENARIO_MISSION_OBJ_17C_OFFSET), 0, ScenarioState[0x143],
                                  sp10, sp8, res);
                switch (mode) {
                case 1:
                    fn_80042068(0, res, 0, lbl_11_rodata_348[0]);
                    break;
                case 3:
                    fn_80042DE4(0, res, (void *) lbl_11_rodata_348, lbl_11_rodata_348[0]);
                    break;
                default:
                    fn_80040EFC(0, ret, lbl_11_rodata_348[0]);
                    break;
                }
                fn_8003E828(1);
                fn_8003E878(1);
                (self->step)++;
            }
            break;
        case 1:
            fn_11_31198(0);
            fn_800B4028();
            fn_8010C758();
            fn_80114454();
            fn_8007323C(0);
            fn_8007323C(1);
            fn_80096ECC();
            fn_8008FD50(7, 0);
            fn_80177900(3, 1);
            if (ScenarioState[SCENARIO_STAGE_ID_OFFSET] < 11) {
                if (ScenarioState[SCENARIO_STAGE_ID_OFFSET] >= 9) {
                    ScenarioState[0x154] = 1;
                }
            }
            fn_8001D398(4);
            fn_8001D398(5);
            self->state = 2;
            self->step = 0;
            break;
        }
        break;
    case 7:
        switch (self->step) {
        case 0:
            *(u16 *) (ScenarioState + 0x14A) |= 0x400;
            fn_801143CC();
            (self->step)++;
            /* fallthrough */
        case 1:
            if (fn_8011442C() == 0) {
                fn_8001D398(7);
            }
            break;
        }
        break;
    case 9:
        if (self->step == 0) {
            if (*(s8 *) lbl_802A2D20 <= 0) {
                lbl_802A2D20[1] = 1;
            }
            fn_800A9C40(0x21);
            fn_8001D398(1);
            fn_80114188();
            (self->step)++;
        } else {
            if (ScenarioState[SCENARIO_STAGE_PHASE_OFFSET] < 3) {
                break;
            }
            self->state = 6;
            self->step = 0;
            fn_80114454();
        }
        break;
    }
}
