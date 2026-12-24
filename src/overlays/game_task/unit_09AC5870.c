/* unit_09AC5870: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5870_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;

int func_09AC5870_game_task(UnkObj_A *a0) {
    switch (((u8 *)a0)[0x1E8]) {
    case 0x36:
    case 0x3C:
    case 0x40:
    case 0x41:
        return 0x54;
    case 0x3B:
        return 0x54;
    case 0x51:
        return 0x54;
    }
    return 0;
}
