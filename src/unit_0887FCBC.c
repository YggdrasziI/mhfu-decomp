/* unit_0887FCBC: 0x0887FCBC-0x0887FD04 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

void func_0887FCBC(Unk08A62D84 *arg0, s32 arg1, u16 arg2) {
    Unk08A62D84_18 *e = &arg0->unk18[arg1];

    e->unkC = arg2;
}

void func_0887FCD4(Unk08A62D84 *arg0, s32 arg1, u16 arg2) {
    Unk08A62D84_18 *e = &arg0->unk18[arg1];

    e->unkE = arg2;
}

void func_0887FCEC(Unk08A62D84 *arg0, s32 arg1, u16 arg2) {
    Unk08A62D84_18 *e = &arg0->unk18[arg1];

    e->unk10 = arg2;
}
