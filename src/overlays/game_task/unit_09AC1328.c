/* unit_09AC1328: 0x09AC1328-0x09AC1358, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1328_game_task.
 */

/* func_09AC1328_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

char *func_09AC1328_game_task(Unk09AC46B0 *self, char *arg1) {
    if (self->unk511 != 0xFF) {
        self->unk554[self->unk511 & 0xF] = 0;
    }
    return arg1;
}
