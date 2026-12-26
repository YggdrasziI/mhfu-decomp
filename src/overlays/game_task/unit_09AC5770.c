/* unit_09AC5770: 0x09AC5770-0x09AC5810, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5770_game_task.
 */

/* func_09AC5770_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

s32 func_09AC5770_game_task(UnkObj_A *p) {
    switch (p->unk1E8) {
    case 0x3B:
    case 0x36:
    case 0x3C:
    case 0x41:
    case 0x40:
        return 0x11;
    case 0x4C:
    case 0x58:
        return 0x30;
    case 0x4B:
    case 0x51:
    default:
        return 0x2B;
    }
}
