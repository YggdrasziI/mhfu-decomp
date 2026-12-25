/* unit_09B30668: 0x09B30668-0x09B306D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30668_game_task.
 */
#include "unk_objects.h"

/* func_09B30668_game_task: calls func_09C57BA0 with kind 0 when the virtual
 * method at vtable +0x54 returns true, else kind 3; then calls
 * func_09AAEBA0_game_task when the byte at +0x1E8 is 0x59. Names and
 * structures are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern "C" void func_09C57BA0(char *, s32);
extern "C" void func_09AAEBA0_game_task(Unk09AC46B0 *arg0);

extern "C" void func_09B30668_game_task(Unk09AC46B0 *self) {
    Unk09AC46B0 *p = self;

    if (self->vfunc_54() == 0) {
        func_09C57BA0((char *)p, 3);
    } else {
        func_09C57BA0((char *)p, 0);
    }
    if (p->unk1E8 == 0x59) {
        func_09AAEBA0_game_task((Unk09AC46B0 *)p);
    }
}
