/* unit_09B4E5E8: 0x09B4E5E8-0x09B4E5F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E5E8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B4E5E8_game_task (game_task.ovl, ULES01213): returns the byte at
 * 0x7CC.
 */
typedef unsigned char u8;

u8 func_09B4E5E8_game_task(UnkObj_A *p) {
    return ((Unk089BCD40_790 *)((Unk09AC46B0 *)p)->unk790)->unk3C;
}
