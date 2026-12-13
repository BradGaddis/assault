/*
 * Macros emitted by m2c's --valid-syntax mode. This is the upstream
 * matt-kempster/m2c set, trimmed to what the Gekko front end emits, plus the
 * project's fixed-width types. A matching translation unit must not need them.
 */
#ifndef M2C_MACROS_H
#define M2C_MACROS_H

typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

/* Paired-single permutes have no scalar C equivalent.  These keep an m2c body
 * compilable while preserving both source lanes in the emitted text (so the load
 * of each lane survives in the source the lane transcribes).  They are pure
 * preprocessor text - no new TU symbol, so private-symbol numbering is untouched. */
#define M2C_PS_MERGE00(a, b) (a)
#define M2C_PS_MERGE01(a, b) (a)
#define M2C_PS_MERGE10(a, b) (a)
#define M2C_PS_MERGE11(a, b) (a)

#define GLUE_F64(a, b) (0.0)
/* These were all `(0)` stubs. A lifted body that used one compiled to unrelated code and
 * could never match - m0:fn_4_37E0 sat at 89.4% because MULT_HI(...,-360) was literally zero
 * (lane110). Real definitions; each lowers to the instruction retail actually has. */
#define MULT_HI(a, b) ((s32)(((s64)(a) * (s64)(b)) >> 32))
#define MULTU_HI(a, b) ((u32)(((u64)(a) * (u64)(b)) >> 32))
#define CLZ(x) (__cntlzw((u32)(x)))
/* REVERSE_BITS stays a stub ON PURPOSE: implementing it needed a `static inline` helper, and
 * adding one identifier to this header shifted MWCC's private-symbol numbering (@46 became
 * @49), which broke a registered `--redefine-sym '@46=…'` post and turned main.dol red
 * (d5559a76) for the matched unit auto_fn_801F1328_text. Expand this one by hand in the body
 * (5 mask/shift stages); the macros above are pure preprocessor text and safe. */
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) \
    ((u32)((((u32)(x)) >> ((shift) & 31)) | (((u32)(x)) << ((32 - ((shift) & 31)) & 31))))
#define BSWAP32(x) \
    ((u32)(((((u32)(x)) & 0x000000FFu) << 24) | ((((u32)(x)) & 0x0000FF00u) << 8) | \
           ((((u32)(x)) & 0x00FF0000u) >> 8) | ((((u32)(x)) & 0xFF000000u) >> 24)))
#define BSWAP16(x) ((u16)(((((u16)(x)) & 0xFFu) << 8) | ((((u16)(x)) & 0xFF00u) >> 8)))
#define BSWAP16X2(x) ((u32)(((u32)BSWAP16((u16)((u32)(x) & 0xFFFFu)) << 16) | \
                            (u32)BSWAP16((u16)(((u32)(x) >> 16) & 0xFFFFu))))

#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

#endif
