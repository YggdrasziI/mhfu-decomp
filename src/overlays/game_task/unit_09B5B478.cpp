/* unit_09B5B478: 0x09B5B478-0x09B5B480, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B478_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;

extern "C" {
extern void func_09C57BA0(char *, s32);
}

void Unk089BCF38::func_09B5B478_game_task() {
    func_09C57BA0((char *)this, 0);
}
