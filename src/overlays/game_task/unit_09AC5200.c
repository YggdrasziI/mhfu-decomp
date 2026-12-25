/* unit_09AC5200: 0x09AC5200-0x09AC5228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5200_game_task.
 */
#include "unk_objects.h"

/* func_09AC5200_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern void func_08865648(char *arg0);

void func_09AC5200_game_task(Unk09AC46B0 *arg0) {
    if ((s32)arg0->unk80.unk110[0] != 0) {
        func_08865648((char *)arg0);
    }
}
