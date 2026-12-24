/* unit_09AD4F08: 0x09AD4F08-0x09AD4F18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4F08_game_task.
 */
#include "unk_objects.h"

/* func_09AD4F08_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09AD4F08_game_task(UnkObj_A *self) {
    ((u8 *)self)[0x548] = 0;
    ((u8 *)self)[0x52C] = 0;
    ((u8 *)self)[0x3CF] = 0;
}
