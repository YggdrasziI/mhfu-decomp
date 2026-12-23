/* Written for this project: the file GCC's makefile makes of config/fp-bit.c for single
 * precision (config/mips/t-allegrex), one object per function. */
#define FINE_GRAINED_LIBRARIES
#define FLOAT
#define FLOAT_BIT_ORDER_MISMATCH
#define QUIET_NAN_NEGATED
#include "../config/fp-bit.c"
