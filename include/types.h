#ifndef TYPES_H
#define TYPES_H

/*
 * Game-side base types. This is deliberately separate from
 * <dolphin/types.h>: the game objects are compiled with -i include and see this
 * header first, and the m2c-emitted bodies expect plain int-width s32/u32.
 */

typedef signed   char          s8;
typedef unsigned char          u8;
typedef signed   short int     s16;
typedef unsigned short int     u16;
typedef signed   int           s32;
typedef unsigned int           u32;
typedef signed   long long int s64;
typedef unsigned long long int u64;

typedef float  f32;
typedef double f64;

/*
 * `Ptr` is NOT declared here. The SDK owns it: include/dolphin/types.h has
 * `typedef char *Ptr;`, and the charPipeline headers that use it include that header.
 * Two game units declare their own `typedef u8 *Ptr;` (m9:fn_12_B7C,
 * auto_fn_800FB140_text) because their bodies dereference bytes; a Ptr in this header
 * collided with both (`identifier 'Ptr' redeclared ... was declared as 'char *'`) and
 * stopped the compile at the first of them. A game unit that needs Ptr declares its own.
 */

typedef int BOOL;

#define FALSE 0
#define TRUE 1

#if defined(__MWERKS__)
#define AT_ADDRESS(addr) : (addr)
#elif defined(__GNUC__)
#define AT_ADDRESS(addr)
#else
#error unknown compiler
#endif

#define ATTRIBUTE_ALIGN(num) __attribute__((aligned(num)))

#define INT_MAX 2147483647

#ifndef NULL
#define NULL ((void*)0)
#endif

#include "m2c_macros.h"

#endif
