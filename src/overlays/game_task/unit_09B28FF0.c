/* unit_09B28FF0: 0x09B28FF0-0x09B29028, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B28FF0_game_task.
 */
#include "unk_objects.h"

/* func_09B28FF0_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern void func_09AC8EE0_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC5200_game_task(char *);

void func_09B28FF0_game_task(Unk09AC46B0 *arg0) {
    func_09AC8EE0_game_task((UnkObj_A *)arg0, 0x23, 0, 0);
    func_09AC5200_game_task((char *)arg0);
}
