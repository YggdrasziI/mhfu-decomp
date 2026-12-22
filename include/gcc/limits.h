/* <limits.h> of the compiler, which newlib's own includes (`#include_next`), for the GCC
 * library sources (built with -nostdinc). Written for this project. */
#ifndef GCC_LIMITS_H
#define GCC_LIMITS_H

#define CHAR_BIT __CHAR_BIT__
#define SCHAR_MAX __SCHAR_MAX__
#define CHAR_MAX __SCHAR_MAX__ /* char is signed */
#define SHRT_MAX __SHRT_MAX__
#define INT_MAX __INT_MAX__
#define INT_MIN (-INT_MAX - 1)
#define UINT_MAX (INT_MAX * 2U + 1)
#define LONG_MAX __LONG_MAX__
#define LONG_MIN (-LONG_MAX - 1L)
#define ULONG_MAX (LONG_MAX * 2UL + 1)

#endif
