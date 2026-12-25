/* unit_09B60FB8: 0x09B60FB8-0x09B60FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B60FB8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern void func_09C57BA0(char *, s32);
}

/* func_09B60FB8_game_task (game_task.ovl, ULES01213): tail-calls
 * func_09C57BA0 with kind 0. */
void Unk089BD130::func_09B60FB8_game_task() {
    func_09C57BA0((char *)this, 0);
}
