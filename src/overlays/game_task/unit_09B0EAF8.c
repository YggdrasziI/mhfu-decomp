/* unit_09B0EAF8: 0x09B0EAF8-0x09B0EB80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EAF8_game_task.
 */
#include "unk_objects.h"

/* func_09B0EAF8_game_task (game_task.ovl, ULES01213) */

void func_09B0EB80_game_task(UnkObj_A *arg0);
void func_09B0EC18_game_task(UnkObj_A *arg0);
void func_09B0ECE8_game_task(UnkObj_A *arg0);
void func_09B0EDB8_game_task(UnkObj_A *arg0);

void func_09B0EAF8_game_task(unsigned char *arg0) {
    switch (((UnkObj_A *)arg0)->unk299) {
    case 0:
        func_09B0EB80_game_task((UnkObj_A *)arg0);
        break;
    case 1:
        func_09B0EC18_game_task((UnkObj_A *)arg0);
        break;
    case 2:
        func_09B0ECE8_game_task((UnkObj_A *)arg0);
        break;
    case 3:
        func_09B0EDB8_game_task((UnkObj_A *)arg0);
        break;
    }
}
