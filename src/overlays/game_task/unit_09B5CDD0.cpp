/* unit_09B5CDD0: func_09B5CDD0_game_task, overlay game_task.ovl (ULES01213)
 * Tail call: func_09C57BA0(arg0, 0). Bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern void func_09C57BA0(void *, s32);
}

void Unk089BD034::func_09B5CDD0_game_task() {
    func_09C57BA0((void *)this, 0);
}
