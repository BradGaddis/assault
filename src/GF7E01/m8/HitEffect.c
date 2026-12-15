#include "dolphin/types.h"
#include "m2c_macros.h"
#include "main/game_object.h"
#include "m8/m8_types.h"

extern f32 FrameDeltaTime;

#define arg_sp0 (*(void* *)(sp_frame - 0x20))
#define arg_sp10 (*(M2C_UNK *)(sp_frame - 0x10))
#define arg_sp18 (*(u32* *)(sp_frame - 0x8))
#define arg_sp1C (*(s32 *)(sp_frame - 0x4))
#define arg_sp20 (*(u32* *)(sp_frame + 0x0))
#define arg_sp24 (*(s32 *)(sp_frame + 0x4))
#define arg_sp28 (*(u32* *)(sp_frame + 0x8))
#define arg_sp2C (*(s32 *)(sp_frame + 0xC))
#define arg_sp30 (*(u32* *)(sp_frame + 0x10))
#define arg_sp34 (*(u32 *)(sp_frame + 0x14))
#define arg_sp38 (*(u32* *)(sp_frame + 0x18))
#define arg_sp3C (*(s32 *)(sp_frame + 0x1C))
#define arg_sp40 (*(u32* *)(sp_frame + 0x20))
#define arg_sp44 (*(s32 *)(sp_frame + 0x24))
#define arg_sp48 (*(u32* *)(sp_frame + 0x28))
#define arg_sp4C (*(u32 *)(sp_frame + 0x2C))
#define arg_sp50 (*(u32* *)(sp_frame + 0x30))
#define arg_sp54 (*(u32 *)(sp_frame + 0x34))
#define arg_sp58 (*(s16 *)(sp_frame + 0x38))
#define arg_sp5C (*(u16 *)(sp_frame + 0x3C))
#define arg_sp60 (*(u32* *)(sp_frame + 0x40))
#define arg_sp64 (*(u32 *)(sp_frame + 0x44))
#define arg_sp68 (*(f32 *)(sp_frame + 0x48))
#define arg_sp6C (*(f32 *)(sp_frame + 0x4C))
#define arg_sp70 (*(f32 *)(sp_frame + 0x50))
#define arg_sp74 (*(f32 *)(sp_frame + 0x54))
#define arg_sp78 (*(f32 *)(sp_frame + 0x58))
#define arg_sp7C (*(f32 *)(sp_frame + 0x5C))
#define arg_sp80 (*(f32 *)(sp_frame + 0x60))
#define arg_sp84 (*(f32 *)(sp_frame + 0x64))
#define arg_sp88 (*(f32 *)(sp_frame + 0x68))
#define arg_sp90 (*(M2C_UNK *)(sp_frame + 0x70))
#define arg_sp14 (*(f32 *)(sp_frame + 0x4))

typedef struct { u16 a; u16 b; u16 c; } Sw6;
typedef struct { s16 unk0; s16 count; u8 pad[0x1C]; } Node;
typedef struct { u8 pad0[0x40]; u32 unk40; u8 pad44[0x80 - 0x44]; f32 unk80; f32 unk84; f32 unk88; u8 pad8C[0x94 - 0x8C]; f32 unk94; u8 pad98[0xC0 - 0x98]; u32 unkC0; u8 padC4[0xDE - 0xC4]; s16 unkDE; u8 padE0[2]; s16 unkE0; u8 padE2[0xF4 - 0xE2]; s32 unkF4; } EffObj;
typedef struct { u8 pad0[0x10]; void *unk10; u8 pad14[0x40 - 0x14]; u32 unk40; u8 pad44[0x80 - 0x44]; u8 unk80[0x10]; u8 unk90[0x10]; u8 padA0[0xC0 - 0xA0]; u32 unkC0; u8 padC4[0xde - 0xC4]; s16 unkde; u8 padE0[2]; u16 unke2; u8 padE4[0x10]; u32 unkf4; } Obj;
typedef struct { s16 unk0; u8 pad2[2]; u8 flags; u8 pad5[5]; s8 unkA; } Hit;
typedef struct { s16 type; s16 unk2; s16 unk4; s16 unk6; s16 unk8; u8 pad[0x16]; } Sub;
typedef struct { u16 id; u8 pad0[0xe]; u8 flag; u8 pad1[3]; } T20;
typedef struct { u16 id; u8 pad[0x12]; } Ent20;
typedef f32 A16[4] __attribute__((aligned(16)));
typedef struct Point { s16 id;         /* 0x00 */ s16 mode;       /* 0x02 */ s16 idx[10];    /* 0x04 */ s16 mask;       /* 0x18 */ s32 chain;      /* 0x1C */ } Point;
typedef struct PointGroup { u8 pad0[2]; s16 count;      /* 0x02 */ u8 pad1[0x1C]; Point pts[1];   /* 0x20 */ } PointGroup;

extern const Vec3 lbl_11_rodata_15B0;
extern const Sw6 lbl_11_rodata_15BC;
extern const s32 lbl_11_rodata_15C4;
extern const f32 lbl_11_rodata_15C8;
extern const f32 lbl_11_rodata_15CC;
extern const f32 lbl_11_rodata_15D0;
extern const f32 lbl_11_rodata_15D4;
extern const f32 lbl_11_rodata_15D8;
extern const f32 lbl_11_rodata_15DC;
extern const f32 lbl_11_rodata_15E0;
extern const f32 lbl_11_rodata_15E4;
extern const f32 lbl_11_rodata_15E8;
extern void  fn_800C9BF0();
extern s32  FindTableEntry();
extern void * GetObjectValueByKeyA();
extern u8 * GetObjectDataEntry();
extern u8 *lbl_80386450;
extern u32 SpawnEntrySubObjects();
extern void  fn_801269FC();
extern u32  SpawnTimedSpawnObjectB();
extern T20 lbl_11_data_1D50[];
extern u8 lbl_11_rodata_15EC[];
extern void  fn_80160E14();
extern void SetupProjectileFromEntry(u8 *arg0, void *arg1, s32 arg2, f32 farg0);
__declspec(section ".data") extern M2C_UNK lbl_11_rodata_15A4;
__declspec(section ".data") extern f32 lbl_11_rodata_15F0;
__declspec(section ".data") extern f32 lbl_11_rodata_15F4;
__declspec(section ".data") extern f32 lbl_11_rodata_15F8;
__declspec(section ".data") extern f32 lbl_11_rodata_15FC;
__declspec(section ".data") extern f32 lbl_11_rodata_1600;
__declspec(section ".data") extern f32 lbl_11_rodata_1604;
extern void  fn_80162108();
extern void  fn_801621B0();
extern f32  GetObjectParamFloat();
extern void  fn_801EF254();
extern void  fn_800D335C();
extern s32  fn_800D1468();
extern void  fn_800C9B60();
extern s32  fn_800D13CC();
extern void  fn_800D2EF8();
extern void  fn_800D27A8();
extern void  fn_800D235C();
extern u8 lbl_11_bss_90[];
extern u8 lbl_11_bss_A0;
extern s32 lbl_11_rodata_1598[];
extern s32 lbl_11_rodata_15A0;
extern f32 lbl_11_rodata_1608;
extern f32 lbl_11_rodata_160C;
extern void  fn_800CA318();
extern s32 UpdateObjectLifeState();
extern void SpawnImpactEffect();
extern void  SpawnSceneChildObject();
extern s32  CheckProximityId();
extern M2C_UNK  FindM4BossGroupEntry();
extern M2C_UNK  AdjustObjectCounter();
extern M2C_UNK  SpawnSubObjectFromPosition();
extern M2C_UNK  SpawnTimedSfxObject();
extern void SpawnImpactEffectB();
extern s32  GetEffectIdFromEntry();
extern M2C_UNK  SpawnQueuedEffect();
extern M2C_UNK SceneState;
extern s32  fn_80015AB8();
extern s32  fn_801264EC();
extern void  fn_800D245C();
extern void  fn_800D23DC();
__declspec(section ".data") extern f32 lbl_11_rodata_1618;
__declspec(section ".data") extern f32 lbl_11_rodata_161C;
__declspec(section ".data") extern f32 lbl_11_rodata_1620;
__declspec(section ".data") extern f32 lbl_11_rodata_1624;
extern s32  GetTableEntry16();
extern M2C_UNK  SetTableEntryFlags();
extern s32  ComputeSpreadPosition();
extern s32  fn_8001EEC0();
extern void  fn_800EB088();
extern void  fn_8009145C();
extern void  fn_80020FD4();
extern void  fn_800FE83C();
extern void  GetObjectOffset();
extern void  fn_8010A730();
extern void  fn_8010A61C();
extern void  fn_8001F4C0();
extern u8 BattleState[];
extern void  fn_8015E8A8();
extern f32  fn_8015ECE4();
__declspec(section ".rodata") extern const f32 lbl_11_rodata_1628;
extern void  fn_8001F548();
extern void  fn_8015E8DC();
extern void  fn_8015E874();
extern const f32 lbl_11_rodata_162C;
extern const f32 lbl_11_rodata_1630;
extern f32 lbl_802A2B50[];
extern void  fn_8015E904();
extern void  SetPositionFromIndex();
extern f32 lbl_11_rodata_1634;
extern void  fn_801268AC();
extern void  ComputeRandomScatterPosition();
extern void  fn_80126A4C();
extern void  JitterPosition();
extern void FindNextPathPoint(PointGroup *g, f32 *out);
__declspec(section ".rodata") extern const f32 lbl_11_rodata_1638;
__declspec(section ".rodata") extern const f32 lbl_11_rodata_163C;
extern Vec3 lbl_802A65C0;
__declspec(section ".data") extern f32 lbl_11_rodata_1640;

