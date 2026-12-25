/* unit_09B15D38: 0x09B15D38-0x09B15D40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B15D38_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern void func_09C57BA0(char *, s32);
}

void Unk089BC950::func_09B15D38_game_task() {
    func_09C57BA0((char *)this, 0);
}
