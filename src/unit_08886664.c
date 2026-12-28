/* unit_08886664: 0x08886664-0x08886674 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

char *func_08886664(Unk08A62D94 *arg0, s32 arg1) {
    Unk08A62D94_30 *e = &arg0->unk30[arg1];

    return e->unk0;
}
