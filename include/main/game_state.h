#ifndef MAIN_GAME_STATE_H
#define MAIN_GAME_STATE_H

#include <dolphin/types.h>

/*
 * DOL game state / configuration globals.
 *
 * Filled in incrementally.
 */

/* FrameRate (DOL .sbss 0x80385AF4), frames per second.
 *
 * InitObjectSystem (fn_8003AF6C, called from main at 0x8000E0C0) sets it to 30
 * at boot and InitScenarioManager sets it to 30 again.  It is a runtime global,
 * not a constant: UpdateMissionEffect and UpdateMissionSoundSeqA read it every
 * frame.  Timing code turns it into a per-frame fixed-point step by dividing
 * 0x10000 (fn_11_5CDC, fn_11_FB70), 0x20000 (BallisticProjectileTick,
 * HomingProjectileTick) or 0x20000 / 4 (fn_11_FB70) by it. */
extern u32 lbl_80385AF4[];

/* SetGameOption (fn_80177900), the game-wide option switchboard.
 *
 * One large switch over `id`; `value` is stored either raw or as (value == 1)
 * into the renderer's .sdata/.sbss block at 0x80385938..0x80385968 and
 * 0x80386A68..0x80386A98.  The options m8 and the pause paths use:
 *
 *   1            lbl_80385938  raw          main boot sets it to 2
 *   2            lbl_80386A68  raw
 *   3            lbl_8038593C  bool         play clock running; switching it on
 *                                           re-bases the clock (fn_80169B0C)
 *   0x80000002   lbl_80385940  bool  \
 *   0x80000003   lbl_80385944  bool   > folded into one BP register write by
 *   0x80000004   lbl_80385948  bool  /  the GX setup fn_800A7708/fn_800A6738
 *                                       through fn_80184FD0
 *   0x80000001   lbl_80386A6C  bool
 *   0x80000005..0x8000000E, 0x10001, 0x10002 - remaining render settings
 *                (filter/aniso/LOD style values; see the symbol database)
 *
 * Option 3 drives the play clock in fn_80169B54: while lbl_8038593C is set it
 * accumulates the elapsed seconds in lbl_80386974 and wraps at 0x12C0 (80
 * minutes).  Pausing (fn_8009FA68) clears it, unpausing (fn_80058CC4) and the
 * stage reset fn_8001D4F8 set it. */
void fn_80177900(s32 id, s32 value);

/* SetMotorCueEnabled (fn_801263D0).
 *
 * Writes (flag == 1) into the enable byte (+0x02) of motor/rumble cue slot
 * `slot & 3` in MotorCueSlots (lbl_802DD4C0, four 0xC-byte slots, one per
 * controller).  StartMotorCue and UpdateMotorCues skip disabled slots.  The
 * only caller is InitScenarioManager, which enables slot 0 from
 * ScenarioState[SCENARIO_SLOT0_ENABLE_OFFSET]. */
void fn_801263D0(s32 slot, u32 flag);

#endif // MAIN_GAME_STATE_H
