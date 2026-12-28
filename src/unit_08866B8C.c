/* unit_08866B8C: 0x08866B8C-0x08866BD4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_models.h"

typedef int s32;

extern char D_089A6060;

char *func_08866B8C(Unk08A62C5C *arg0, s32 arg1, s32 arg2) {
    return arg0->unk80228[0].unk14 + (arg1 * 0x1A800) + ((s32 *)&D_089A6060)[arg2];
}
