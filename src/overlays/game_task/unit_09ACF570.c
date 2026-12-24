/* unit_09ACF570: 0x09ACF570-0x09ACF598, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF570_game_task.
 */
#include "unk_objects.h"

/* func_09ACF570_game_task (game_task.ovl, ULES01213) */
typedef int s32;

void func_09ACF570_game_task(UnkObj_A *p, s32 n) {
    s32 v = *(s32 *)&p->pad494[0] + n;
    s32 max;

    *(s32 *)&p->pad494[0] = v;
    max = p->unk4A4;
    if (max < v) {
        *(s32 *)&p->pad494[0] = max;
    }
}
