/* Written for this project: newlib's Makefile.am builds mallocr.c once per function,
 * with -DINTERNAL_NEWLIB -DDEFINE_CALLOC for this object (_calloc_r). 16-byte blocks. */
#define INTERNAL_NEWLIB
#define DEFINE_CALLOC
#define MALLOC_ALIGNMENT 16
#include "mallocr.c"
