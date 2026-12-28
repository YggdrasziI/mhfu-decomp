/* unit_09B50800: 0x09B50800-0x09B50810, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50800_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

s32 func_09B50800_game_task(Unk09AC46B0 *p) {
    return ((Unk089BCD40_790 *)p->unk790)->unk3B != 0;
}
