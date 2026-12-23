/* What libgcc2.c and fp-bit.c take from the configuration of GCC (tconfig.h, tsystem.h,
 * coretypes.h, tm.h) for this processor: 32-bit words, little endian. Written for this
 * project. */
#ifndef GCC_TCONFIG_H
#define GCC_TCONFIG_H

#include <stddef.h>
#include <limits.h>

#define BITS_PER_UNIT 8
#define UNITS_PER_WORD 4
#define MIN_UNITS_PER_WORD 4
#define BITS_PER_WORD 32
#define BYTES_BIG_ENDIAN 0
#define WORDS_BIG_ENDIAN 0
#define LONG_LONG_TYPE_SIZE 64
#define FLOAT_TYPE_SIZE 32
#define DOUBLE_TYPE_SIZE 64
#define LONG_DOUBLE_TYPE_SIZE 64
/* the defaults of defaults.h */
#define ROUND_TOWARDS_ZERO 0
#define LARGEST_EXPONENT_IS_NORMAL(SIZE) 0
#define ATTRIBUTE_UNUSED __attribute__((unused))
#define ATTRIBUTE_HIDDEN

#endif
