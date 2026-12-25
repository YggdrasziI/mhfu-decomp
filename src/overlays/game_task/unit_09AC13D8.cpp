/* unit_09AC13D8: 0x09AC13D8-0x09AC1428, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC13D8_game_task.
 */
#include "unk_objects.h"

/* func_09AC13D8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09ACF570_game_task(UnkObj_A *a0, s32 a1);
u8 *func_09AC13D8_game_task(Unk09AC46B0 *a0, u8 *a1);
}

u8 *func_09AC13D8_game_task(Unk09AC46B0 *a0, u8 *a1) {
    if (*a1 != 0) {
        return a1 + 1;
    }
    func_09ACF570_game_task(a0, a0->unk4A4 / 2);
    return a1 + 1;
}
