/* Written for this project: newlib's Makefile.am builds mallocr.c once per function,
 * with -DINTERNAL_NEWLIB -DDEFINE_REALLOC for this object (_realloc_r). 16-byte blocks. */
#define INTERNAL_NEWLIB
#define DEFINE_REALLOC
#define MALLOC_ALIGNMENT 16
#include "mallocr.c"
