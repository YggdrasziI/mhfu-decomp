/* unit_09B1CF10: 0x09B1CF10-0x09B1CF18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CF10_game_task, a tail call
 * to func_09AC8630_game_task with its arguments unchanged.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern void func_09AC8630_game_task(UnkObj_A *, unsigned short, unsigned short);
}

void Unk089BCA4C::vfunc_88(unsigned short a, unsigned short b, unsigned char arg3) {
    func_09AC8630_game_task((UnkObj_A *)this, a, b);
}