/* ---- SpawnTypedHitEffect ---- */
void SpawnTypedHitEffect(u8 *arg0) {
    Vec3 sp14;
    Sw6 spC;
    s32 sp8;
    f32 var_f1;
    s16 kind;
    u32 var_r4;

    sp14 = lbl_11_rodata_15B0;
    var_f1 = lbl_11_rodata_15C8;
    spC = lbl_11_rodata_15BC;
    kind = M2C_FIELD(arg0, s16 *, 0xF4);
    switch (kind) {
    case 0xE1:
        var_r4 = 0x27;
        spC.b = 0;
        sp14.z = lbl_11_rodata_15CC;
        break;
    case 0x47:
    case 0x48:
    case 0x5C:
        var_f1 = lbl_11_rodata_15D4;
        var_r4 = 0x10C;
        sp14.z = lbl_11_rodata_15D0;
        break;
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x59:
    case 0x5A:
    case 0x5B:
        var_r4 = 0;
        break;
    case 2:
    case 0x16:
    case 0x1C:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8;
        sp14.y = lbl_11_rodata_15CC;
        sp14.z = lbl_11_rodata_15DC;
        break;
    case 3:
    case 0x1D:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8;
        sp14.y = lbl_11_rodata_15E0;
        sp14.z = lbl_11_rodata_15D8;
        break;
    case 4:
    case 0x1E:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8;
        sp14.y = lbl_11_rodata_15E4;
        sp14.z = lbl_11_rodata_15E8;
        break;
    default:
        var_r4 = 0xA4;
        sp14.x = lbl_11_rodata_15D8;
        sp14.y = lbl_11_rodata_15D8;
        sp14.z = lbl_11_rodata_15D0;
        break;
    }
    sp8 = lbl_11_rodata_15C4;
    fn_800C9BF0(arg0, var_r4, &sp14, &spC, (void *) (arg0 + 0x40), &sp8, var_f1);
}

/* ---- CountActiveEntries ---- */
s32 CountActiveEntries(u8* self, u8* p) {
    s32 n;
    s32 cnt;
    u8* q;
    if (p == NULL) {
        return -1;
    }
    cnt = *(s16*)(p + 2);
    q = p + 0x20;
    for (n = 0; cnt > 0; cnt--) {
        if (*(s16*)q == 4) {
            n++;
        }
        q += 0x20;
    }
    if (n == 0) {
        return -1;
    }
    return n;
}

/* ---- SelectProjectileEntry ---- */
s16 SelectProjectileEntry(u32 arg0, u8 *arg1, f32 *arg2) {
    void *r31;
    u8 *r30;
    Hit *p;
    u8 *hdr;
    u8 *ent;
    u8 id;
    s16 n;
    u32 flags;
    s32 cnt;
    s32 k;
    s32 ok;

    if (arg1 == NULL) {
        return -1;
    }
    r31 = (void *) FindTableEntry(arg1[0xE], *(s16 *) (arg1 + 0xA), 4);
    if (r31 == NULL) {
        return -1;
    }
    M2C_FIELD(lbl_80386450, f32 *, 0x6F0) = arg2[0];
    M2C_FIELD(lbl_80386450, f32 *, 0x6F4) = arg2[1];
    M2C_FIELD(lbl_80386450, f32 *, 0x6F8) = arg2[2];
    id = arg1[0xE];
    n = *(s16 *) ((u8 *) r31 + 4);
    r30 = (u8 *) GetObjectValueByKeyA(id);
    if (r30 == NULL) {
        ok = 0;
    } else if (M2C_FIELD(r30, s32 *, 4) == 0) {
        ok = 0;
    } else {
        p = (Hit *) GetObjectDataEntry(id, n);
        flags = p->flags;
        if (flags & 4) {
            ok = 0;
        } else if (!(flags & 0x20) && ((s32) p->unk0 + (s8) p->unkA) == 1) {
            ok = 0;
        } else {
            hdr = r30 + *(u32 *) (r30 + M2C_FIELD(r30, u32 *, 8) + (n << 2));
            cnt = ((Node *) hdr)->count;
            ent = hdr + 0x20;
            for (k = 0; k < cnt; k++) {
                if (*(s16 *) ent == 5) {
                    if ((s8) (u32) ent[0x12] != 0) {
                        if (((s32) p->unk0 + (s8) p->unkA) >= (s8) (u32) ent[0x12]) {
                            ok = 0;
                            goto done;
                        }
                        *(u8 *) ((u8 *) p + 4) = *(volatile u8 *) ((u8 *) p + 4) | 0x20;
                    }
                    ok = 1;
                    goto done;
                }
                ent += 0x20;
            }
            ok = 0;
        }
    }
done:
    if (ok != 0) {
        return *(s16 *) ((u8 *) r31 + 8);
    }
    return -1;
}

/* ---- SelectEntryByIndex ---- */
s32 SelectEntryByIndex(u8 *a, u8 *b, u8 *c, s32 d) {
    s16 n;
    Sub *p;
    Sub *q;
    s32 cnt;
    s32 k;
    s32 i;

    if (b == NULL) {
        return -1;
    }
    GetObjectDataEntry(*(u8 *)(b + 0xe), *(s16 *)(b + 0xa));
    n = *(s16 *)(b + 0x2);
    p = (Sub *)(b + 0x20);
    q = (Sub *)(b + 0x20);
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (q->type == 4) {
            cnt++;
        }
        q++;
    }
    if (cnt == 0) {
        return -1;
    }
    if (cnt == 1) {
        d = 0;
    }
    k = 0;
    for (i = 0; i < n; i++) {
        if (p->type == 4) {
            if (k == d) {
                break;
            }
            k++;
        }
        p++;
    }
    *(f32 *)(*(u8 **)lbl_80386450 + 0x6f0) = *(f32 *)(c + 0x0);
    *(f32 *)(*(u8 **)lbl_80386450 + 0x6f4) = *(f32 *)(c + 0x4);
    *(f32 *)(*(u8 **)lbl_80386450 + 0x6f8) = *(f32 *)(c + 0x8);
    if (SpawnEntrySubObjects(a, *(u8 *)(b + 0xe), p->unk4) != 0) {
        return p->unk8;
    }
    return -1;
}

/* ---- SpawnEntrySubObjects ---- */
u32 SpawnEntrySubObjects(u32 arg0, s32 arg1, s32 arg2) {
    u8 buf[16] __attribute__((aligned(16)));
    s32 i;
    u8 *p; u8 *s; u8 *t; u8 *e;
    u32 off;
    u32 base;
    u32 r;

    if (arg0 == 0) {
        u32 g = (u32) lbl_80386450;
        if (g != 0 && *(u32 *) (g + 0x10C) != 0) { arg0 = *(u32 *) (g + 0x10C); }
    }
    p = GetObjectValueByKeyA(arg1);
    if (p == 0) { return 0; }
    if (*(s32 *) (p + 4) == 0) { return 0; }
    s = GetObjectDataEntry(arg1, arg2);
    if (s[4] & 4) { return 0; }
    if (!(s[4] & 0x20)) {
        if (*(s16 *) s + (s8) s[0xA] == 1) { return 0; }
    }
    off = *(u32 *) (p + *(u32 *) (p + 8) + arg2 * 4);
    base = (u32) p + off;
    t = (u8 *) base;
    e = (u8 *) base + 0x20;
    fn_801269FC(0, buf);
    for (i = 0; i < *(s16 *) (t + 2); i++, e += 0x20) {
        if (*(s16 *) e != 5) { continue; }
        if (*(s8 *) (e + 0x12) != 0) {
            if (*(s16 *) s + (s8) s[0xA] >= *(s8 *) (e + 0x12)) { return 0; }
            s[4] |= 0x20;
        }
        r = SpawnTimedSpawnObjectB(e, arg2, t, s, *(s8 *) (e + 0x12), arg1, arg0, buf, 0);
        if (r != 0) { return r; }
    }
    return 0;
}

