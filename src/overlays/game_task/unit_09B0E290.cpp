/* unit_09B0E290: 0x09B0E290-0x09B0E298, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E290_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09B0E290_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern "C" {
extern void func_09C57BA0(char *, s32);
}

void Unk089BC65C::func_09B0E290_game_task() {
    func_09C57BA0((char *)this, 0);
}
