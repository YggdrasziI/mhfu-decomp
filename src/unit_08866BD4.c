/* unit_08866BD4: 0x08866BD4-0x08866C04 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"

typedef int s32;

/* Returns the word at 0x80248 plus the word at 0x80244, then adds arg1
 * to the word at 0x80244. */
char *func_08866BD4(Unk08A62C5C *arg0, s32 arg1) {
    char *ret = arg0->unk80228[1].unk8 + arg0->unk80228[1].unk4;
    arg0->unk80228[1].unk4 += arg1;
    return ret;
}
