/* unit_09AC8A70: 0x09AC8A70-0x09AC8A78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8A70_game_task.
 */
#include "unk_objects.h"

#pragma exceptions off

/* func_09AC8A70_game_task (game_task.ovl, ULES01213): forwards its
 * arguments to func_09AC8630_game_task (tail call). */
typedef int s32;

extern "C" {
extern void func_09AC8630_game_task(UnkObj_A *, unsigned short, unsigned short);
}

void Unk09AC46B0::vfunc_88(unsigned short a, unsigned short b, unsigned char arg3) {
    func_09AC8630_game_task((UnkObj_A *)this, a, b);
}
