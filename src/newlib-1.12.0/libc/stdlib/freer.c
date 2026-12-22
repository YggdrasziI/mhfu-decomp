/* Written for this project: newlib's Makefile.am builds mallocr.c once per function,
 * with -DINTERNAL_NEWLIB -DDEFINE_FREE for this object (_malloc_trim_r, _free_r). 16-byte blocks. */
#define INTERNAL_NEWLIB
#define DEFINE_FREE
#define MALLOC_ALIGNMENT 16
#include "mallocr.c"
