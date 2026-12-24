/* unit_09AF7850: 0x09AF7850-0x09AF7880, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7850_game_task.
 */
#include "unk_objects.h"

/* func_09AF7850_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AF7768_game_task(UnkObj_A *self);

void func_09AF7850_game_task(char *self) {
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09AF7768_game_task((UnkObj_A *)self);
        break;
    }
}
