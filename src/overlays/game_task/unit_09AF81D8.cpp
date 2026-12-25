/* unit_09AF81D8: 0x09AF81D8-0x09AF81E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF81D8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

/* func_09AF81D8_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern "C" {
extern void func_09C57BA0(char *, s32);
}

void Unk089BC368::func_09AF81D8_game_task() {
    func_09C57BA0((char *)this, 0);
}
