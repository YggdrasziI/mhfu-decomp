/* unit_09B50800: 0x09B50800-0x09B50810, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50800_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

s32 func_09B50800_game_task(Unk09AC46B0 *p) {
    return *(u8 *)((char *)p + 0x7CB) != 0;
}
