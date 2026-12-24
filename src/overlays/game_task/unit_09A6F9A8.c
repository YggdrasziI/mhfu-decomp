/* unit_09A6F9A8: 0x09A6F9A8-0x09A6FA00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F9A8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern u8 func_08865CB8(UnkObj_A *, s32, s32);

s32 func_09A6F9A8_game_task(char *o) {
    if (func_08865CB8((UnkObj_A *)o, 1, 5) != 0) {
        return 1;
    }
    return func_08865CB8((UnkObj_A *)o, 1, 0x1B) != 0;
}
