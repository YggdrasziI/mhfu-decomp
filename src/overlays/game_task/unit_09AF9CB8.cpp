/* unit_09AF9CB8: 0x09AF9CB8-0x09AF9CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9CB8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF9CB8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

extern "C" {
extern void func_09C898E0(Unk09AC46B0 *, s32, s32);
extern void func_09C57BA0(char *, s32);
}

void Unk089BC464::func_09AF9CB8_game_task() {
    func_09C898E0(this, 0x22, 0);
    func_09C57BA0((char *)this, 0);
}
