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

typedef float F32;
typedef float F64;

#define Min(A, B) (A < B ? (A) : (B))
#define Max(A, B) (A > B ? (A) : (B))

#endif // CCOMMON_H
