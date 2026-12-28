/* unit_08866B5C: 0x08866B5C-0x08866B8C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"

/* func_08866B5C: returns the base plus the current offset, then advances the offset by n. */
typedef int s32;

char *func_08866B5C(Unk08A62C5C *p, s32 n)
{
    char *ret = p->unk80228[0].unk8 + p->unk80228[0].unk4;
    p->unk80228[0].unk4 += n;
    return ret;
}
