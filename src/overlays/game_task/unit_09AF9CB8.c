/* unit_09AF9CB8: 0x09AF9CB8-0x09AF9CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9CB8_game_task.
 */
#include "unk_objects.h"

/* func_09AF9CB8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

extern void func_09C898E0(Unk09AC46B0 *, s32, s32);
extern void func_09C57BA0(char *, s32);

void func_09AF9CB8_game_task(Unk09AC46B0 *p) {
    func_09C898E0(p, 0x22, 0);
    func_09C57BA0((char *)p, 0);
}
