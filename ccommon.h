#ifndef CCOMMON_H
#define CCOMMON_H

#include "stdint.h"

#define Internal static;
#define Global static;
#define LocalPersist static;

typedef uint8_t U8;
typedef uint16_t U16;
typedef uint32_t U32;
typedef uint64_t U64;
typedef uintptr_t UPtr;

typedef int8_t S8;
typedef int16_t S16;
typedef int32_t S32;
typedef int64_t S64;
typedef intptr_t SPtr;

typedef S8 B8;
typedef S16 B16;
typedef S32 B32;
typedef S64 B64;

typedef float F32;
typedef float F64;

Global U32 sign32 = 0x80000000;
Global U32 exponent32 = 0x7F800000;

#define Min(A,B) (A<B?(A):(B))
#define Max(A,B) (A>B?(A):(B))

#define KB(n) (((U64)(n))<<10)
#define MB(n) (((U64)(n))<<20)
#define GB(n) (((U64)(n))<<30)
#define TB(n) (((U64)(n))<<40)

#define ArrayCount(a) (sizeof(a)/sizeof((a)[0]))

#define MemoryCopy(dst,src,size) memmove((dst),(src),(size))
#define MemorySet(dst,byte,size) memset((dst),(byte),(size))
#define MemoryZero(s,z) memset((s),0,(z))

#define Trap() __debugbreak() / __builtin_trap()

Internal F32
inf32(void)
{
  union { U32 u; F32 f; } x;
  x.u = exponent32;
  return x.f;
}

Internal F32
neg_inf32(void)
{
  union { U32 u; F32 f; } x;
  x.u = sign32 | exponent32;
  return x.f;
}

#endif // CCOMMON_H