/* ---- SpawnHitSpark ---- */
void SpawnHitSpark(u8 *p, u8 *q)
{
    u8 buf[0x10] __attribute__((aligned(16)));
    u8 *g;
    s32 n;
    s32 v;

    if (p == 0) {
        return;
    }
    g = lbl_80386450;
    if (g == 0) {
        return;
    }
    n = *(s16 *) (q + 8);
    if ((lbl_11_data_1D50[n].flag & 1) == 0) {
        return;
    }
    v = *(s32 *) (g + 0x6e4);
    if (v % 4 == 0) {
        fn_80160E14(lbl_11_data_1D50[n].id, -1, buf);
        SetupProjectileFromEntry(p, p + 0x80, 0, *(f32 *) lbl_11_rodata_15EC * *(f32 *) (buf + 0xc));
        *(u32 *) (lbl_80386450 + 0x6e4) = 0;
    }
    *(u32 *) (lbl_80386450 + 0x6e4) += 1;
}

/* ---- SetupProjectileFromEntry ---- */
void SetupProjectileFromEntry(u8 *arg0, void *arg1, s32 arg2, f32 farg0) {
    f32 __m2c_bw1;
    u8 sp_frame[96] __attribute__((aligned(16)));

    u32 *var_r5;
    u32 *var_r6;
    u32 var_r29;
    u8 var_r3;
    u8 var_r4;
    u8 var_r4_2;
    u8 var_r8;
    u8 *temp_r3;
    u8 *temp_r3_2;

    arg_sp60 = NULL;
    arg_sp64 = -1U;
    var_r29 = 0x22D;
    temp_r3 = (unsigned char *)(fn_8003E944(0));
    if (temp_r3 == NULL) {
        goto block_6;
    }
    fn_8015E8A8(&arg_sp90, arg1, temp_r3 + 0x40);
    __m2c_bw1 = (fn_8015ECE4());
    if (!((*( f32 *)(void *)&__m2c_bw1) <= lbl_11_rodata_15F0)) {
        goto block_6;
    }
    var_r29 = 0x22E;
block_6:
    if (arg2 != 0) {
        goto block_8;
    }
    fn_800D335C((u32) &arg_sp50, 0U, 0U, var_r29, (u32) arg1, 0U, 0U, 1U, farg0);
    arg_sp60 = arg_sp50;
    arg_sp64 = arg_sp54;
    arg_sp80 = M2C_FIELD(arg1, f32 *, 0);
    arg_sp84 = M2C_FIELD(arg1, f32 *, 4);
    arg_sp88 = M2C_FIELD(arg1, f32 *, 8);
    goto block_24;
block_8:
    if ((s16) M2C_FIELD(arg0, s16 *, 0xF4) != 0x32) {
        goto block_12;
    }
    arg_sp74 = lbl_11_rodata_15D8;
    arg_sp78 = lbl_11_rodata_15F4;
    arg_sp7C = lbl_11_rodata_15D8;
    arg_sp58 = 0;
    arg_sp58 = 0;
    arg_sp5C = -0x8000;
    fn_800D335C((u32) &arg_sp48, 0U, (u32) arg0, var_r29, (u32) &arg_sp74, (u32) &arg_sp58, 0U, 1U, lbl_11_rodata_15F8);
    arg_sp60 = arg_sp48;
    arg_sp64 = arg_sp4C;
    arg_sp40 = arg_sp48;
    arg_sp44 = arg_sp4C;
    fn_800D2EF8(&arg_sp40, (s32) (arg0 + 0x40));
    if ((s32) var_r29 != 0x22E) {
        goto block_11;
    }
    arg_sp38 = arg_sp60;
    arg_sp3C = arg_sp64;
    fn_800D245C(&arg_sp38);
block_11:
    arg_sp80 = M2C_FIELD(arg1, f32 *, 0);
    arg_sp84 = M2C_FIELD(arg1, f32 *, 4);
    arg_sp88 = M2C_FIELD(arg1, f32 *, 8);
    goto block_24;
block_12:
    arg_sp68 = M2C_FIELD(&lbl_11_rodata_15A4, f32 *, 0);
    arg_sp6C = M2C_FIELD(&lbl_11_rodata_15A4, f32 *, 4);
    arg_sp70 = M2C_FIELD(&lbl_11_rodata_15A4, f32 *, 8);
    arg_sp68 = M2C_FIELD(arg1, f32 *, 0);
    arg_sp6C = lbl_11_rodata_15FC + M2C_FIELD(arg1, f32 *, 4);
    arg_sp70 = M2C_FIELD(arg1, f32 *, 8);
    fn_800D335C((u32) &arg_sp30, (u32) &arg_sp60, 0U, 0x29DU, (u32) &arg_sp68, 0U, 0U, 1U, lbl_11_rodata_15D4);
    var_r3 = 0;
    arg_sp60 = arg_sp30;
    arg_sp64 = arg_sp34;
    if (arg_sp30 == NULL) {
        goto block_15;
    }
    if ((u32) *arg_sp30 != arg_sp34) {
        goto block_15;
    }
    var_r3 = 1;
block_15:
    if (var_r3 == 0) {
        goto block_23;
    }
    arg_sp28 = arg_sp60;
    arg_sp2C = arg_sp64;
    fn_800D2718(&arg_sp28, (s32) &lbl_11_rodata_1600);
    arg_sp20 = arg_sp60;
    arg_sp24 = arg_sp64;
    fn_800D23DC(&arg_sp20);
    arg_sp18 = arg_sp60;
    arg_sp1C = arg_sp64;
    fn_800D1780((u32) &arg_sp18, 0x1EU, 0x32U, 0xFFU, 0x64U, -1U);
    var_r5 = arg_sp60;
    var_r4 = 0;
    if (var_r5 == NULL) {
        goto block_19;
    }
    if ((u32) *var_r5 != arg_sp64) {
        goto block_19;
    }
    var_r4 = 1;
block_19:
    if (var_r4 == 0) {
        goto block_21;
    }
    goto block_22;
block_21:
    var_r5 = NULL;
block_22:
    temp_r3_2 = M2C_FIELD(var_r5, void **, 0x1D8);
    M2C_FIELD(temp_r3_2, s32 *, 0x1C) = 1;
    M2C_FIELD(temp_r3_2, s32 *, 0x10) = 1;
block_23:
    arg_sp6C = lbl_11_rodata_1604 + M2C_FIELD(arg1, f32 *, 4);
    fn_800D335C((u32) &arg_sp10, 0U, 0U, 0x161U, (u32) &arg_sp68, 0U, 0U, 1U, lbl_11_rodata_15C8);
    arg_sp80 = arg_sp68;
    arg_sp84 = arg_sp6C;
    arg_sp88 = arg_sp70;
block_24:
    var_r6 = arg_sp60;
    var_r4_2 = 0;
    if (var_r6 == NULL) {
        goto block_27;
    }
    if ((u32) *var_r6 != arg_sp64) {
        goto block_27;
    }
    var_r4_2 = 1;
block_27:
    if (var_r4_2 == 0) {
        goto block_35;
    }
    var_r8 = 0;
    if (var_r6 == NULL) {
        goto block_31;
    }
    if ((u32) *var_r6 != arg_sp64) {
        goto block_31;
    }
    var_r8 = 1;
block_31:
    if (var_r8 == 0) {
        goto block_33;
    }
    goto block_34;
block_33:
    var_r6 = NULL;
block_34:
    fn_8009145C(0x28U, (u32) &arg_sp80, 0U, (u32) var_r6, lbl_11_rodata_15C8, lbl_11_rodata_15D8);
block_35:
    return;
}

