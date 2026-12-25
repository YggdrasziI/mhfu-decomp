/* unit_09AD9DD8: 0x09AD9DD8-0x09AD9DE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9DD8_game_task.
 */
#include "unk_objects.h"

/* func_09AD9DD8_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern void func_09AD9CD8_game_task(UnkObj_A *a0, void *a1, s32 a2);

void func_09AD9DD8_game_task(UnkObj_A *a0, void *a1) {
    func_09AD9CD8_game_task(a0, a1, 1);
}
