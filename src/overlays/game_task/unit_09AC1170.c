/* unit_09AC1170: 0x09AC1170-0x09AC1180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1170_game_task.
 */
#include "unk_objects.h"

/* func_09AC1170_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;

/* Reads one byte from the stream into 0x778 of the object and returns
 * the advanced stream pointer. */
u8 *func_09AC1170_game_task(Unk09AC46B0 *obj, u8 *p) {
    obj->unk778 = *p;
    return p + 1;
}
