/* Written for this project: newlib's Makefile.am builds mallocr.c once per function,
 * with -DINTERNAL_NEWLIB -DDEFINE_MALLOC for this object (_malloc_r). 16-byte blocks. */
#define INTERNAL_NEWLIB
#define DEFINE_MALLOC
#define MALLOC_ALIGNMENT 16
#include "mallocr.c"