/* ---- PlayHitSoundById ---- */
void PlayHitSoundById(u8 *p) {
    s32 k;
    u32 v;
    s32 msg;
    u8 *q;

    k = *(s16 *)(p + 0xF4);
    switch (k) {
    case 0x32:
        v = lbl_11_data_1D50[k].id;
        msg = 0x653;
        break;
    case 0x3C:
        v = lbl_11_data_1D50[k].id;
        msg = 0x66B;
        break;
    }
    q = lbl_80386450;
    if (lbl_11_rodata_15C8 == *(f32 *)(q + 0x1EC)) {
        fn_80162108(v);
        fn_80162108(msg);
    } else {
        fn_801621B0(v, *(f32 *)(q + 0x1EC));
        fn_801621B0(msg, *(f32 *)(q + 0x1EC));
    }
}

/* ---- UpdateProjectileEffect ---- */
void UpdateProjectileEffect(u8 *arg0, s32 arg1, s32 *out, s32 *ctr) {
    f32 f31;
    f32 f30;
    s16 t;

    f31 = (f32) *(s16 *) (arg0 + 0xDE) / (f32) *(s16 *) (arg0 + 0xE0);
    f30 = lbl_11_rodata_15F4 - f31;

    switch (*ctr) {
    default:
        break;
    case 0:
        t = *(s16 *) (arg0 + 0xF4);
        if (t == 0x32 || t == 0x3C) {
            u8 *base;
            s32 idx;
            s32 vals[2];
            s32 tmp5[2];
            u32 keep;

            if ((s8) lbl_11_bss_A0 == 0) {
                fn_801EF254(lbl_11_bss_90, (void *) fn_800CA318, 0, 8, 2);
                lbl_11_bss_A0 = 1;
            }
            idx = (*(s16 *) (arg0 + 0xF4) == 0x3C);
            base = lbl_11_bss_90 + idx * 8;
            vals[0] = lbl_11_rodata_1598[0];
            vals[1] = lbl_11_rodata_1598[1];
            keep = 1;
            goto loop_test;
loop_body:
            fn_800D335C(tmp5, base, 0, 0xD6, 0, 0, 0, 1, (f32) vals[idx]);
            {
                s32 pair2[2];

                pair2[0] = *(s32 *) base;
                pair2[1] = *(s32 *) (base + 4);
                if (fn_800D1468(pair2, 0x2800, lbl_11_rodata_15C8,
                                lbl_11_rodata_15C8) == 0) {
                    fn_800C9B60(base);
                }
            }
            keep = 0;
loop_test:
            {
                s32 pair[2];
                s32 tmp_la;

                tmp_la = lbl_11_rodata_15A0;
                pair[0] = *(s32 *) base;
                pair[1] = *(s32 *) (base + 4);
                if (fn_800D13CC(pair, 0, 0, arg0 + 0x40, &tmp_la, arg0,
                                lbl_11_rodata_15C8) != -1) {
                    goto loop_done;
                }
                if (keep) {
                    goto loop_body;
                }
            }
loop_done:
            ;
        }
        *ctr += 1;
        break;
    case 1:
        if (!(f31 < lbl_11_rodata_1608 * GetObjectParamFloat(arg1, 6))) {
            break;
        }
        {
            s32 tmp3[2];
            s32 cpy[2];

            fn_800D335C(tmp3, 0, arg0, 0x39, 0, 0, 0, 1, f30);
            out[0] = tmp3[0];
            out[1] = tmp3[1];
            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D2EF8(cpy, arg0 + 0x40);
        }
        if (*(s16 *) (arg0 + 0xF4) == 0x3C) {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, lbl_11_rodata_160C * f30);
        } else {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, f30);
        }
        *ctr += 1;
        break;
    case 2:
        if (*(s16 *) (arg0 + 0xF4) == 0x3C) {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, lbl_11_rodata_160C * f30);
        } else {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D27A8(cpy, f30);
        }
        {
            s32 cpy[2];

            cpy[0] = out[0];
            cpy[1] = out[1];
            fn_800D235C(cpy, f30);
        }
        break;
    }
}

/* ---- KillCheckAndDespawn ---- */
s32 KillCheckAndDespawn(Obj *a, u32 b) {
    a->unke2 = 0;
    if (UpdateObjectLifeState(a, b) < 0) {
        SpawnImpactEffect(a, b);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
        return -1;
    }
    if (a->unkde <= 0) {
        SpawnSceneChildObject(a->unk10, a->unkf4, a->unk80, a->unk90, 0);
        SpawnImpactEffect(a, b);
        RemoveObjectChildren(ObjectArena, a);
        fn_8003CFD0(ObjectArena, a);
        return -1;
    }
    return 0;
}

/* ---- SpawnImpactEffect ---- */
#define ie_sp10 (*(f32 *)(sp_frame + 0x0))
#define ie_sp14 (*(f32 *)(sp_frame + 0x4))
#define ie_sp18 (*(f32 *)(sp_frame + 0x8))

void SpawnImpactEffect(void *arg0, u8 *arg1) {
    u8 sp_frame[16] __attribute__((aligned(16)));

    s16 temp_r0;
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r0;
    s32 var_r30;
    s32 var_r31;
    u32 temp_r7;
    u8 *temp_r30;
    u8 *var_r29;
    u8 *p;

    if ((void *) !lbl_80386450) {
        goto block_52;
    }
    if ((p = arg1) == NULL) {
        goto block_52;
    }
    if (!(M2C_FIELD(p, u8 *, 1) & 1)) {
        goto block_4;
    }
    SpawnImpactEffectB();
    return;
block_4:
    temp_r30 = GetObjectDataEntry(M2C_FIELD(p, u8 *, 0xE), M2C_FIELD(p, s16 *, 0xA));
    if ((s8) M2C_FIELD(p, u8 *, 0x17) != 0) {
        goto block_14;
    }
    if (p != NULL) {
        goto block_7;
    }
    var_r0 = 0;
    goto block_10;
block_7:
    if (!(M2C_FIELD(GetObjectDataEntry(M2C_FIELD(p, u8 *, 0xE), M2C_FIELD(p, s16 *, 0xA)), u8 *, 4) & 4)) {
        goto block_9;
    }
    var_r0 = 1;
    goto block_10;
block_9:
    var_r0 = 0;
block_10:
    if (var_r0 != 0) {
        goto block_12;
    }
    if (!(M2C_FIELD(temp_r30, u8 *, 6) & 1)) {
        goto block_13;
    }
block_12:
    AdjustObjectCounter(M2C_FIELD(p, s16 *, 0xA), M2C_FIELD(p, u8 *, 0xE), 1, 1, 0);
    goto block_15;
block_13:
    SpawnTimedSfxObject(M2C_FIELD(lbl_80386450, s32 *, 0x10C), p, M2C_FIELD(p, s16 *, 0xC));
    goto block_15;
block_14:
    AdjustObjectCounter(M2C_FIELD(p, s16 *, 0xA), M2C_FIELD(p, u8 *, 0xE), 2, 1, 0);
block_15:
    if (arg0 == NULL) {
        goto block_17;
    }
    ie_sp10 = M2C_FIELD(arg0, f32 *, 0x80);
    ie_sp14 = M2C_FIELD(arg0, f32 *, 0x84);
    ie_sp18 = M2C_FIELD(arg0, f32 *, 0x88);
    goto block_18;
block_17:
    ie_sp10 = M2C_FIELD(lbl_80386450, f32 *, 0x110);
    ie_sp14 = M2C_FIELD(lbl_80386450, f32 *, 0x114);
    ie_sp18 = M2C_FIELD(lbl_80386450, f32 *, 0x118);
block_18:
    if (1 != 1) {
        goto block_52;
    }
    FindM4BossGroupEntry(p, &ie_sp10);
    if ((void *) lbl_80386450 != NULL) {
        goto block_21;
    }
    var_r31 = 0;
    goto block_33;
block_21:
    if (p != NULL) {
        goto block_23;
    }
    var_r31 = 0;
    goto block_33;
block_23:
    var_r29 = p + 0x20;
    if ((s32) M2C_FIELD(p, s16 *, 2) != 0) {
        goto block_25;
    }
    var_r31 = 0;
    goto block_33;
block_25:
    var_r31 = 0;
    var_r30 = 0;
    goto loop_32;
block_26:
    if ((s16) M2C_FIELD(var_r29, s16 *, 0) != 0x44) {
        goto block_31;
    }
    var_r31 += 1;
    if (CheckProximityId((s8) M2C_FIELD(var_r29, u8 *, 8)) < 0) {
        goto block_31;
    }
    if ((s8) M2C_FIELD(var_r29, u8 *, 6) == 0) {
        goto block_30;
    }
    if ((s32) (fn_80015AB8(0) % 100) >= (s8) M2C_FIELD(var_r29, u8 *, 6)) {
        goto block_31;
    }
block_30:
    SpawnSubObjectFromPosition(p, var_r29, &ie_sp10);
block_31:
    var_r30 += 1;
    var_r29 += 0x20;
loop_32:
    if (var_r30 < (s32) M2C_FIELD(p, s16 *, 2)) {
        goto block_26;
    }
block_33:
    if (var_r31 != 0) {
        goto block_44;
    }
    if ((void *) lbl_80386450 == NULL) {
        goto block_44;
    }
    if ((u8) M2C_FIELD(&SceneState, u8 *, 0x13D) != 0) {
        goto block_44;
    }
    if ((u8) M2C_FIELD(&SceneState, u8 *, 0x13F) != 0) {
        goto block_44;
    }
    if ((u8) M2C_FIELD(&SceneState, u8 *, 0x13E) != 5) {
        goto block_44;
    }
    if ((M2C_FIELD(lbl_80386450, s32 *, 0x490) % 30) != 0) {
        goto block_40;
    }
    SpawnQueuedEffect(&ie_sp10, 0x1B, 0, -1);
    goto block_44;
block_40:
    if ((M2C_FIELD(lbl_80386450, s32 *, 0x490) % 15) != 0) {
        goto block_42;
    }
    temp_ret = fn_80015AB8(0);
    temp_r7 = temp_ret % 100;
    SpawnQueuedEffect(&ie_sp10, (temp_r7 < 0x50) ? 0x14 : 0x15, 0, -1);
    goto block_44;
block_42:
    if ((M2C_FIELD(lbl_80386450, s32 *, 0x490) % 5) != 0) {
        goto block_44;
    }
    SpawnQueuedEffect(&ie_sp10, 0x12, 0, -1);
block_44:
    temp_r0 = M2C_FIELD(p, s16 *, 8);
    if (temp_r0 >= 0x70) {
        goto block_47;
    }
    if (temp_r0 == 0x33) {
        goto block_52;
    }
    goto block_49;
block_47:
    if (temp_r0 >= 0x73) {
        goto block_49;
    }
    return;
block_49:
    temp_r3 = GetEffectIdFromEntry(arg1);
    if (temp_r3 == 1) {
        goto block_51;
    }
    if (temp_r3 != 3) {
        goto block_52;
    }
block_51:
    fn_8010A594(&ie_sp10);
block_52:
    return;
}

