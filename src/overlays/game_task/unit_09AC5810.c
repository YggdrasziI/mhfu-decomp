/* unit_09AC5810: 0x09AC5810-0x09AC5870, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5810_game_task.
 */
#include "unk_objects.h"

/* func_09AC5810_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

s32 func_09AC5810_game_task(UnkObj_A *self) {
    switch (self->unk1E8) {
    case 0x36:
    case 0x3C:
    case 0x40:
    case 0x41:
    case 0x3B:
    case 0x51:
        return 1;
    }
    return 0;
}
