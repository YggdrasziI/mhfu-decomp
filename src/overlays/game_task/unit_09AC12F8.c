#include "unk_objects.h"
/* unit_09AC12F8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC12F8_game_task.
 */

typedef int s32;
typedef unsigned char u8;

char *func_09AC12F8_game_task(Unk09AC46B0 *self, char *arg1) {
    u8 idx = self->unk511;

    if (idx != 0xFF) {
        ((s32 *)((u8 *)&self->unk688))[idx & 0xF] = 0;
    }
    return arg1;
}
