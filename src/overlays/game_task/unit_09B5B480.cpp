/* unit_09B5B480: 0x09B5B480-0x09B5B488, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B480_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

extern "C" {
extern void func_09AD0548_game_task(Unk09AC46B0 *self);
}

/* func_09B5B480_game_task: forwards to func_09AD0548_game_task (tail call). */
void Unk089BCF38::func_09B5B480_game_task() {
    func_09AD0548_game_task(this);
}