/* ---- SpawnImpactEffectB ---- */
#define sb_sp10 (*(s32 *)(sp_frame + 0x0))
#define sb_sp14 (*(s32 *)(sp_frame + 0x4))
#define sb_sp18 (*(s32 *)(sp_frame + 0x8))
#define sb_sp1C (*(s32 *)(sp_frame + 0xC))
#define sb_sp20 (*(s32 *)(sp_frame + 0x10))
#define sb_sp24 (*(s32 *)(sp_frame + 0x14))
#define sb_sp28 (*(s32 *)(sp_frame + 0x18))
#define sb_sp2C (*(s32 *)(sp_frame + 0x1C))
#define sb_sp30 (*(M2C_UNK *)(sp_frame + 0x20))
#define sb_sp3C (*(f32 *)(sp_frame + 0x2C))
#define sb_sp40 (*(f32 *)(sp_frame + 0x30))
#define sb_sp44 (*(f32 *)(sp_frame + 0x34))
#define sb_sp48 (*(f32 *)(sp_frame + 0x38))

void SpawnImpactEffectB(void *arg0, void *arg1) {
    u8 sp_frame[64] __attribute__((aligned(16)));

    f32 temp_f2;
    f32 temp_f3;
    f32 phi_f1;
    s16 temp_r3_2;
    u8 *temp_r3;

    if (arg1 != NULL) {
        temp_r3 = GetObjectDataEntry(M2C_FIELD(arg1, u8 *, 0xE), M2C_FIELD(arg1, s16 *, 0xA));
        M2C_FIELD(arg1, u8 *, 1) = (u8) (M2C_FIELD(arg1, u8 *, 1) & 0xFE);
        M2C_FIELD(temp_r3, u8 *, 4) = (u8) (M2C_FIELD(temp_r3, u8 *, 4) & 0xFFFFFFFB);
        AdjustObjectCounter(M2C_FIELD(arg1, s16 *, 0xA), M2C_FIELD(arg1, u8 *, 0xE), 0, -1, 0);
        if (((u8) M2C_FIELD(&SceneState, u8 *, 0x142) != 5) && ((u8) M2C_FIELD(&SceneState, u8 *, 0x140) == 1) && ((u8) M2C_FIELD(&SceneState, u8 *, 0x141) == 3) && ((u8) M2C_FIELD(arg0, u8 *, 4) == 4)) {
            sb_sp40 = M2C_FIELD(arg0, f32 *, 0x80);
            temp_f2 = M2C_FIELD(arg0, f32 *, 0x84);
            sb_sp44 = temp_f2;
            sb_sp44 = lbl_11_rodata_1604 + temp_f2;
            sb_sp48 = M2C_FIELD(arg0, f32 *, 0x88);
            if (fn_801264EC(&sb_sp40, lbl_11_rodata_15D8) < 0) {
                sb_sp28 = 0;
                temp_r3_2 = M2C_FIELD(arg1, s16 *, 8);
                sb_sp2C = -1;
                if (temp_r3_2 == 0x23) {
                    sb_sp44 += lbl_11_rodata_1618;
                    phi_f1 = lbl_11_rodata_161C;
                } else {
                    fn_80160E14((u32) *(u16 *)((u8 *)&lbl_11_data_1D50 + (temp_r3_2 * 0x14)), -1U, (u32) &sb_sp30);
                    phi_f1 = *(f32 *) lbl_11_rodata_15EC * sb_sp3C;
                }
                fn_800D335C((u32) &sb_sp20, 0U, 0U, 0x22DU, (u32) &sb_sp40, 0U, 0U, 1U, phi_f1);
                sb_sp28 = sb_sp20;
                sb_sp2C = sb_sp24;
                sb_sp18 = sb_sp20;
                sb_sp1C = sb_sp24;
                fn_800D245C(&sb_sp18, lbl_11_rodata_1620);
                temp_f3 = lbl_11_rodata_15C8 - lbl_11_rodata_1624 * (f32) fn_80015AB8(0);
                sb_sp10 = sb_sp28;
                sb_sp14 = sb_sp2C;
                fn_800D23DC(&sb_sp10, temp_f3);
            }
        }
    }
}

