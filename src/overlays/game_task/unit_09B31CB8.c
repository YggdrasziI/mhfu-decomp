/* unit_09B31CB8: 0x09B31CB8-0x09B31CC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31CB8_game_task.
 */
#include "unk_objects.h"

/* func_09B31CB8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

int func_09B31CB8_game_task(Unk09AC46B0 *self) {
    return (unsigned int)(self->unk1E8 - 0x3D) < 2;
}
