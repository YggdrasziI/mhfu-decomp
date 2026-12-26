/* unit_09B16B60: 0x09B16B60-0x09B16B70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16B60_game_task.
 */
#include "unk_objects.h"

/* func_09B16B60_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC8690_game_task(UnkObj_A *arg0, unsigned short arg1, unsigned short arg2, u8 arg3);

void func_09B16B60_game_task(Unk09AC46B0 *arg0, unsigned short arg1, u8 arg2) {
    func_09AC8690_game_task((UnkObj_A *)arg0, 2, arg1, arg2);
}
