/* unit_0888670C: 0x0888670C-0x08886734 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

u16 func_0888670C(Unk08A62D94 *arg0, s32 arg1) {
    Unk08A62D94_30 *e = &arg0->unk30[arg1];

    return e->unkC;
}

s32 func_0888671C(Unk08A62D94 *arg0, s32 arg1) {
    Unk08A62D94_0 *e = &arg0->unk0[arg1];

    return e->unk8;
}