/* ---- UpdateObjectLifeState ---- */
s32 UpdateObjectLifeState(u32 arg0, u8 * __restrict arg1) {
    u8 *self = arg1;
    s16 temp_r0;
    s32 var_r27;
    s32 var_r26;
    s32 var_r28;
    s32 var_r3;
    s8 temp_r4;
    void *temp_r3;
    u8 *var_r29;

    if ((u32) lbl_80386450 != 0U) {
        goto block_2;
    }
    return 1;
block_2:
    if ((u8 *) arg1 == NULL) {
        return 1;
    }
    if ((u8 *) arg1 == NULL) {
        var_r3 = 1;
        goto block_9;
    }
block_6:
    if (!(M2C_FIELD(GetObjectDataEntry(M2C_FIELD((u8 *) arg1, u8 *, 0xE), M2C_FIELD((u8 *) arg1, s16 *, 0xA)), u8 *, 6) & 1)) {
        goto block_8;
    }
    var_r3 = -1;
    M2C_FIELD((u8 *) arg1, u8 *, 1) = (u8) (M2C_FIELD((u8 *) arg1, u8 *, 1) | 1);
    goto block_9;
block_8:
    var_r3 = 1;
block_9:
    if (var_r3 >= 0) {
        goto block_11;
    }
    return -1;
block_11:
    temp_r4 = M2C_FIELD((u8 *) arg1, u8 *, 0xF);
    if (temp_r4 == 0) {
        goto block_14;
    }
    if ((s32) M2C_FIELD(&SceneState, u8 *, 0x141) < temp_r4) {
        goto block_14;
    }
    return -1;
block_14:
    if (arg0 != 0U) {
        goto block_16;
    }
    return 1;
block_16:
    var_r29 = self + 0x20;
    if (M2C_FIELD(self, s16 *, 2) != 0) {
        goto block_18;
    }
    return 1;
block_18:
    var_r28 = 0;
    goto loop_38;
block_19:
    if ((s16) M2C_FIELD(var_r29, s16 *, 0) != 0x40) {
        goto block_37;
    }
    temp_r0 = M2C_FIELD(var_r29, s16 *, 2);
    switch (temp_r0) {
    case 0:
        goto block_24;
    case 1:
        goto block_26;
    }
    goto block_37;
block_24:
    if (ComputeSpreadPosition(arg0, (s8) M2C_FIELD(var_r29, u8 *, 7), M2C_FIELD(var_r29, s16 *, 0x18), M2C_FIELD(var_r29, s32 *, 8), (s8) M2C_FIELD(var_r29, u8 *, 0xC)) != 1) {
        goto block_37;
    }
    SetTableEntryFlags(var_r29, self);
    M2C_FIELD(self, u8 *, 1) = (u8) (M2C_FIELD(self, u8 *, 1) | 1);
    return -1;
block_26:
  var_r26 = 0;
   var_r27 = 0;
loop_27:
    if (GetTableEntry16(M2C_FIELD(self, u8 *, 0xE), M2C_FIELD(var_r29, s32 *, 0x14), var_r27) < 0) {
        goto block_34;
    }
    temp_r3 = (void *) (GetObjectDataEntry(M2C_FIELD(self, u8 *, 0xE)));
    if (!(M2C_FIELD(temp_r3, u8 *, 4) & 4)) {
        return 1;
    }
    if (M2C_FIELD(temp_r3, u8 *, 4) & 4) {
        if ((M2C_FIELD(temp_r3, s16 *, 0) + (s8) M2C_FIELD(temp_r3, u8 *, 0xA)) == 0) {
            var_r26 += 1;
        }
    }
    var_r27 += 1;
    goto loop_27;
block_34:
    if (var_r27 == 0) {
        goto block_37;
    }
    if (var_r27 != var_r26) {
        goto block_37;
    }
    SetTableEntryFlags(var_r29, self);
    return -1;
block_37:
    var_r28 += 1;
    var_r29 += 0x20;
loop_38:
    if (var_r28 < (s16) M2C_FIELD(self, s16 *, 2)) {
        goto block_19;
    }
    return 1;
}

/* ---- DamageAndKnockback ---- */
s32 DamageAndKnockback(u8 *a, u8 *b, u8 *c) {
    u8 *s = a;
    s32 n;

    if (*(s16 *)(s + 0xDE) <= 0) {
        return 1;
    }
    if (b == 0) {
        return 0;
    }
    if (*(u16 *)(b + 0x28) >= 0x27) {
        return 0;
    }
    fn_800EB088(c + 8, *(u8 *)(b + 0x2A), 5, 0);
    n = fn_8001EEC0(b);
    *(u16 *)(s + 0xE2) = n;
    *(f32 *)(s + 0xE8) = lbl_11_rodata_15C8;
    *(s16 *)(s + 0xDE) = *(s16 *)(s + 0xDE) - *(u16 *)(s + 0xE2);
    if (*(s16 *)(s + 0xDE) <= 0) {
        *(s16 *)(s + 0xDE) = 0;
        fn_80020FD4(s, 6, b, c);
        return 1;
    }
    fn_8009145C(0x36, c + 8, 0, 0, lbl_11_rodata_15C8, lbl_11_rodata_15D8);
    return 0;
}

/* ---- UpdateObjectEffectAlt ---- */
void UpdateObjectEffectAlt(void *o, void *arg1, EffObj *c, f32 d) {
    s32 r;
    Vec3 buf __attribute__((aligned(16)));
    EffObj *oo = (EffObj *)o;
    if (oo->unkF4 <= 0) return;
    r = GetEffectIdFromEntry(arg1);
    fn_800FE83C(0, r, oo->unk80, oo->unk84, oo->unk88);
    if (r == 1 || r == 3) {
        if (c->unkC0 != 0) { GetObjectOffset(&buf, c->unkC0, c->unk40); fn_8010A730(&buf, d); }
        else { fn_8010A61C(0, oo); }
    }
}

/* ---- UpdateObjectEffect ---- */
void UpdateObjectEffect(EffObj *o, void *arg) {
    s32 r;
    Vec3 buf __attribute__((aligned(16)));
    f32 f;

    if (o->unkF4 <= 0) return;
    r = GetEffectIdFromEntry(arg);
    fn_800FE83C(o->unk80, o->unk84, o->unk88, o->unk94, r);
    if (r == 1 || r == 3) {
        if (o->unkC0 != 0) {
            if (o->unkE0 > 0) {
                f = (f32)o->unkDE / (f32)o->unkE0;
            } else {
                f = lbl_11_rodata_15C8;
            }
            GetObjectOffset(&buf, o->unkC0, o->unk40);
            fn_8010A730(&buf, f);
        } else {
            fn_8010A61C(0, o);
        }
    }
}

/* ---- SetObjectIdFromParam ---- */
void SetObjectIdFromParam(u8* self, u8* p) {
    s32 a = (s32)GetObjectParamFloat(p, 0);
    s32 b = (s32)GetObjectParamFloat(p, 0xF);

    fn_8001F4C0(self, (u16)a);
    *(u16*)(self + 0xE4) = (u16)b;
}

/* ---- SetScreenShake ---- */
s32 SetScreenShake(s16 a, s16 b, f32 c, f32 d) {
    if (lbl_80386450 == 0) return 0;
    *(s16 *)(BattleState + 0xD0) = a;
    *(s16 *)(BattleState + 0xD2) = b;
    *(f32 *)(BattleState + 0xD4) = c;
    *(f32 *)(BattleState + 0xD8) = d;
    return 1;
}

/* ---- CountMessageRepeat ---- */
void CountMessageRepeat(s32 v) {
    u8 *p = lbl_80386450;

    if (!p) {
        return;
    }
    if (*(s32 *) (p + 0x6DC) == v) {
        *(u32 *) (p + 0x6E0) = *(u32 *) (p + 0x6E0) + 1;
    } else {
        *(s32 *) (p + 0x6DC) = v;
        *(u32 *) (lbl_80386450 + 0x6E0) = 1;
    }
}

/* ---- CheckDistanceAndNotify ---- */
void CheckDistanceAndNotify(Obj *o, void *a2, f32 d) {
    Vec3 buf30 __attribute__((aligned(16)));
    Vec3 buf20 __attribute__((aligned(16)));
    Vec3 buf10 __attribute__((aligned(16)));

    if (o->unkf4 == 0x3c) {
        d = d * lbl_11_rodata_1628;
    }
    fn_801269FC(0, &buf30);
    GetObjectOffset(&buf20, o->unkC0, o->unk40);
    fn_8015E8A8(&buf10, &buf30, &buf20);
    if (fn_8015ECE4(&buf10) < d) {
        fn_8001F548(o, a2);
    }
}

/* ---- UpdateSpringMotion ---- */
s32 UpdateSpringMotion(u8 *self, u8 *b) {
    Vec4 buf __attribute__((aligned(16)));

    if (lbl_11_rodata_15D8 == *(f32 *) b) {
        return 0;
    }
    fn_8015E8DC(&buf, b + 0x10, FrameDeltaTime);
    fn_8015E874(self + 0x80, self + 0x80, &buf);
    fn_8015E874(b + 0x30, b + 0x30, &buf);
    fn_8015E8DC(&buf, b + 0x20, FrameDeltaTime);
    fn_8015E874(b + 0x10, b + 0x10, &buf);
    *(f32 *) b = *(f32 *) b - FrameDeltaTime;
    if (*(f32 *) b < lbl_11_rodata_15D8) {
        fn_8015E8DC(&buf, b + 0x30, lbl_11_rodata_15CC);
        fn_8015E874(self + 0x80, self + 0x80, &buf);
        *(f32 *) b = lbl_11_rodata_15D8;
        return -2;
    }
    return -1;
}

