/* unit_09ADAFD0: 0x09ADAFD0-0x09ADAFD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADAFD0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern void func_09C57BA0(char *, s32);
}

void Unk089BC074::func_09ADAFD0_game_task() {
    func_09C57BA0((char *)this, 0);
}
