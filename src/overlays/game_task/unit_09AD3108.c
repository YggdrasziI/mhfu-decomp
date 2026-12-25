/* unit_09AD3108: 0x09AD3108-0x09AD3128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3108_game_task.
 */
#include "unk_objects.h"

/* func_09AD3108_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;

void func_09AD3108_game_task(Unk09AC46B0 *p, s32 bit) {
    p->unk572 |= (u16)(1 << bit);
}
