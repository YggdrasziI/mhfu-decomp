/* unit_09AC32C8: 0x09AC32C8-0x09AC32F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC32C8_game_task.
 */

/* func_09AC32C8_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

char *func_09AC32C8_game_task(Unk09AC46B0 *self, u8 idx) {
    char **tbl = *(char ***)(*(char * *)&self->unk4C8 + 0x30);
    if (tbl == 0) {
        return 0;
    }
    return tbl[idx];
}
