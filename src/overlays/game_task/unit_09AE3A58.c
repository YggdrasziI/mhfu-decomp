/* unit_09AE3A58: 0x09AE3A58-0x09AE3AA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3A58_game_task.
 */
#include "unk_objects.h"

/* func_09AE3A58_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09AE3AA0_game_task(Unk09AC46B0 *arg0);

void func_09AE3A58_game_task(Unk09AC46B0 *arg0) {
    char *p = arg0->unk790;

    switch (*(u8 *)(p + 0x10)) {
    case 0:
        *(u8 *)(p + 0x10) = *(u8 *)(p + 0x10) + 1;
        break;
    case 1:
        func_09AE3AA0_game_task(arg0);
        break;
    }
}
