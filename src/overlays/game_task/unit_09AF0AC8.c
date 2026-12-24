/* unit_09AF0AC8: 0x09AF0AC8-0x09AF0B50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF0AC8_game_task.
 */
#include "unk_objects.h"

/* func_09AF0AC8_game_task (game_task.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of four handlers. */

void func_09AEA7C8_game_task(char *self);
void func_09AEA868_game_task(UnkObj_A *self);
void func_09AEA940_game_task(UnkObj_A *self);
void func_09AEA9E8_game_task(UnkObj_A *self);

void func_09AF0AC8_game_task(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09AEA7C8_game_task(self);
        break;
    case 1:
        func_09AEA868_game_task((UnkObj_A *)self);
        break;
    case 2:
        func_09AEA940_game_task((UnkObj_A *)self);
        break;
    case 3:
        func_09AEA9E8_game_task((UnkObj_A *)self);
        break;
    }
}