/* ---- InitSpringMotion ---- */
s32 InitSpringMotion(f32 *self, f32 *out, f32 a, f32 b) {
    f32 buf[4] __attribute__((aligned(16)));

    if (lbl_11_rodata_15D8 != *self) {
        return -1;
    }
    out[1] = lbl_11_rodata_15D8;
    fn_8015E904(buf);
    fn_8015E8DC(self + 4, buf, a);
    if (lbl_11_rodata_15D8 == b) {
        f32 t = lbl_11_rodata_162C * a;
        fn_8015E8DC(self + 8, buf, t);
        self[12] = lbl_802A2B50[0];
        self[13] = lbl_802A2B50[1];
        self[14] = lbl_802A2B50[2];
        *self = lbl_11_rodata_1630 * a / t;
    } else {
        *self = b;
        fn_8015E8DC(self + 8, buf, lbl_11_rodata_1630 * a / *self);
        self[12] = lbl_802A2B50[0];
        self[13] = lbl_802A2B50[1];
        self[14] = lbl_802A2B50[2];
    }
    return 0;
}

/* ---- FindNearestEntryIndex ---- */
s32 FindNearestEntryIndex(s32 arg0, u8 *arg1, void *arg2, s32 arg3) {
    s16 *base;
    s16 *p;
    s16 *q;
    s16 t;
    s32 i;
    s32 n;
    s32 count;
    s32 j;
    s32 cnt;
    s32 k;
    f32 v;
    u8 buf[16] __attribute__((aligned(16)));

    if (arg1 == NULL) {
        return -1;
    }
    GetObjectDataEntry(*(u8 *) (arg1 + 0xE), *(s16 *) (arg1 + 0xA));
    n = *(s16 *) (arg1 + 0x2);
    base = (s16 *) (arg1 + 0x20);
    count = 0;
    for (i = 0, p = base; i < n; i++, p += 0x10) {
        t = *p;
        if (t == 0x14) {
            count++;
        }
        if (t == 0x13) {
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    if (count == 1) {
        arg3 = 0;
    }
    for (i = 0, p = base, j = 0; i < n; i++, p += 0x10) {
        t = *p;
        if (t == 0x14 || t == 0x13) {
            if (j != arg3) {
                j++;
            } else {
                SetPositionFromIndex(arg2, *(s32 *) (p + 8));
                fn_8015E8A8(buf, arg2, (u8 *) arg0 + 0x80);
                v = fn_8015ECE4(buf);
                if (v < lbl_11_rodata_1634) {
                    if (*(s32 *) (p + 0xE) == 0) {
                        return -1;
                    }
                    cnt = 0;
                    for (k = 0, q = base; k < *(s16 *) (arg1 + 0x2); k++, q += 0x10) {
                        if (k == *(s32 *) (p + 0xE)) {
                            break;
                        }
                        t = *q;
                        if (t == 0x14) {
                            cnt++;
                        }
                        if (t == 0x13) {
                            cnt++;
                        }
                    }
                    if (cnt < count) {
                        return cnt;
                    }
                    return -1;
                }
                return arg3;
            }
        }
    }
    return -1;
}

/* ---- SetRotationFromAngle ---- */
s32 SetRotationFromAngle(u8 *a, void *b) {
    u8 buf[0x20] __attribute__((aligned(16)));
    s16 v;

    if (lbl_80386450 == NULL) {
        return 0;
    }
    if (a != NULL) {
        v = *(s16 *)(a + 0x10);
        if (v < 0) {
            fn_801268AC(buf + 0x10, buf + 0x4, buf, -v);
        } else {
            fn_801268AC(buf + 0x10, buf + 0x4, buf, v);
        }
    }
    ComputeRandomScatterPosition(buf + 0x10, *(f32 *)(buf + 0x4), *(f32 *)(buf + 0x0), b);
    return 0;
}

/* ---- GetRotationFromAngle ---- */
s32 GetRotationFromAngle(u8 *a, u8 *out) {
    u8 buf[0x20] __attribute__((aligned(16)));
    s16 v;

    if (a == NULL) {
        return 0;
    }
    if (a != NULL) {
        v = *(s16 *)(a + 0x10);
        if (v < 0) {
            fn_801268AC(buf + 0x10, buf + 0x4, buf, -v);
        } else {
            fn_801268AC(buf + 0x10, buf + 0x4, buf, v);
        }
    }
    fn_80126A4C(out, *(f32 *)(buf + 0x4), *(f32 *)(buf + 0x0), buf + 0x10);
    *(f32 *)(out + 0x0) = *(f32 *)(buf + 0x10);
    *(f32 *)(out + 0x4) = *(f32 *)(buf + 0x14);
    *(f32 *)(out + 0x8) = *(f32 *)(buf + 0x18);
}

/* ---- GetAngleFromEntry ---- */
s32 GetAngleFromEntry(u8* p, u32 a, u32 b, u32 c) {
    s16 v;
    if (p == 0) return -1;
    v = *(s16 *)(p + 0x10);
    if (v < 0) {
        fn_801268AC(a, b, c, -v);
        return -1;
    }
    fn_801268AC(a, b, c, v);
    return 1;
}

/* ---- SamplePositionCurve ---- */
s32 SamplePositionCurve(u8 *a0, u8 *a1) {
    s8 mode;
    s16 t;
    A16 out;
    f32 x;
    f32 y;
    if (a0 == 0) {
        fn_801269FC(0);
        return 0;
    }
    mode = *(s8 *)(a0 + 0x13);
    switch (mode) {
    case 0:
        t = *(s16 *)(a0 + 0x14);
        if (t >= 0) {
            SetPositionFromIndex(a1, t);
        } else {
            SetPositionFromIndex(a1, 0);
        }
        break;
    case 1:
        fn_801268AC(out, &x, &y, *(s16 *)(a0 + 0x10));
        JitterPosition(out, a1, x, y);
        *(f32 *)(a1 + 0x4) = *(f32 *)(a1 + 0x4) + y;
        break;
    case 2:
        fn_801268AC(a1, &x, &y, *(s16 *)(a0 + 0x10));
        *(f32 *)(a1 + 0x4) = *(f32 *)(a1 + 0x4) + y;
        break;
    case 3:
        FindNextPathPoint((PointGroup *) a0, (f32 *) a1);
        break;
    case 5:
        *(f32 *)(a1 + 0x0) = *(f32 *)(lbl_80386450 + 0x6F0);
        *(f32 *)(a1 + 0x4) = *(f32 *)(lbl_80386450 + 0x6F4);
        *(f32 *)(a1 + 0x8) = *(f32 *)(lbl_80386450 + 0x6F8);
        break;
    case 6:
        fn_801268AC(out, &x, &y, *(s16 *)(a0 + 0x10));
        JitterPosition(out, a1, x, y);
        break;
    default:
        return -1;
    }
    return 0;
}

/* ---- FindNextPathPoint ---- */
/*
 * FindNextPathPoint - pick one of a group's ten point indices and copy its position.
 *
 * The group (arg0) holds an s16 count at +2 and 0x20-byte entries from +0x20; each
 * entry has an s16 id, an s16 dispatch kind, ten s16 indices at +4, an s16 used-mask
 * at +0x18 and an s32 chain flag at +0x1C.  Entries with id 0xA are "point sets";
 * the function collects the best index among them (nearest, farthest, random-unused
 * or first-free depending on the kind) and returns that index's position via
 * SetPositionFromIndex.  arg0 == 0 degenerates to the current reference position.
 *
 * Codegen notes (these are load-bearing; changing them breaks the match):
 *  - the entry search is ONE static inline helper with the COUNT-UP loop form
 *    `for (i = 0; i < g->count; i++, p++)` and `return p` in the body.  That is what
 *    makes MWCC drive the loop from CTR and emit the bare `bne skip; b found` pair
 *    instead of folding to `beq found`; a countdown `for (n = count; n > 0; n--)`
 *    additionally emits a dead `addi n,n,-1` that retail does not have.
 *  - the switch's case bodies are emitted in source order, and retail's case 4 sits
 *    first (0x124) ahead of cases 0,1,2,3, so `case 4` is written first.
 *  - cases 4, 0 and 1 each get their own block-scope pick/best/index locals; sharing
 *    one set lets MWCC dead-store-eliminate the initial `pick = e` (three `mr`s).
 *  - case 4 scans with `for (k = start; k < 10; k++)` (retail's `mr r26,r4`).
 *  - the base vector is read z,y,x so the first load does not fold into `lfsu`.
 */







static inline Point *find_point(PointGroup *g, Point *skip) {
    Point *p;
    int i;

    if (g == 0) {
        return 0;
    }
    p = g->pts;
    for (i = 0; i < g->count; i++, p++) {
        if (p != skip && p->id == 0xA) {
            return p;
        }
    }
    return 0;
}

void FindNextPathPoint(PointGroup *g, f32 *out) {
    A16 v30;
    A16 v20;
    A16 v10;
    Point *e;
    Point *n;
    Point *p;
    f32 d;
    int mode;
    int i;
    int k;
    int m;
    int any;

    fn_801269FC(0, v30);
    if (g == 0) {
        out[0] = v30[0];
        out[1] = v30[1];
        out[2] = v30[2];
        return;
    }
    e = find_point(g, 0);
    mode = e->mode;
    if ((lbl_80386450 == 0 || (lbl_80386450[0xC4] & 0xF0) != 0x40) && mode == 4) {
        mode = 0;
    }
    switch (mode) {
    case 4: {
        Vec3 *base = &lbl_802A65C0;
        f32 best4;
        f32 limit4;
        f32 baseX;
        f32 baseY;
        f32 baseZ;
        Point *pick4;
        int pickIdx4;
        int scan4;

        baseX = base->x;
        baseY = base->y;
        baseZ = base->z;
        best4 = lbl_11_rodata_1638;
        limit4 = lbl_11_rodata_163C;
        pick4 = e;
        pickIdx4 = -1;
        scan4 = 0;
        for (;;) {
            for (k = scan4; k < 10; k++) {
                if (e->idx[k] == 0) {
                    break;
                }
                SetPositionFromIndex(v20, e->idx[k]);
                v10[0] = v20[0] - baseX;
                v10[1] = v20[1] - baseY;
                v10[2] = v20[2] - baseZ;
                if (fn_8015ECE4(v10) < limit4) {
                    continue;
                }
                v10[0] = v20[0] - v30[0];
                v10[1] = v20[1] - v30[1];
                v10[2] = v20[2] - v30[2];
                d = fn_8015ECE4(v10);
                if (d < best4) {
                    best4 = d;
                    pickIdx4 = k;
                    pick4 = e;
                }
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
            scan4 = 0;
        }
        if (pickIdx4 >= 0) {
            SetPositionFromIndex(out, pick4->idx[pickIdx4]);
        } else {
            SetPositionFromIndex(out, e->idx[0]);
        }
        break;
    }
    case 0: {
        f32 best0;
        Point *pick0;
        int pickIdx0;
        int scan0;

        SetPositionFromIndex(v20, e->idx[0]);
        v10[0] = v20[0] - v30[0];
        v10[1] = v20[1] - v30[1];
        v10[2] = v20[2] - v30[2];
        best0 = fn_8015ECE4(v10);
        pick0 = e;
        pickIdx0 = 0;
        scan0 = 1;
        for (;;) {
            for (; scan0 < 10; scan0++) {
                if (e->idx[scan0] == 0) {
                    break;
                }
                SetPositionFromIndex(v20, e->idx[scan0]);
                v10[0] = v20[0] - v30[0];
                v10[1] = v20[1] - v30[1];
                v10[2] = v20[2] - v30[2];
                d = fn_8015ECE4(v10);
                if (d < best0) {
                    best0 = d;
                    pickIdx0 = scan0;
                    pick0 = e;
                }
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
            scan0 = 0;
        }
        SetPositionFromIndex(out, pick0->idx[pickIdx0]);
        break;
    }
    case 1: {
        f32 best1;
        Point *pick1;
        int pickIdx1;
        int scan1;

        SetPositionFromIndex(v20, e->idx[0]);
        v10[0] = v20[0] - v30[0];
        v10[1] = v20[1] - v30[1];
        v10[2] = v20[2] - v30[2];
        best1 = fn_8015ECE4(v10);
        pick1 = e;
        pickIdx1 = 0;
        scan1 = 1;
        for (;;) {
            for (; scan1 < 10; scan1++) {
                if (e->idx[scan1] == 0) {
                    break;
                }
                SetPositionFromIndex(v20, e->idx[scan1]);
                v10[0] = v20[0] - v30[0];
                v10[1] = v20[1] - v30[1];
                v10[2] = v20[2] - v30[2];
                d = fn_8015ECE4(v10);
                if (d > best1) {
                    best1 = d;
                    pickIdx1 = scan1;
                    pick1 = e;
                }
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
            scan1 = 0;
        }
        SetPositionFromIndex(out, pick1->idx[pickIdx1]);
        break;
    }
    case 2:
        p = e;
        any = 0;
        for (;;) {
            if (p->mask != 0x3FF) {
                any = 1;
            }
            if (p->chain == 0) {
                break;
            }
            p = find_point(g, p);
            if (p == 0) {
                break;
            }
        }
        if (any == 0) {
            e->mask = 0;
            if (e->chain == 0) {
                return;
            }
            if (find_point(g, e) == 0) {
                return;
            }
        }
        for (;;) {
            if (e->mask != 0x3FF) {
                i = fn_80015AB8(0) % 10;
                while (e->mask & (1 << i)) {
                    if (--i < 0) {
                        i = 9;
                    }
                }
                SetPositionFromIndex(out, e->idx[i]);
                e->mask |= 1 << i;
                return;
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
        }
        SetPositionFromIndex(out, e->idx[fn_80015AB8(0) % 10]);
        break;
    case 3:
        p = e;
        any = 0;
        for (;;) {
            if (p->mask != 0x3FF) {
                any = 1;
            }
            if (p->chain == 0) {
                break;
            }
            p = find_point(g, p);
            if (p == 0) {
                break;
            }
        }
        if (any == 0) {
            e->mask = 0;
            if (e->chain == 0) {
                return;
            }
            if (find_point(g, e) == 0) {
                return;
            }
        }
        for (;;) {
            if (e->mask != 0x3FF) {
                i = 0;
                m = e->mask;
                while (m != 0) {
                    m >>= 1;
                    i++;
                }
                SetPositionFromIndex(out, e->idx[i]);
                e->mask |= 1 << i;
                return;
            }
            if (e->chain == 0) {
                break;
            }
            n = find_point(g, e);
            if (n == 0) {
                break;
            }
            e = n;
        }
        SetPositionFromIndex(out, e->idx[fn_80015AB8(0) % 10]);
        break;
    default:
        break;
    }
}

/* ---- SpawnPickupFromEntry ---- */
s32 SpawnPickupFromEntry(s32 arg0, void *arg1, s32 arg2, f32 farg0) {
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;

    if (arg0 == 0x21) {
        goto block_2;
    }
    goto block_16;
block_2:
    if (lbl_11_rodata_15D8 != farg0) {
        goto block_5;
    }
    if (arg2 != 0) {
        goto block_5;
    }
    return -1;
block_5:
    if (lbl_11_rodata_15D8 == farg0) {
        goto block_10;
    }
    temp_f3 = farg0 * lbl_11_rodata_15D4;
    if (!(temp_f3 > lbl_11_rodata_15D8)) {
        goto block_8;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    M2C_FIELD(arg1, f32 *, 4) = (f32) ((FrameDeltaTime * temp_f3) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((FrameDeltaTime * temp_f3) + M2C_FIELD(arg1, f32 *, 0xC));
    goto block_10;
block_8:
    if (!(temp_f3 < lbl_11_rodata_15D8)) {
        goto block_10;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    M2C_FIELD(arg1, f32 *, 4) = (f32) -((FrameDeltaTime * temp_f3) - M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) -((FrameDeltaTime * temp_f3) - M2C_FIELD(arg1, f32 *, 0xC));
block_10:
    if (arg2 == 0) {
        goto block_15;
    }
    if (arg2 <= 0) {
        goto block_13;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    temp_f3_2 = (f32) arg2 * lbl_11_rodata_1640;
    M2C_FIELD(arg1, f32 *, 4) = (f32) ((FrameDeltaTime * temp_f3_2) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) -((FrameDeltaTime * temp_f3_2) - M2C_FIELD(arg1, f32 *, 0xC));
    goto block_15;
block_13:
    if (arg2 >= 0) {
        goto block_15;
    }
    M2C_FIELD(arg1, s32 *, 0) = 3;
    temp_f3_3 = -((f32) arg2 * lbl_11_rodata_1640);
    M2C_FIELD(arg1, f32 *, 4) = (f32) -((FrameDeltaTime * temp_f3_3) - M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) ((FrameDeltaTime * temp_f3_3) + M2C_FIELD(arg1, f32 *, 0xC));
block_15:
    return 0;
block_16:
    return -1;
}
