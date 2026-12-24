/* unit_08881438: 0x08881438-0x08881458 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;
typedef unsigned short u16;

void func_08881438(Unk08A62D8C *arg0, s32 arg1) {
    Unk08A62D8C_8B54 *t = &arg0->unk8B54;

    t->unk0[arg1] = 0xFFFF;
    t->unk6[arg1] = 0;
}
