/* func_09B580A0_game_task: tail call to func_09B57FD0_game_task. */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

extern "C" {
extern void func_09B57FD0_game_task(Unk09AC46B0 *self);
}

void Unk089BCF38::func_09B580A0_game_task() {
    func_09B57FD0_game_task(this);
}
